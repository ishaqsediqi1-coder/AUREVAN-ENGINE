#pragma once

#include <string>
#include <iostream>

namespace AUREVAN {

class Scene {
private:
    std::string name;

public:
    explicit Scene(const std::string& sceneName)
        : name(sceneName) {}

    void load() const {
        std::cout << "Loading Scene: "
                  << name << std::endl;
    }

    void update() const {
        std::cout << "Updating Scene: "
                  << name << std::endl;
    }

    const std::string& getName() const {
        return name;
    }
};

}
