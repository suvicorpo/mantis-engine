#include <iostream>
#include <SDL.h>
#include <SDL_ttf.h>
#include <SDL_image.h>
#undef main
using namespace std;

//* SDL2 Setup Variables
SDL_Window* window = nullptr; // The window that will be displayed
SDL_Renderer* renderer = nullptr; // The renderer that draws to the window

SDL_Event event;
const Uint8* keystates = nullptr;

bool running = true;

int winWidth = 1280;
int winHeight = 768;
//! WIll change later to be scalable

class keyboard {
public:
    bool upHeld = false;
    bool downHeld = false;
    bool leftHeld = false;
    bool rightHeld = false;

    void getInputs() {
        keystates = SDL_GetKeyboardState(NULL);
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) {
                running = false;
            }
        }
    }
};

int main(int argc, char* argv[]) {
    //* Initialises SDL2 and creates window & renderer
    SDL_Init(SDL_INIT_VIDEO);
    TTF_Init();
    window = SDL_CreateWindow("Mantis",
        SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
        winWidth, winHeight, 0);

    renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);

    keyboard keyb;

    while (running) { //* Main game loop
        keyb.getInputs();

        //* Clear the renderer
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255); //Black
        SDL_RenderClear(renderer); // Fills renderer with draw colour
        
        //* Displays the renderer to the window
        SDL_RenderPresent(renderer);
    }
    return 0;
}