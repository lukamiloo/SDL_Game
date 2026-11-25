#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL_error.h>
#include "window.h"
#include "input.h"
#include "world.h"


int main(){
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        SDL_Log("SDL could not initialize! SDL_Error: %s", SDL_GetError());
        return 1;
    }
    SDL_WindowFlags flag = 0;
    const Window window("Game", 800, 600, flag);
    
    if (!window.getWindow()) {
        SDL_Log("Window could not be created! Error: %s", window.getLastError());
        SDL_Quit();
        return 1;
    }

    SDL_Renderer *renderer = SDL_CreateRenderer(window.getWindow(), nullptr);
    if (!renderer) {
        SDL_Log("Renderer creation failed: %s", SDL_GetError());
        SDL_Quit();
        return 1;
    }
    Input input;
    World world;
    
    while (!input.shouldQuit()) {
        input.process();
        world.update(input);

        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);// draw black background
        SDL_RenderClear(renderer);

        SDL_SetRenderDrawColor(renderer, 255, 255, 0, 255);

        SDL_RenderPoint(renderer, world.getX(), world.getY());

        SDL_RenderPresent(renderer);
        SDL_RenderClear(renderer);
        SDL_Delay(16);  // ~60 FPS
    }

    SDL_Quit();
    

    return 0;
}