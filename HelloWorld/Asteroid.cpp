#include "Asteroid.h"
#include "Play.h"
#include <random>

void asteroid::physics(float elapsedTime) {
	rotation += rotationSpeed * elapsedTime;
	rigidbody::physics(elapsedTime);
};

void asteroid::drawBody() {
	Play::Point2D spritePoint;
	spritePoint.x = position.x + cos(rotation + 5.0*(3.141579/4.0)) * scale * 21.0;
	spritePoint.y = position.y + sin(rotation + 5.0*(3.141579/4.0)) * scale * 21.0;
	Play::DrawSpriteRotated(spriteIdentifier, spritePoint, 0, rotation, scale);
};

asteroid::asteroid() {
	position = { 0, 360 };
	velocityX = 0;
	velocityY = 0;
	accelerationX = 0;
	accelerationY = 0;
	rotation = 0;
	radius = 0;
	scale = 0;
	rotationSpeed = 0;

	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_real_distribution<float>dist(-20.0, 20.0);
	velocityX = dist(gen);
	velocityY = dist(gen);

	std::uniform_real_distribution<float>distRot(-3.0, 3.0);
	rotationSpeed = distRot(gen);

	std::uniform_real_distribution<float>distScale(1.0, 3.0);
	scale = distScale(gen);

	radius = scale * 15;
};
asteroid::~asteroid() {

};