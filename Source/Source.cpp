#include <raylib.h>

#define SCREEN_X 1280
#define SCREEN_Y 700
#define WINDOW_TITLE "RayLib Template"

int main()
{
    InitWindow(SCREEN_X, SCREEN_Y, WINDOW_TITLE);
    InitAudioDevice();

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLACK);
        EndDrawing();
    }
    CloseWindow();

    return 0;
}