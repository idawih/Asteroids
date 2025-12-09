#pragma once
#include "Play.h"
class rigidbody {
public:
	Play::Point2D position;
	float velocityX;
	float velocityY;
	float accelerationX;
	float accelerationY;
	float rotation;
	float radius;

	virtual bool collide(rigidbody* collidingObject);
	virtual void physics(float elapsedTime);
	virtual void drawBody() = 0;
};