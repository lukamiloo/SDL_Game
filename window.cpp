#include "window.h"

Window::Window(const char *title , int width, int height, SDL_WindowFlags flag){
    window_ = SDL_CreateWindow(title, width, height, flag);
    if(!window_){
        lastError_ = SDL_GetError();
    }
    
}

Window::~Window(){
    if(window_){
        SDL_DestroyWindow(window_);
    }
}

SDL_Window *Window::getWindow() const{
    return window_;
}

const char *Window::getLastError() const {
    return lastError_;
}

