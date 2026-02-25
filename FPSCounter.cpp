#include "FPSCounter.h"
#include <chrono>

using namespace std::chrono;

FPSCounter::FPSCounter() {
    lastTime = duration_cast<milliseconds>(
        system_clock::now().time_since_epoch()).count();
    frames = 0;
}

float FPSCounter::update() {
    frames++;
    long current = duration_cast<milliseconds>(
        system_clock::now().time_since_epoch()).count();

    float delta = (current - lastTime) / 1000.0f;

    if (delta >= 1.0f) {
        float fps = frames / delta;
        frames = 0;
        lastTime = current;
        return fps;
    }
    return 0.0f;
}