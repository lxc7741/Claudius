#pragma once


#include <SDL.h>

struct WindowSettings
{
    const char* title;
    int x;
    int y;
    int width;
    int height;
    Uint32 flags;
};

class Window
{
public:
    // Constructor
    explicit Window(const WindowSettings& settings);

    // Destructor
    ~Window() noexcept;

    // Copy operations
    Window(const Window&) = delete;
    Window& operator=(const Window&) = delete;

    // Move operations
    Window(Window&&) = delete;
    Window& operator=(Window&&) = delete;

    // Access to SDL window
    SDL_Window* get() const noexcept;

private:
    SDL_Window* m_window = nullptr;
};