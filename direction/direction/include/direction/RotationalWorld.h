#ifndef DIRECTION_ROTATIONALWORLD_H
#define DIRECTION_ROTATIONALWORLD_H

#include "Export.h"
#include "RotationalBody.h"
#include "RotationalForce.h"
#include <vector>

namespace direction {

class DIRECTION_API RotationalWorld {
private:
    std::vector<RotationalBody*> bodies;
    RotationalForce globalForce;
    float deltaTime;

public:
    RotationalWorld();
    ~RotationalWorld();

    void addBody(RotationalBody* body);
    void removeBody(RotationalBody* body);
    void clearBodies();

    void setGlobalForce(const RotationalForce& force);
    RotationalForce& getGlobalForce();

    void setDeltaTime(float dt);
    float getDeltaTime() const;

    void applyGlobalForces();
    void update();

    size_t getBodyCount() const;
    RotationalBody* getBody(size_t index) const;
};

}

#endif
