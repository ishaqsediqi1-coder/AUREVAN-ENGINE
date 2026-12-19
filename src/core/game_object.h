#pragma once

#include <string>
#include "../math/transform.h"

namespace AUREVAN {

class GameObject {
private:
    std::string name;
    bool active = true;

public:
    Transform transform;

    explicit GameObject(const std::string& objectName)
        : name(objectName) {}

    void setActive(bool value) {
        active = value;
    }

    bool isActive() const {
        return active;
    }

    const std::string& getName() const {
        return name;
    }

    void update(float deltaTime) {
        if (!active || deltaTime <= 0.0f)
            return;
    }
};

}
