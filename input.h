#ifndef INPUT_H
#define INPUT_H

#include <SDL3/SDL.h>
#include <map>

class Input{
    public:
        void process();
        bool isKeyHeld(SDL_Keycode key) const;
        bool wasKeyPressed(SDL_Keycode key) const;
        bool shouldQuit() const;

    private:
        SDL_Event event_;
        bool quit_ = false;
        std::map <SDL_Keycode, bool> keys_;
        

};

#endif