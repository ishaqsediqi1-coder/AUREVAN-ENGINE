#pragma once

#include <SDL3/SDL.h>
#include <string>

namespace AUREVAN {

class Renderer2D {
private:
    SDL_Window* window = nullptr;
    SDL_Renderer* renderer = nullptr;

public:
    bool initialize(
        const std::string& title,
        int width,
        int height
    ) {
        if (!SDL_Init(SDL_INIT_VIDEO))
            return false;

        window = SDL_CreateWindow(
            title.c_str(),
            width,
            height,
            SDL_WINDOW_RESIZABLE
        );

        if (!window)
            return false;

        renderer = SDL_CreateRenderer(window, nullptr);

        return renderer != nullptr;
    }

    void clear() {
        SDL_SetRenderDrawColor(
            renderer, 25, 30, 40, 255
        );
        SDL_RenderClear(renderer);
    }

    void drawRectangle(
        float x,
        float y,
        float width,
        float height
    ) {
        SDL_FRect rect{x, y, width, height};

        SDL_SetRenderDrawColor(
            renderer, 0, 180, 255, 255
        );

        SDL_RenderFillRect(renderer, &rect);
    }

    void present() {
        SDL_RenderPresent(renderer);
    }

    void shutdown() {
        if (renderer)
            SDL_DestroyRenderer(renderer);

        if (window)
            SDL_DestroyWindow(window);

        SDL_Quit();
    }

    ~Renderer2D() {
        shutdown();
    }
};

}
