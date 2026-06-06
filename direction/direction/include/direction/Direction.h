#ifndef DIRECTION_DIRECTION_H
#define DIRECTION_DIRECTION_H

#include "Export.h"
#include "Vector3.h"

namespace direction {

class DIRECTION_API Direction {
public:
    float pitch;   // X轴旋转 (-90 to 90)
    float yaw;     // Y轴旋转 (0 to 360)
    float roll;    // Z轴旋转 (0 to 360)

    Direction();
    Direction(float pitch, float yaw, float roll);

    void set(float pitch, float yaw, float roll);
    void setPitch(float pitch);
    void setYaw(float yaw);
    void setRoll(float roll);

    float getPitch() const;
    float getYaw() const;
    float getRoll() const;

    Vector3 toEulerAngles() const;

    void applyAngularVelocity(const Direction& angularVelocity, float deltaTime);

    Direction operator+(const Direction& other) const;
    Direction operator-(const Direction& other) const;
    Direction operator*(float scalar) const;

    Direction& operator+=(const Direction& other);
    Direction& operator-=(const Direction& other);
    Direction& operator*=(float scalar);

    void normalize();

    void reset();

    static Direction zero();
};

}

#endif
