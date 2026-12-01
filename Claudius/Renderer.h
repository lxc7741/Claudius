#pragma once
#include <SDL.h>


class Window;

class Renderer
{
public:
    explicit Renderer(
        Window& window,
        int index = -1,
        Uint32 flags = SDL_RENDERER_ACCELERATED
    );

    ~Renderer() noexcept;

    Renderer(const Renderer&) = delete;
    Renderer& operator=(const Renderer&) = delete;

    Renderer(Renderer&&) = delete;
    Renderer& operator=(Renderer&&) = delete;

    SDL_Renderer* get() const noexcept;

private:
    SDL_Renderer* m_renderer = nullptr;
};
