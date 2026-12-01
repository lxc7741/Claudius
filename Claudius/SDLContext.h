#pragma once

#include "SDL.h"

class SDLContext
{
public:
    explicit SDLContext(Uint32 flags);
    ~SDLContext() noexcept;

    SDLContext(const SDLContext&) = delete;
    SDLContext& operator=(const SDLContext&) = delete;

    SDLContext(SDLContext&&) = delete;
    SDLContext& operator=(SDLContext&&) = delete;
};