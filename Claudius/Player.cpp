#include "Player.h"
#include <cmath>
#include "RenderManager.h"
#include <iostream>

void Player::Initialize()
{
	color.SetColor(0,255,0,0);
	rect.SetBounds(0, 0, size, size);
	trans.SetPosition(starting_x, starting_y);
	player_score = 0;

	for (int i = 0; i < player_size; i++)
	{
		parts[i].color.SetColor(255, 0, 0, 0);
		parts[i].rect.SetBounds(0, 0, size, size);
		parts[i].trans.SetPosition(trans.GetX(), trans.GetY());
	}
}

void Player::Render(RenderManager& renderManager)
{
	renderManager.Render(rect, color, trans);

	for (int i = 0; i < player_score; i++)
	{
		renderManager.Render(parts[i].rect, parts[i].color, parts[i].trans);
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
		parts[i].trans.position =
			parts[i - 1].trans.position;
	}

	parts[0].trans.position = trans.position;

	trans.position = trans.position + movementOffset;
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

	trans.SetPosition(starting_x, starting_y);
}