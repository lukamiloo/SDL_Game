#include "world.h"
#include <algorithm>

void World::update(const Input &input){
    const float speed = 5.0f;
    if(input.isKeyHeld(SDLK_UP)) y_ -= speed;

    if(input.isKeyHeld(SDLK_DOWN)) y_ += speed;

    if(input.isKeyHeld(SDLK_LEFT)) x_ -= speed;

    if(input.isKeyHeld(SDLK_RIGHT)) x_ += speed;
}

// void World::handleKeyPressed(const Input &input){
// }
float World::getX() const {return x_;}
float World::getY() const {return y_;}


