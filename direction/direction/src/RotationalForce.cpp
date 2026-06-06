#include "direction/RotationalForce.h"

namespace direction {

RotationalForce::RotationalForce() : torque(0, 0, 0), damping(0, 0, 0) {}

Vector3 RotationalForce::calculateNetTorque() const {
    return torque;
}

void RotationalForce::setTorque(const Vector3& value) {
    torque = value;
}

void RotationalForce::setTorque(float x, float y, float z) {
    torque = Vector3(x, y, z);
}

void RotationalForce::setDamping(const Vector3& value) {
    damping = value;
}

void RotationalForce::setDamping(float x, float y, float z) {
    damping = Vector3(x, y, z);
}

void RotationalForce::addTorqueFromForce(const Vector3& force, const Vector3& pointOfApplication, const Vector3& centerOfRotation) {
    Vector3 r = pointOfApplication - centerOfRotation;
    Vector3 torqueFromForce = r.cross(force);
    torque = torque + torqueFromForce;
}

void RotationalForce::reset() {
    torque = Vector3(0, 0, 0);
    damping = Vector3(0, 0, 0);
}

}
