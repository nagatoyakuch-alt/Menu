#pragma once

class FPSCounter {
public:
    FPSCounter();
    float update();
private:
    long lastTime;
    int frames;
};