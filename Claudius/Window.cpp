#include "Window.h"
#include <stdexcept>    

Window::Window(const WindowSettings& settings)
    : m_window(SDL_CreateWindow(
        settings.title,
        settings.x,
        settings.y,
        settings.width,
        settings.height,
        settings.flags))
{
	
    if (!m_window)
    {
        throw std::runtime_error(SDL_GetError());
    }
}

Window::~Window() noexcept
{
	SDL_DestroyWindow(m_window);
}

SDL_Window* Window::get() const noexcept
{
    return m_window;
}