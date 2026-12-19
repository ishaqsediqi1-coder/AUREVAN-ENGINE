#pragma once

#include <SDL3/SDL.h>

namespace AUREVAN {

class InputSDL {
public:
    bool quitRequested = false;
    bool jumpPressed = false;
    bool touchPressed = false;

    void update() {
        SDL_Event event;

        jumpPressed = false;
        touchPressed = false;

        while (SDL_PollEvent(&event)) {

            if (event.type == SDL_EVENT_QUIT) {
                quitRequested = true;
            }

            if (event.type == SDL_EVENT_KEY_DOWN &&
                event.key.key == SDLK_SPACE) {
                jumpPressed = true;
            }

            if (event.type == SDL_EVENT_FINGER_DOWN) {
                touchPressed = true;
            }
        }
    }
};

}
