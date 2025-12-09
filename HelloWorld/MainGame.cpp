#define PLAY_IMPLEMENTATION
#define PLAY_USING_GAMEOBJECT_MANAGER
#include "Play.h"
#include "Asteroid.h"
#include "Ship.h"

int DISPLAY_WIDTH = 640;
int DISPLAY_HEIGHT = 360;
int DISPLAY_SCALE = 2;

rigidbody** rigidbodyArray;

// The entry point for a PlayBuffer program
void MainGameEntry( PLAY_IGNORE_COMMAND_LINE )
{
	Play::CreateManager( DISPLAY_WIDTH, DISPLAY_HEIGHT, DISPLAY_SCALE );
	rigidbodyArray = new rigidbody*[11];
	rigidbodyArray[0] = new ship();
	for (int i = 1; i < 11; i++) {
		rigidbodyArray[i] = new asteroid();
	}
}

// Called by PlayBuffer every frame (60 times a second!)
bool MainGameUpdate( float elapsedTime )
{
	Play::ClearDrawingBuffer( Play::cBlack );
	for (int i = 0; i < 11; i++) {
		rigidbodyArray[i]->physics(elapsedTime);
		rigidbodyArray[i]->drawBody();
		for (int j = 0; j < 11; j++) {
			if (j != i) {
				rigidbodyArray[i]->collide(rigidbodyArray[j]);
			};
		};
	};
	Play::PresentDrawingBuffer();
	return Play::KeyDown( KEY_ESCAPE );
}

// Gets called once when the player quits the game 
int MainGameExit( void )
{
	for (int i = 0; i < 11; i++) {
		delete rigidbodyArray[i];
	};
	delete rigidbodyArray;
	Play::DestroyManager();
	return PLAY_OK;
}

