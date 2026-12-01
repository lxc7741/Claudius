#include "SDLContext.h"
#include <stdexcept>

SDLContext::SDLContext(Uint32 flags)
{
    if (SDL_Init(flags) != 0)
    {
        throw std::runtime_error(SDL_GetError());
    }
}

SDLContext::~SDLContext() noexcept
{
    SDL_Quit();
}