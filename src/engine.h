#pragma once

#include "scene.h"
#include <memory>
#include <iostream>

namespace AUREVAN {

class Engine {
private:
    std::unique_ptr<Scene> currentScene;
    bool running = false;

public:
    void initialize() {
        std::cout << "AUREVAN ENGINE INITIALIZED\n";
        std::cout << "2D SYSTEM READY\n";
        std::cout << "3D SYSTEM READY\n";
    }

    void setScene(const std::string& name) {
        currentScene = std::make_unique<Scene>(name);
        currentScene->load();
    }

    void run() {
        running = true;

        if (currentScene) {
            currentScene->update();
        }

        std::cout << "ENGINE RUNNING\n";
        running = false;
    }

    void shutdown() {
        std::cout << "AUREVAN ENGINE STOPPED\n";
    }
};

}
