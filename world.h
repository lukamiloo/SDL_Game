#ifndef WORLD_H
#define WORLD_H

#include <SDL3/SDL.h>
#include "input.h"


class World{
    public:
        void update(const Input &input );
        //void handleKeyPressed(const Input &input);
        float getX() const;
        float getY() const;
    private:
        float x_ = 400.0f;
        float y_ = 300.0f;
            
};

#endif