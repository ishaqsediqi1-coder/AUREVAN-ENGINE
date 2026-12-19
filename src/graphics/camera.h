#pragma once

#include "../math/vector.h"

namespace AUREVAN {

class Camera {
private:
    Vector3 position{0, 2, 5};
    Vector3 rotation{0, 0, 0};

    float fieldOfView = 70.0f;
    float nearPlane = 0.1f;
    float farPlane = 1000.0f;

public:
    void setPosition(const Vector3& p) {
        position = p;
    }

    void setRotation(const Vector3& r) {
        rotation = r;
    }

    void move(const Vector3& amount) {
        position = position + amount;
    }

    void setFieldOfView(float fov) {
        if (fov >= 30.0f && fov <= 120.0f)
            fieldOfView = fov;
    }

    Vector3 getPosition() const {
        return position;
    }

    Vector3 getRotation() const {
        return rotation;
    }

    float getFieldOfView() const {
        return fieldOfView;
    }
};

}
