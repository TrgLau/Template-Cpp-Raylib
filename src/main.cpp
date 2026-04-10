#include "headers/app.h"

int main() {
    App app;
    if (!app.init(1600, 900, "")) {
        return 1;
    }
    app.run();
    app.shutdown();
    return 0;
}
