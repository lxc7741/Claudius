#pragma once

#include "Vector2.h"

struct Transform
{
	Transform();
	Transform(const Transform& rhs);
	
	void SetPosition(const float x, const float y);


	Vector2 GetPosition();
	float GetX();
	float GetY();

	Vector2 position;
};