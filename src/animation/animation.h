#pragma once

#include <string>
#include <unordered_map>

namespace AUREVAN {

class Animation {
private:
    std::string currentAnimation;
    float duration = 0.0f;
    float currentTime = 0.0f;
    bool looping = true;
    bool playing = false;

public:
    void play(
        const std::string& name,
        float length,
        bool loop = true
    ) {
        if (length <= 0.0f)
            return;

        currentAnimation = name;
        duration = length;
        currentTime = 0.0f;
        looping = loop;
        playing = true;
    }

    void update(float deltaTime) {
        if (!playing || deltaTime <= 0.0f)
            return;

        currentTime += deltaTime;

        if (currentTime >= duration) {
            if (looping) {
                currentTime = 0.0f;
            } else {
                currentTime = duration;
                playing = false;
            }
        }
    }

    bool isPlaying() const {
        return playing;
    }

    std::string getCurrentAnimation() const {
        return currentAnimation;
    }

    float getProgress() const {
        if (duration <= 0.0f)
            return 0.0f;

        return currentTime / duration;
    }
};

}
