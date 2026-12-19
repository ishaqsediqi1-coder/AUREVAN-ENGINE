#pragma once

#include <iostream>
#include <string>

namespace AUREVAN {

class Renderer2D {
public:
    void initialize() {
        std::cout << "2D Renderer Initialized\n";
    }

    void drawSprite(
        const std::string& name,
        float x,
        float y
    ) {
        std::cout << "Drawing Sprite: "
                  << name
                  << " Position: "
                  << x << ", " << y
                  << "\n";
    }

    void clear() {
        std::cout << "2D Screen Cleared\n";
    }
};

}
