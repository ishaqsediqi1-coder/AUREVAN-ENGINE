#pragma once

#include <string>
#include <iostream>
#include <unordered_map>

namespace AUREVAN {

class Audio {
private:
    std::unordered_map<std::string, bool> sounds;
    float masterVolume = 1.0f;

public:
    void initialize() {
        std::cout << "AUREVAN AUDIO SYSTEM READY\n";
    }

    void loadSound(const std::string& name) {
        sounds[name] = true;
        std::cout << "Sound registered: " << name << "\n";
    }

    void play(const std::string& name) {
        if (sounds.count(name)) {
            std::cout << "Playing: " << name << "\n";
        }
    }

    void setVolume(float volume) {
        if (volume < 0.0f) volume = 0.0f;
        if (volume > 1.0f) volume = 1.0f;
        masterVolume = volume;
    }

    float getVolume() const {
        return masterVolume;
    }
};

}
