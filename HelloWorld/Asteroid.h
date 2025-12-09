#pragma once
#include "Rigidbody.h"
class asteroid : public rigidbody {
public:
	float scale;
	float rotationSpeed;
	const char* spriteIdentifier = "asteroid";

	void physics(float elapsedTime);
	void drawBody();

	asteroid();
	~asteroid();
};