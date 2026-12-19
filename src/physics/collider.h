#pragma once

#include "../math/transform.h"

namespace AUREVAN {

struct AABB {
    Vector3 min{-0.5f, -0.5f, -0.5f};
    Vector3 max{0.5f, 0.5f, 0.5f};
};

class Collider {
public:
    AABB bounds;

    bool intersects(
        const Transform& a,
        const Collider& other,
        const Transform& b
    ) const {

        Vector3 aMin{
            a.position.x + bounds.min.x * a.scale.x,
            a.position.y + bounds.min.y * a.scale.y,
            a.position.z + bounds.min.z * a.scale.z
        };

        Vector3 aMax{
            a.position.x + bounds.max.x * a.scale.x,
            a.position.y + bounds.max.y * a.scale.y,
            a.position.z + bounds.max.z * a.scale.z
        };

        Vector3 bMin{
            b.position.x + other.bounds.min.x * b.scale.x,
            b.position.y + other.bounds.min.y * b.scale.y,
            b.position.z + other.bounds.min.z * b.scale.z
        };

        Vector3 bMax{
            b.position.x + other.bounds.max.x * b.scale.x,
            b.position.y + other.bounds.max.y * b.scale.y,
            b.position.z + other.bounds.max.z * b.scale.z
        };

        return
            aMin.x <= bMax.x && aMax.x >= bMin.x &&
            aMin.y <= bMax.y && aMax.y >= bMin.y &&
            aMin.z <= bMax.z && aMax.z >= bMin.z;
    }
};

               }
