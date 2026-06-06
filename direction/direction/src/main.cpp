#include "direction/direction.h"
#include <iostream>

using namespace direction;

int main() {
    std::cout << "Direction Library Test" << std::endl;
    std::cout << "=====================" << std::endl;

    RotationalBody body(10.0f);
    std::cout << "\n1. Create RotationalBody with momentOfInertia=10.0" << std::endl;
    std::cout << "   Initial direction: pitch=" << body.direction.pitch
              << " yaw=" << body.direction.yaw
              << " roll=" << body.direction.roll << std::endl;

    Vector3 torque(0, 100, 0);
    body.applyTorque(torque);
    std::cout << "\n2. Apply torque (0, 100, 0)" << std::endl;
    std::cout << "   Angular velocity after torque: pitch=" << body.angularVelocity.pitch
              << " yaw=" << body.angularVelocity.yaw
              << " roll=" << body.angularVelocity.roll << std::endl;

    body.update(0.1f);
    std::cout << "\n3. Update with deltaTime=0.1s" << std::endl;
    std::cout << "   Direction after update: pitch=" << body.direction.pitch
              << " yaw=" << body.direction.yaw
              << " roll=" << body.direction.roll << std::endl;

    RotationalWorld world;
    world.setDeltaTime(0.016f);
    world.addBody(&body);

    RotationalForce globalForce;
    globalForce.setTorque(0, 50, 0);
    world.setGlobalForce(globalForce);

    std::cout << "\n4. Test RotationalWorld with global torque (0, 50, 0)" << std::endl;
    world.applyGlobalForces();
    world.update();
    std::cout << "   Direction after world update: pitch=" << body.direction.pitch
              << " yaw=" << body.direction.yaw
              << " roll=" << body.direction.roll << std::endl;

    std::cout << "\n5. Test oscillation" << std::endl;
    body.reset();
    body.applyOscillation(Vector3(1, 0, 0), 50.0f);
    for (int i = 0; i < 10; i++) {
        body.update(0.1f);
    }
    std::cout << "   Direction after oscillation: pitch=" << body.direction.pitch
              << " yaw=" << body.direction.yaw
              << " roll=" << body.direction.roll << std::endl;

    std::cout << "\nTest completed successfully!" << std::endl;
    return 0;
}
