#pragma once

#include <iostream>
#include <string>

namespace AUREVAN {

class Renderer3D {
public:
    bool initialize() {
        std::cout << "AUREVAN 3D Renderer Ready\n";
        return true;
    }

    void beginFrame() {
        std::cout << "3D Frame Started\n";
    }

    void drawModel(const std::string& name) {
        std::cout << "Model: " << name << '\n';
    }

    void endFrame() {
        std::cout << "3D Frame Finished\n";
    }
};

}
