#pragma once		// #pragma once == Compile this file once.

#include "Vector2.h"
#include "Color.h"
#include "Rectangle.h"
#include "KeyCode.h"

struct RenderManager;

struct Player
{

	struct PlayerPart
	{
		Vector2 position;
		Color color;
		Rectangle rect;
	};

	//Static == belongs to the class, not the object of the class.
	static const int player_size = 50;
	int size = 10;
	const float movement_speed = 10.0f;
	const float starting_x = 300.0f;
	const float starting_y = 300.0f;
	PlayerPart parts[player_size];
	
	Vector2 position;
	Color color;
	Rectangle rect;
	void OnKeyDown(KeyCode key);
	Player();
	void Render(RenderManager& renderManager);				// A reference or pointer doesn't need to be #include, just a forward declare.
	void Update(double dt);
	void ResetPlayer();

	

	int player_score = 0;

private:
	Vector2 movementOffset{ 0.0f, 0.0f };
};