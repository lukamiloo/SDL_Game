#include "spriteProvider.h"


SpriteProvider::SpriteProvider(){

    SDL_Surface* surface = IMG_Load("sprites/M_01.png");
    SDL_Texture* spriteSheet = SDL_CreateTextureFromSurface(renderer, surface);
    SDL_DestroySurface(surface);

    SDL_SetTextureScaleMode(spriteSheet, SDL_SCALEMODE_NEAREST);

    SDL_Rect srcRect = {0, 0, 32, 32};
}
