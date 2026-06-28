#include <SDL2/SDL.h>
#include <stdio.h>

int main() {
    // Initialize SDL video system
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        printf("SDL could not initialize! SDL_Error: %s\n", SDL_GetError());
        return 1;
    }

    // Create a window
    SDL_Window *window = SDL_CreateWindow(
        "Mouse Input Example",
        SDL_WINDOWPOS_CENTERED,
        SDL_WINDOWPOS_CENTERED,
        640, 480,
        SDL_WINDOW_SHOWN
    );

    if (!window) {
        printf("Window could not be created! SDL_Error: %s\n", SDL_GetError());
        SDL_Quit();
        return 1;
    }

    SDL_Event event;
    int running = 1;

    printf("Click your mouse inside the window...\n");

    while (running) {
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT)
                running = 0;
            else if (event.type == SDL_MOUSEBUTTONDOWN) {
                if (event.button.button == SDL_BUTTON_LEFT)
                    printf("Left mouse button pressed.\n");
                else if (event.button.button == SDL_BUTTON_MIDDLE)
                    printf("Middle mouse button pressed.\n");
                else if (event.button.button == SDL_BUTTON_RIGHT)
                    printf("Right mouse button pressed.\n");
            }
        }
    }

    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}


