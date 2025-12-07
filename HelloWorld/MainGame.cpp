#define PLAY_IMPLEMENTATION
#define PLAY_USING_GAMEOBJECT_MANAGER
#include "Play.h"
#include "MathToCode.h"
#include "Trigonometry.h"

int DISPLAY_WIDTH = 640;
int DISPLAY_HEIGHT = 360;
int DISPLAY_SCALE = 2;

float theta = 0.0;
float radius = 150.0;
float x = 0.0;
bool direction = true;

// The entry point for a PlayBuffer program
void MainGameEntry( PLAY_IGNORE_COMMAND_LINE )
{
	Play::CreateManager( DISPLAY_WIDTH, DISPLAY_HEIGHT, DISPLAY_SCALE );
}

// Called by PlayBuffer every frame (60 times a second!)
bool MainGameUpdate( float elapsedTime )
{
	Play::ClearDrawingBuffer( Play::cBlack );

	Part1Test();

	SineAndCosine();

	SineWave(20.0, 0.0, Play::cWhite);
	SineWave(50.0, 0.0, Play::cBlue);
	SineWave(20.0, 1.5, Play::cMagenta);

	SpinningPoint(theta, radius);

	SpinningSquare(theta, 50.0);

	MovingSquare(SquarePosition(x), theta, 50.0);
	
	if (direction) {
		x += 1.0;
			if (x >= 640) {
				direction = false;
			}
	}
	else {
		x -= 1.0;
		if (x <= 0) {
			direction = true;
			}
	}

	theta += 0.1;

	Play::PresentDrawingBuffer();
	return Play::KeyDown( KEY_ESCAPE );
}

// Gets called once when the player quits the game 
int MainGameExit( void )
{
	Play::DestroyManager();
	return PLAY_OK;
}

