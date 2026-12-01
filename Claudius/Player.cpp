#include "Player.h"
#include <cmath>
#include "RenderManager.h"
#include <iostream>

Player::Player()
	: position(starting_x, starting_y)
{
	color.SetColor(0, 255, 0, 0);
	rect.SetBounds(0, 0, size, size);

	for (int i = 0; i < player_size; i++)
	{
		parts[i].color.SetColor(255, 0, 0, 0);
		parts[i].rect.SetBounds(0, 0, size, size);
		parts[i].position = position;
	}
}

void Player::Render(RenderManager& renderManager)
{
	renderManager.Render(rect, color, position);

	for (int i = 0; i < player_score; i++)
	{
		renderManager.Render(parts[i].rect, parts[i].color, parts[i].position);
	}
}

void Player::Update(double dt)
{
	if (movementOffset == Vector2(0, 0))
	{
		return;
	}

	for (int i = player_size - 1; i > 0; i--)
	{
		parts[i].position =
			parts[i - 1].position;
	}

	parts[0].position = position;

	position = position + movementOffset;
}

void Player::OnKeyDown(KeyCode key)
{
	switch (key)
	{
	case KeyCode::LEFT_ARROW:
		movementOffset = Vector2(-movement_speed, 0);
		break;

	case KeyCode::RIGHT_ARROW:
		movementOffset = Vector2(movement_speed, 0);
		break;

	case KeyCode::UP_ARROW:
		movementOffset = Vector2(0, -movement_speed);
		break;

	case KeyCode::DOWN_ARROW:
		movementOffset = Vector2(0, movement_speed);
		break;

	default:
		break;
	}
}

void Player::ResetPlayer()
{
	player_score = 0;
	movementOffset = Vector2(0, 0);

	position = Vector2(starting_x, starting_y);
}