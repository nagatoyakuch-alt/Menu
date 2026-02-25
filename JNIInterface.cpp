#include <jni.h>
#include "../core/Engine.h"

JavaVM* g_vm = nullptr;

extern "C"
JNIEXPORT void JNICALL
Java_com_debugengine_NativeBridge_startEngine(JNIEnv*, jobject) {
    startEngine();
}

extern "C"
JNIEXPORT void JNICALL
Java_com_debugengine_NativeBridge_stopEngine(JNIEnv*, jobject) {
    stopEngine();
}