
#include "raylib.h"
int main(void) {
    InitWindow(800, 600, "The Window");
    while (!WindowShouldClose()){
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText("Hello World", 300, 200, 30, DARKGRAY);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
