#include "headers/app.h"

bool App::init(int width, int height, const char* title) {
            InitWindow(width, height, title);
            if (!IsWindowReady()) {
                return false;
            }
            m_open = true;
            SetTargetFPS(60);
            return true;
}
    
void App::shutdown() {
            if (m_open) {
                CloseWindow();
                m_open = false;
            }
}
    
void App::run() {
            while (!WindowShouldClose()) {
                if (IsKeyPressed(KEY_ESCAPE)) {
                    break;
                }
    
                BeginDrawing();
                ClearBackground(BLACK);
                EndDrawing();
            }
}
    
