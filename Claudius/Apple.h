#pragma once

#include "KeyCode.h"
#include "Rectangle.h"
#include "Color.h"
#include "Vector2.h"

struct RenderManager; //<- Kinda like #include "RenderManager.h", not exactly. Can't use functions. Google forward declaration.

struct Apple
{

	Apple(int width, int height);
	void Render(RenderManager& renderManager);

	Rectangle rect;
	Color color;
	Vector2 position;

	bool new_apple = false;
};