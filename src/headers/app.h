#ifndef APP_H
#define APP_H

#include "raylib.h"

class App {
    public:
        bool init(int width, int height, const char* title);
        void shutdown();
        void run();
    private:
        bool m_open = false;
    };
#endif