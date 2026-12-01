#pragma once

#include <iostream>
#include "Apple.h"
#include "RenderManager.h"

//Constructor.
Apple::Apple(int width, int height)
    : rect(0, 0, width, height),
    color(0, 255, 0, 0),
    position(100.0f, 200.0f)
{
}



void Apple::Render(RenderManager& renderManager)
{
	renderManager.Render(rect, color, position);
}


