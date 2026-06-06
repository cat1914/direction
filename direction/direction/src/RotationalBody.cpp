#include "direction/RotationalBody.h"

namespace direction {

RotationalBody::RotationalBody()
    : angularVelocity(0, 0, 0), angularAcceleration(0, 0, 0),
      momentOfInertia(1.0f), isStatic(false),
      oscillationTorque(0, 0, 0), lastOscillationAxis(0, 0, 0),
      isOscillating(false) {}

RotationalBody::RotationalBody(float momentOfInertia)
    : angularVelocity(0, 0, 0), angularAcceleration(0, 0, 0),
      momentOfInertia(momentOfInertia), isStatic(false),
      oscillationTorque(0, 0, 0), lastOscillationAxis(0, 0, 0),
      isOscillating(false) {}

void RotationalBody::applyTorque(const Vector3& torque) {
    if (!isStatic && momentOfInertia > 0.0001f) {
        angularAcceleration.pitch += torque.x / momentOfInertia;
        angularAcceleration.yaw += torque.y / momentOfInertia;
        angularAcceleration.roll += torque.z / momentOfInertia;
    }
}

void RotationalBody::applyImpulseTorque(const Vector3& impulseTorque) {
    if (!isStatic) {
        angularVelocity.pitch += impulseTorque.x / momentOfInertia;
        angularVelocity.yaw += impulseTorque.y / momentOfInertia;
        angularVelocity.roll += impulseTorque.z / momentOfInertia;
    }
}

void RotationalBody::applyOscillation(const Vector3& axis, float initialMagnitude) {
    if (!isStatic && initialMagnitude > 0) {
        Vector3 normAxis = axis.normalized();
        oscillationTorque = normAxis * initialMagnitude;
        lastOscillationAxis = normAxis;
        isOscillating = true;
    }
}

void RotationalBody::update(float deltaTime) {
    if (isStatic) return;

    if (isOscillating) {
        applyTorque(oscillationTorque);

        float mag = oscillationTorque.magnitude();
        if (mag <= 1.0f) {
            oscillationTorque = Vector3(0, 0, 0);
            isOscillating = false;
        } else {
            oscillationTorque = -lastOscillationAxis * (mag / 2.0f);
            lastOscillationAxis = oscillationTorque.normalized();
        }
    }

    angularVelocity.pitch += angularAcceleration.pitch * deltaTime;
    angularVelocity.yaw += angularAcceleration.yaw * deltaTime;
    angularVelocity.roll += angularAcceleration.roll * deltaTime;

    direction.applyAngularVelocity(angularVelocity, deltaTime);

    angularAcceleration.reset();
}

void RotationalBody::setStatic(bool value) {
    isStatic = value;
    if (isStatic) {
        angularVelocity.reset();
        angularAcceleration.reset();
        isOscillating = false;
        oscillationTorque = Vector3(0, 0, 0);
    }
}

bool RotationalBody::getStatic() const {
    return isStatic;
}

void RotationalBody::reset() {
    direction.reset();
    angularVelocity.reset();
    angularAcceleration.reset();
    isOscillating = false;
    oscillationTorque = Vector3(0, 0, 0);
    lastOscillationAxis = Vector3(0, 0, 0);
}

}
