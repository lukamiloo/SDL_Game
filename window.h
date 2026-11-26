#ifndef WINDOW_H
#define WINDOW_H

#include <string>
#include <SDL3/SDL.h>
#include <SDL3/SDL_error.h>

class Window{
    public:
        Window(const char *title, int width, int height, SDL_WindowFlags flag);
        ~Window();
        
        SDL_Window *getWindow() const;
        const char *getLastError() const; 
    private:
        SDL_Window *window_; 
        const char *lastError_;

};

#endif