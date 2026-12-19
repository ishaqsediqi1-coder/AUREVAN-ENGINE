#include "engine.h"
#include <iostream>

int main() {
    AUREVAN::Engine engine;

    engine.initialize();

    engine.setScene("AUREVAN Main World");

    engine.run();

    engine.shutdown();

    return 0;
}
