#pragma once

#include <vector>

struct Vector2;
struct Sprite;
struct Rectangle;
struct Color;

struct RenderManager
{
	

	struct RectEntry
	{
		const Rectangle& rect;
		const Color& color;
		const Vector2& position;
	};


	void Render(const Rectangle& rect, const Color& color, const Vector2& position);
	void Clear();

	std::vector<RectEntry> rectEntries;
};
