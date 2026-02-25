#include "Engine.h"
#include "FPSCounter.h"
#include <thread>
#include <jni.h>

extern JavaVM* g_vm;

static bool running = false;

void sendFPS(float fps);

void startEngine() {
    running = true;

    std::thread([](){
        FPSCounter counter;

        while (running) {
            float fps = counter.update();
            if (fps > 0) {
                sendFPS(fps);
            }
            std::this_thread::sleep_for(std::chrono::milliseconds(16));
        }
    }).detach();
}

void stopEngine() {
    running = false;
}