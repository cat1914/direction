#ifndef DIRECTION_ROTATION_H
#define DIRECTION_ROTATION_H

#include "Export.h"
#include "Vector3.h"

namespace direction {

class DIRECTION_API Rotation {
public:
    float pitch;
    float yaw;
    float roll;

    Rotation();
    Rotation(float pitch, float yaw, float roll);

    void set(float pitch, float yaw, float roll);
    void setPitch(float pitch);
    void setYaw(float yaw);
    void setRoll(float roll);

    float getPitch() const;
    float getYaw() const;
    float getRoll() const;

    Vector3 toEulerAngles() const;

    void applyAngularVelocity(const Rotation& angularVelocity, float deltaTime);

    Rotation operator+(const Rotation& other) const;
    Rotation operator-(const Rotation& other) const;
    Rotation operator*(float scalar) const;

    Rotation& operator+=(const Rotation& other);
    Rotation& operator-=(const Rotation& other);
    Rotation& operator*=(float scalar);

    void normalize();
    void reset();

    static Rotation zero();
};

}

#endif
