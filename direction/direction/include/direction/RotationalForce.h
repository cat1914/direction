#ifndef DIRECTION_ROTATIONALFORCE_H
#define DIRECTION_ROTATIONALFORCE_H

#include "Export.h"
#include "Vector3.h"

namespace direction {

class DIRECTION_API RotationalForce {
public:
    Vector3 torque;
    Vector3 damping;

    RotationalForce();

    Vector3 calculateNetTorque() const;

    void setTorque(const Vector3& value);
    void setTorque(float x, float y, float z);

    void setDamping(const Vector3& value);
    void setDamping(float x, float y, float z);

    void addTorqueFromForce(const Vector3& force, const Vector3& pointOfApplication, const Vector3& centerOfRotation);

    void reset();
};

}

#endif
