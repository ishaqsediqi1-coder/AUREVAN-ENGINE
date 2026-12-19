#pragma once

#include "vector.h"

namespace AUREVAN {

struct Transform {
    Vector3 position{0, 0, 0};
    Vector3 rotation{0, 0, 0};
    Vector3 scale{1, 1, 1};

    void move(const Vector3& amount) {
        position = position + amount;
    }

    void rotate(const Vector3& amount) {
        rotation = rotation + amount;
    }

    void resize(const Vector3& amount) {
        scale = {
            scale.x * amount.x,
            scale.y * amount.y,
            scale.z * amount.z
        };
    }
};

}
