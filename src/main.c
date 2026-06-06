
#include "raylib.h"

#include "resource_dir.h"	// utility header for SearchAndSetResourceDir

int main ()
{
	const int screenWidth = 1300;
	const int screenHeight = 760;

	InitWindow(screenWidth, screenHeight, "My first Raylib Screen");

	SetTargetFPS(60);

	// Main loop
	while(!WindowShouldClose()) {
		BeginDrawing();

            ClearBackground(RAYWHITE);

            DrawText("Congrats! You created your first window!", 190, 200, 20, LIGHTGRAY);

        EndDrawing();
	}
	
	CloseWindow();
	return 0;
}
