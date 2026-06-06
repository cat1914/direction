#ifndef DIRECTION_C_EXPORTS_H
#define DIRECTION_C_EXPORTS_H

#include "Export.h"

#ifdef __cplusplus
extern "C" {
#endif

// Vector3 operations
DIRECTION_API void* direction_Vector3_create();
DIRECTION_API void* direction_Vector3_create_with_params(float x, float y, float z);
DIRECTION_API void direction_Vector3_destroy(void* vec);
DIRECTION_API void direction_Vector3_set(void* vec, float x, float y, float z);
DIRECTION_API float direction_Vector3_getX(void* vec);
DIRECTION_API float direction_Vector3_getY(void* vec);
DIRECTION_API float direction_Vector3_getZ(void* vec);

// Direction operations
DIRECTION_API void* direction_Direction_create();
DIRECTION_API void* direction_Direction_create_with_params(float pitch, float yaw, float roll);
DIRECTION_API void direction_Direction_destroy(void* dir);
DIRECTION_API void direction_Direction_set(void* dir, float pitch, float yaw, float roll);
DIRECTION_API float direction_Direction_getPitch(void* dir);
DIRECTION_API float direction_Direction_getYaw(void* dir);
DIRECTION_API float direction_Direction_getRoll(void* dir);
DIRECTION_API void direction_Direction_reset(void* dir);

// RotationalBody operations
DIRECTION_API void* direction_RotationalBody_create();
DIRECTION_API void* direction_RotationalBody_create_with_params(float momentOfInertia);
DIRECTION_API void direction_RotationalBody_destroy(void* body);
DIRECTION_API void direction_RotationalBody_applyTorque(void* body, void* torque);
DIRECTION_API void direction_RotationalBody_applyImpulseTorque(void* body, void* impulseTorque);
DIRECTION_API void direction_RotationalBody_applyOscillation(void* body, void* axis, float initialMagnitude);
DIRECTION_API void direction_RotationalBody_update(void* body, float deltaTime);
DIRECTION_API void direction_RotationalBody_setStatic(void* body, int value);
DIRECTION_API int direction_RotationalBody_getStatic(void* body);
DIRECTION_API void direction_RotationalBody_reset(void* body);

// Direction getters for RotationalBody
DIRECTION_API float direction_RotationalBody_getPitch(void* body);
DIRECTION_API float direction_RotationalBody_getYaw(void* body);
DIRECTION_API float direction_RotationalBody_getRoll(void* body);

// RotationalForce operations
DIRECTION_API void* direction_RotationalForce_create();
DIRECTION_API void direction_RotationalForce_destroy(void* force);
DIRECTION_API void direction_RotationalForce_setTorque(void* force, void* torque);
DIRECTION_API void direction_RotationalForce_setTorque_with_params(void* force, float x, float y, float z);
DIRECTION_API void direction_RotationalForce_reset(void* force);

// RotationalWorld operations
DIRECTION_API void* direction_RotationalWorld_create();
DIRECTION_API void direction_RotationalWorld_destroy(void* world);
DIRECTION_API void direction_RotationalWorld_addBody(void* world, void* body);
DIRECTION_API void direction_RotationalWorld_removeBody(void* world, void* body);
DIRECTION_API void direction_RotationalWorld_clearBodies(void* world);
DIRECTION_API void direction_RotationalWorld_setGlobalForce(void* world, void* force);
DIRECTION_API void* direction_RotationalWorld_getGlobalForce(void* world);
DIRECTION_API void direction_RotationalWorld_setDeltaTime(void* world, float dt);
DIRECTION_API float direction_RotationalWorld_getDeltaTime(void* world);
DIRECTION_API void direction_RotationalWorld_applyGlobalForces(void* world);
DIRECTION_API void direction_RotationalWorld_update(void* world);
DIRECTION_API long direction_RotationalWorld_getBodyCount(void* world);
DIRECTION_API void* direction_RotationalWorld_getBody(void* world, long index);

#ifdef __cplusplus
}
#endif

#endif
