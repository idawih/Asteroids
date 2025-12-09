#include "Rigidbody.h"

bool rigidbody::collide(rigidbody* collidingObject) {
	if (((position.x - collidingObject->position.x) *
		(position.x - collidingObject->position.x)) +
		((position.y - collidingObject->position.y) *
			(position.y - collidingObject->position.y))
		<
		((radius + collidingObject->radius) *
			(radius + collidingObject->radius)))
	{
		return true;
	}
	else
	{
		return false;
	};
};

void rigidbody::physics(float elapsedTime) {
	velocityX += accelerationX * elapsedTime;
	velocityY += accelerationY * elapsedTime;
	position.x += velocityX * elapsedTime;
	position.y += velocityY * elapsedTime;
	if (position.x < 0) {
		position.x += 640;
	};
	if (position.x > 640) {
		position.x -= 640;
	};

	if (position.y < 0) {
		position.y += 360;
	};
	if (position.y > 360) {
		position.y -= 360;
	};
};
