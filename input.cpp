#include "input.h"
#include <iostream>

void Input::process(){
    while(SDL_PollEvent(&event_)){
        if(event_.type ==  SDL_EVENT_KEY_DOWN)
        {
            //SDL_Log("Key Pressed: %s", SDL_GetKeyName(event_.key.key));
            switch(event_.key.key){
                case SDLK_ESCAPE:
                    quit_ = true;
                    shouldQuit();
                    break;
                default:
                    //std::cout << event_.key.key;
                    keys_[event_.key.key] = true;
                    break;
            }
        }

        if(event_.type == SDL_EVENT_KEY_UP)
        {
            //SDL_Log("Key Release %s", SDL_GetKeyName(event_.key.key));
            //std::cout << event_.key.key;
            keys_[event_.key.key] = false;
            
        }
        
        if(event_.type == SDL_EVENT_QUIT)
        {
            quit_ = true;
            shouldQuit();
        }
    }
}

bool Input::isKeyHeld(SDL_Keycode key) const{
    auto it = keys_.find(key);
    return (it != keys_.end() && it->second);
}


bool Input::shouldQuit() const{
    return quit_;
}