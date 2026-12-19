#pragma once

#include "../math/transform.h"

namespace AUREVAN {

class Rigidbody {
public:
    Vector3 velocity{0, 0, 0};
    Vector3 acceleration{0, 0, 0};

    float mass = 1.0f;
    bool useGravity = true;

    void applyForce(const Vector3& force) {
        if (mass <= 0.0f) return;

        acceleration = acceleration + Vector3{
            force.x / mass,
            force.y / mass,
            force.z / mass
        };
    }

    void update(Transform& transform, float deltaTime) {
        if (deltaTime <= 0.0f || deltaTime > 0.1f)
            return;

        if (useGravity) {
            acceleration.y -= 9.81f;
        }

        velocity = velocity + Vector3{
            acceleration.x * deltaTime,
            acceleration.y * deltaTime,
            acceleration.z * deltaTime
        };

        transform.move({
            velocity.x * deltaTime,
            velocity.y * deltaTime,
            velocity.z * deltaTime
        });

        acceleration = {0, 0, 0};
    }
};

}
