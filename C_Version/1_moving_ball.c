
#include "raylib.h"
int main(void) {
    InitWindow(800, 600, "Moving Shape");
    Vector2 ballPossion = {400.0f, 300.0f};
    SetTargetFPS(60);
    while (!WindowShouldClose()){
        if (IsKeyDown(KEY_RIGHT)) ballPossion.x += 5.0f;
        if (IsKeyDown(KEY_LEFT)) ballPossion.x -= 5.0f;
        if (IsKeyDown(KEY_UP)) ballPossion.y -= 5.0f;
        if (IsKeyDown(KEY_DOWN)) ballPossion.y += 5.0f;

        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText("Use Arrow Keys to move the ball!", 10, 10, 20, DARKGRAY);
            DrawCircleV(ballPossion, 30, LIME);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
