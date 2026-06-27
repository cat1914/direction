#ifndef DIRECTION_ROTATIONALBODY_H
#define DIRECTION_ROTATIONALBODY_H

#include "Export.h"
#include "Vector3.h"
#include "Rotation.h"

namespace direction {

class DIRECTION_API RotationalBody {
public:
    Rotation rotation;
    Rotation angularVelocity;
    Rotation angularAcceleration;

    float momentOfInertia;
    bool isStatic;

    Vector3 oscillationTorque;
    Vector3 lastOscillationAxis;
    bool isOscillating;

    RotationalBody();
    RotationalBody(float momentOfInertia);

    void applyTorque(const Vector3& torque);
    void applyImpulseTorque(const Vector3& impulseTorque);
    void applyOscillation(const Vector3& axis, float initialMagnitude);

    void update(float deltaTime);

    void setStatic(bool value);
    bool getStatic() const;

    void reset();
};

}

#endif
