#include "direction/RotationalWorld.h"

namespace direction {

RotationalWorld::RotationalWorld() : deltaTime(0.016f) {}

RotationalWorld::~RotationalWorld() {
    clearBodies();
}

void RotationalWorld::addBody(RotationalBody* body) {
    bodies.push_back(body);
}

void RotationalWorld::removeBody(RotationalBody* body) {
    for (auto it = bodies.begin(); it != bodies.end(); ++it) {
        if (*it == body) {
            bodies.erase(it);
            break;
        }
    }
}

void RotationalWorld::clearBodies() {
    bodies.clear();
}

void RotationalWorld::setGlobalForce(const RotationalForce& force) {
    globalForce = force;
}

RotationalForce& RotationalWorld::getGlobalForce() {
    return globalForce;
}

void RotationalWorld::setDeltaTime(float dt) {
    deltaTime = dt;
}

float RotationalWorld::getDeltaTime() const {
    return deltaTime;
}

void RotationalWorld::applyGlobalForces() {
    Vector3 netTorque = globalForce.calculateNetTorque();
    for (auto body : bodies) {
        if (body != nullptr && !body->getStatic()) {
            body->applyTorque(netTorque);
        }
    }
}

void RotationalWorld::update() {
    for (auto body : bodies) {
        if (body != nullptr) {
            body->update(deltaTime);
        }
    }
}

size_t RotationalWorld::getBodyCount() const {
    return bodies.size();
}

RotationalBody* RotationalWorld::getBody(size_t index) const {
    if (index < bodies.size()) {
        return bodies[index];
    }
    return nullptr;
}

}
