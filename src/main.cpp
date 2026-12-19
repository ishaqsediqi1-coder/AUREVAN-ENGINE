#include <SDL3/SDL.h>
#include <iostream>

#include "input/input_sdl.h"
#include "editor/editor.h"

int main() {

    if (!SDL_Init(SDL_INIT_VIDEO)) {
        std::cerr << "SDL initialization failed\n";
        return 1;
    }

    SDL_Window* window = SDL_CreateWindow(
        "AUREVAN ENGINE 0.1",
        1280,
        720,
        SDL_WINDOW_RESIZABLE
    );

    if (!window) {
        SDL_Quit();
        return 1;
    }

    SDL_Renderer* renderer =
        SDL_CreateRenderer(window, nullptr);

    if (!renderer) {
        SDL_DestroyWindow(window);
        SDL_Quit();
        return 1;
    }

    AUREVAN::InputSDL input;
    AUREVAN::Editor editor;

    editor.initialize();
    editor.addObject("Camera");
    editor.addObject("Player");
    editor.addObject("World");

    while (!input.quitRequested) {

        input.update();

        SDL_SetRenderDrawColor(
            renderer, 20, 25, 35, 255
        );

        SDL_RenderClear(renderer);

        SDL_SetRenderDrawColor(
            renderer, 0, 160, 255, 255
        );

        SDL_FRect rectangle{
            400, 250, 300, 180
        };

        SDL_RenderFillRect(renderer, &rectangle);

        SDL_RenderPresent(renderer);

        SDL_Delay(16);
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();

    return 0;
}
