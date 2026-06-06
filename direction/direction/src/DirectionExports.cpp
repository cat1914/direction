#include "direction/DirectionExports.h"
#include "direction/Vector3.h"
#include "direction/Direction.h"
#include "direction/RotationalBody.h"
#include "direction/RotationalForce.h"
#include "direction/RotationalWorld.h"

using namespace direction;

extern "C" {

// Vector3 operations
DIRECTION_API void* direction_Vector3_create() {
    return new Vector3();
}

DIRECTION_API void* direction_Vector3_create_with_params(float x, float y, float z) {
    return new Vector3(x, y, z);
}

DIRECTION_API void direction_Vector3_destroy(void* vec) {
    delete static_cast<Vector3*>(vec);
}

DIRECTION_API void direction_Vector3_set(void* vec, float x, float y, float z) {
    static_cast<Vector3*>(vec)->x = x;
    static_cast<Vector3*>(vec)->y = y;
    static_cast<Vector3*>(vec)->z = z;
}

DIRECTION_API float direction_Vector3_getX(void* vec) {
    return static_cast<Vector3*>(vec)->x;
}

DIRECTION_API float direction_Vector3_getY(void* vec) {
    return static_cast<Vector3*>(vec)->y;
}

DIRECTION_API float direction_Vector3_getZ(void* vec) {
    return static_cast<Vector3*>(vec)->z;
}

// Direction operations
DIRECTION_API void* direction_Direction_create() {
    return new Direction();
}

DIRECTION_API void* direction_Direction_create_with_params(float pitch, float yaw, float roll) {
    return new Direction(pitch, yaw, roll);
}

DIRECTION_API void direction_Direction_destroy(void* dir) {
    delete static_cast<Direction*>(dir);
}

DIRECTION_API void direction_Direction_set(void* dir, float pitch, float yaw, float roll) {
    static_cast<Direction*>(dir)->set(pitch, yaw, roll);
}

DIRECTION_API float direction_Direction_getPitch(void* dir) {
    return static_cast<Direction*>(dir)->getPitch();
}

DIRECTION_API float direction_Direction_getYaw(void* dir) {
    return static_cast<Direction*>(dir)->getYaw();
}

DIRECTION_API float direction_Direction_getRoll(void* dir) {
    return static_cast<Direction*>(dir)->getRoll();
}

DIRECTION_API void direction_Direction_reset(void* dir) {
    static_cast<Direction*>(dir)->reset();
}

// RotationalBody operations
DIRECTION_API void* direction_RotationalBody_create() {
    return new RotationalBody();
}

DIRECTION_API void* direction_RotationalBody_create_with_params(float momentOfInertia) {
    return new RotationalBody(momentOfInertia);
}

DIRECTION_API void direction_RotationalBody_destroy(void* body) {
    delete static_cast<RotationalBody*>(body);
}

DIRECTION_API void direction_RotationalBody_applyTorque(void* body, void* torque) {
    static_cast<RotationalBody*>(body)->applyTorque(*static_cast<Vector3*>(torque));
}

DIRECTION_API void direction_RotationalBody_applyImpulseTorque(void* body, void* impulseTorque) {
    static_cast<RotationalBody*>(body)->applyImpulseTorque(*static_cast<Vector3*>(impulseTorque));
}

DIRECTION_API void direction_RotationalBody_applyOscillation(void* body, void* axis, float initialMagnitude) {
    static_cast<RotationalBody*>(body)->applyOscillation(*static_cast<Vector3*>(axis), initialMagnitude);
}

DIRECTION_API void direction_RotationalBody_update(void* body, float deltaTime) {
    static_cast<RotationalBody*>(body)->update(deltaTime);
}

DIRECTION_API void direction_RotationalBody_setStatic(void* body, int value) {
    static_cast<RotationalBody*>(body)->setStatic(value != 0);
}

DIRECTION_API int direction_RotationalBody_getStatic(void* body) {
    return static_cast<RotationalBody*>(body)->getStatic() ? 1 : 0;
}

DIRECTION_API void direction_RotationalBody_reset(void* body) {
    static_cast<RotationalBody*>(body)->reset();
}

DIRECTION_API float direction_RotationalBody_getPitch(void* body) {
    return static_cast<RotationalBody*>(body)->direction.getPitch();
}

DIRECTION_API float direction_RotationalBody_getYaw(void* body) {
    return static_cast<RotationalBody*>(body)->direction.getYaw();
}

DIRECTION_API float direction_RotationalBody_getRoll(void* body) {
    return static_cast<RotationalBody*>(body)->direction.getRoll();
}

// RotationalForce operations
DIRECTION_API void* direction_RotationalForce_create() {
    return new RotationalForce();
}

DIRECTION_API void direction_RotationalForce_destroy(void* force) {
    delete static_cast<RotationalForce*>(force);
}

DIRECTION_API void direction_RotationalForce_setTorque(void* force, void* torque) {
    static_cast<RotationalForce*>(force)->setTorque(*static_cast<Vector3*>(torque));
}

DIRECTION_API void direction_RotationalForce_setTorque_with_params(void* force, float x, float y, float z) {
    static_cast<RotationalForce*>(force)->setTorque(x, y, z);
}

DIRECTION_API void direction_RotationalForce_reset(void* force) {
    static_cast<RotationalForce*>(force)->reset();
}

// RotationalWorld operations
DIRECTION_API void* direction_RotationalWorld_create() {
    return new RotationalWorld();
}

DIRECTION_API void direction_RotationalWorld_destroy(void* world) {
    delete static_cast<RotationalWorld*>(world);
}

DIRECTION_API void direction_RotationalWorld_addBody(void* world, void* body) {
    static_cast<RotationalWorld*>(world)->addBody(static_cast<RotationalBody*>(body));
}

DIRECTION_API void direction_RotationalWorld_removeBody(void* world, void* body) {
    static_cast<RotationalWorld*>(world)->removeBody(static_cast<RotationalBody*>(body));
}

DIRECTION_API void direction_RotationalWorld_clearBodies(void* world) {
    static_cast<RotationalWorld*>(world)->clearBodies();
}

DIRECTION_API void direction_RotationalWorld_setGlobalForce(void* world, void* force) {
    static_cast<RotationalWorld*>(world)->setGlobalForce(*static_cast<RotationalForce*>(force));
}

DIRECTION_API void* direction_RotationalWorld_getGlobalForce(void* world) {
    return &(static_cast<RotationalWorld*>(world)->getGlobalForce());
}

DIRECTION_API void direction_RotationalWorld_setDeltaTime(void* world, float dt) {
    static_cast<RotationalWorld*>(world)->setDeltaTime(dt);
}

DIRECTION_API float direction_RotationalWorld_getDeltaTime(void* world) {
    return static_cast<RotationalWorld*>(world)->getDeltaTime();
}

DIRECTION_API void direction_RotationalWorld_applyGlobalForces(void* world) {
    static_cast<RotationalWorld*>(world)->applyGlobalForces();
}

DIRECTION_API void direction_RotationalWorld_update(void* world) {
    static_cast<RotationalWorld*>(world)->update();
}

DIRECTION_API long direction_RotationalWorld_getBodyCount(void* world) {
    return static_cast<long>(static_cast<RotationalWorld*>(world)->getBodyCount());
}

DIRECTION_API void* direction_RotationalWorld_getBody(void* world, long index) {
    return static_cast<RotationalWorld*>(world)->getBody(static_cast<size_t>(index));
}

}
