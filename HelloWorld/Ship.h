#pragma once
#include "Rigidbody.h"

class ship : public rigidbody {
public:
	float thrust;
	const char* spriteIdentifier = "ship";

	void drawBody();

	void physics(float elapsedTime);
	bool collide(rigidbody* collidingObject);

	ship();
	~ship();
};