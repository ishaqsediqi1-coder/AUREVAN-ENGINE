#pragma once

#include <cmath>

namespace AUREVAN {

struct Vector2 {
    float x = 0.0f;
    float y = 0.0f;

    Vector2 operator+(const Vector2& v) const {
        return {x + v.x, y + v.y};
    }

    Vector2 operator-(const Vector2& v) const {
        return {x - v.x, y - v.y};
    }

    float length() const {
        return std::sqrt(x * x + y * y);
    }
};

struct Vector3 {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;

    Vector3 operator+(const Vector3& v) const {
        return {x + v.x, y + v.y, z + v.z};
    }

    Vector3 operator-(const Vector3& v) const {
        return {x - v.x, y - v.y, z - v.z};
    }

    float length() const {
        return std::sqrt(x*x + y*y + z*z);
    }
};

}
