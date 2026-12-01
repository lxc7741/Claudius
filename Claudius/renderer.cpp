#include "renderer.h"
#include <stdexcept>

Renderer::Renderer(SDL_Window* window, int index, Uint32 flags)
{
	if (!m_renderer) {
		throw std::runtime_error(SDL_GetError());
	}
}

Renderer::~Renderer() noexcept
{
	SDL_DestroyRenderer(m_renderer);
}

SDL_Renderer* Renderer::get() const noexcept
{
	return m_renderer;
}