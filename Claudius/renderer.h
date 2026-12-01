#pragma once
#include <SDL.h>

class Window;

class Renderer
{
public:
    // Constructor
    explicit Renderer(Window& window, int index = -1, Uint32 flags = SDL_RENDERER_ACCELERATED);

    // Destructor
    ~Renderer() noexcept;

    // Copy operations
    Renderer(const Renderer&) = delete;
    Renderer& operator=(const Renderer&) = delete;

    // Move operations
    Renderer(Renderer&&) = delete;
    Renderer& operator=(Renderer&&) = delete;

    // Access to SDL renderer
    SDL_Renderer* get() const noexcept;

private:
    SDL_Renderer* m_renderer = nullptr;
};



