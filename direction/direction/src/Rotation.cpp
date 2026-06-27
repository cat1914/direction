#include "direction/Rotation.h"
#include <cmath>

namespace direction {

Rotation::Rotation() : pitch(0), yaw(0), roll(0) {}

Rotation::Rotation(float pitch, float yaw, float roll)
    : pitch(pitch), yaw(yaw), roll(roll) {}

void Rotation::set(float pitch, float yaw, float roll) {
    this->pitch = pitch;
    this->yaw = yaw;
    this->roll = roll;
}

void Rotation::setPitch(float pitch) {
    this->pitch = pitch;
}

void Rotation::setYaw(float yaw) {
    this->yaw = yaw;
}

void Rotation::setRoll(float roll) {
    this->roll = roll;
}

float Rotation::getPitch() const {
    return pitch;
}

float Rotation::getYaw() const {
    return yaw;
}

float Rotation::getRoll() const {
    return roll;
}

Vector3 Rotation::toEulerAngles() const {
    return Vector3(pitch, yaw, roll);
}

void Rotation::applyAngularVelocity(const Rotation& angularVel, float deltaTime) {
    pitch += angularVel.pitch * deltaTime;
    yaw += angularVel.yaw * deltaTime;
    roll += angularVel.roll * deltaTime;
    normalize();
}

Rotation Rotation::operator+(const Rotation& other) const {
    return Rotation(pitch + other.pitch, yaw + other.yaw, roll + other.roll);
}

Rotation Rotation::operator-(const Rotation& other) const {
    return Rotation(pitch - other.pitch, yaw - other.yaw, roll - other.roll);
}

Rotation Rotation::operator*(float scalar) const {
    return Rotation(pitch * scalar, yaw * scalar, roll * scalar);
}

Rotation& Rotation::operator+=(const Rotation& other) {
    pitch += other.pitch;
    yaw += other.yaw;
    roll += other.roll;
    return *this;
}

Rotation& Rotation::operator-=(const Rotation& other) {
    pitch -= other.pitch;
    yaw -= other.yaw;
    roll -= other.roll;
    return *this;
}

Rotation& Rotation::operator*=(float scalar) {
    pitch *= scalar;
    yaw *= scalar;
    roll *= scalar;
    return *this;
}

void Rotation::normalize() {
    while (pitch > 180.0f) pitch -= 360.0f;
    while (pitch < -180.0f) pitch += 360.0f;

    while (yaw > 180.0f) yaw -= 360.0f;
    while (yaw < -180.0f) yaw += 360.0f;

    while (roll > 180.0f) roll -= 360.0f;
    while (roll < -180.0f) roll += 360.0f;
}

void Rotation::reset() {
    pitch = 0;
    yaw = 0;
    roll = 0;
}

Rotation Rotation::zero() {
    return Rotation(0, 0, 0);
}

}
