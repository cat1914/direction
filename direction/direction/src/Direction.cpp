#include "direction/Direction.h"
#include <cmath>

namespace direction {

Direction::Direction() : pitch(0), yaw(0), roll(0) {}

Direction::Direction(float pitch, float yaw, float roll)
    : pitch(pitch), yaw(yaw), roll(roll) {}

void Direction::set(float pitch, float yaw, float roll) {
    this->pitch = pitch;
    this->yaw = yaw;
    this->roll = roll;
}

void Direction::setPitch(float pitch) {
    this->pitch = pitch;
}

void Direction::setYaw(float yaw) {
    this->yaw = yaw;
}

void Direction::setRoll(float roll) {
    this->roll = roll;
}

float Direction::getPitch() const {
    return pitch;
}

float Direction::getYaw() const {
    return yaw;
}

float Direction::getRoll() const {
    return roll;
}

Vector3 Direction::toEulerAngles() const {
    return Vector3(pitch, yaw, roll);
}

void Direction::applyAngularVelocity(const Direction& angularVel, float deltaTime) {
    pitch += angularVel.pitch * deltaTime;
    yaw += angularVel.yaw * deltaTime;
    roll += angularVel.roll * deltaTime;
    normalize();
}

Direction Direction::operator+(const Direction& other) const {
    return Direction(pitch + other.pitch, yaw + other.yaw, roll + other.roll);
}

Direction Direction::operator-(const Direction& other) const {
    return Direction(pitch - other.pitch, yaw - other.yaw, roll - other.roll);
}

Direction Direction::operator*(float scalar) const {
    return Direction(pitch * scalar, yaw * scalar, roll * scalar);
}

Direction& Direction::operator+=(const Direction& other) {
    pitch += other.pitch;
    yaw += other.yaw;
    roll += other.roll;
    return *this;
}

Direction& Direction::operator-=(const Direction& other) {
    pitch -= other.pitch;
    yaw -= other.yaw;
    roll -= other.roll;
    return *this;
}

Direction& Direction::operator*=(float scalar) {
    pitch *= scalar;
    yaw *= scalar;
    roll *= scalar;
    return *this;
}

void Direction::normalize() {
    while (pitch > 180.0f) pitch -= 360.0f;
    while (pitch < -180.0f) pitch += 360.0f;

    while (yaw > 180.0f) yaw -= 360.0f;
    while (yaw < -180.0f) yaw += 360.0f;

    while (roll > 180.0f) roll -= 360.0f;
    while (roll < -180.0f) roll += 360.0f;
}

void Direction::reset() {
    pitch = 0;
    yaw = 0;
    roll = 0;
}

Direction Direction::zero() {
    return Direction(0, 0, 0);
}

}
