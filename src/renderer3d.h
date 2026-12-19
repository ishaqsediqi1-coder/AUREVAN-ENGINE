#pragma once

#include <iostream>
#include <string>

namespace AUREVAN {

class Renderer3D {
public:
    void initialize() {
        std::cout << "3D Renderer Initialized\n";
    }

    void drawModel(
        const std::string& model,
        float x,
        float y,
        float z
    ) {
        std::cout << "Drawing 3D Model: "
                  << model
                  << " Position: "
                  << x << ", "
                  << y << ", "
                  << z << "\n";
    }

    void setCamera(
        float x,
        float y,
        float z
    ) {
        std::cout << "3D Camera Position: "
                  << x << ", "
                  << y << ", "
                  << z << "\n";
    }
};

}
