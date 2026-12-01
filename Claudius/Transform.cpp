#include "Transform.h"

Transform::Transform() : position()
{
}

Transform::Transform(const Transform& rhs) : position(rhs.position)
{
}



void Transform::SetPosition(const float x, const float y)
{
	position.x = x;
	position.y = y;
}




Vector2 Transform::GetPosition()
{
	return position;
}

float Transform::GetX()
{
	return position.x;
}

float Transform::GetY()
{
	return position.y;
}


