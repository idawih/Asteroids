#include "Ship.h"
#include "Play.h"
#include <cmath>
#include <numbers>

void ship::drawBody() {
	Play::Point2D spritePoint;
	spritePoint.x = position.x + cos(rotation + 5.0 * (3.141579 / 4.0)) * 21.0;
	spritePoint.y = position.y + sin(rotation + 5.0 * (3.141579 / 4.0)) * 21.0;
	Play::DrawSpriteRotated(spriteIdentifier, spritePoint, 0, rotation);
};

void ship::physics(float elapsedTime) {
	if (Play::KeyDown (Play::KEY_LEFT)) {
		rotation += 0.1;
	};
	if (Play::KeyDown (Play::KEY_RIGHT)) {
		rotation -= 0.1;
	};
	if (Play::KeyDown(Play::KEY_SPACE)) {
		accelerationX = cos(rotation + std::numbers::pi * 0.5) * thrust;
		accelerationY = sin(rotation + std::numbers::pi * 0.5) * thrust;
	}
	else {
		accelerationX = 0;
		accelerationY = 0;
	};
	rigidbody::physics(elapsedTime);
};
bool ship::collide(rigidbody* collidingObject) {
	float dx = position.x - collidingObject->position.x;
	float dy = position.y - collidingObject->position.y;
	float crashDistance = radius + collidingObject->radius;
	if (dx*dx+dy*dy < crashDistance*crashDistance)
	{
		position = { 320, 180 };
		velocityX = 0;
		velocityY = 0;
		accelerationX = 0;
		accelerationY = 0;
		rotation = 0;
		return true;
	}
	else
	{
		return false;
	};
};

ship::ship() {
	position = { 320, 180 };
	velocityX = 0;
	velocityY = 0;
	accelerationX = 0;
	accelerationY = 0;
	rotation = 0;
	radius = 15;
	thrust = 100;
};

ship::~ship() {

};