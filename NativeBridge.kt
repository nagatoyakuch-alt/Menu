package com.debugengine

object NativeBridge {

    init {
        System.loadLibrary("native-lib")
    }

    private var callback: EngineCallback? = null

    external fun startEngine()
    external fun stopEngine()

    fun setCallback(cb: EngineCallback) {
        callback = cb
    }

    @JvmStatic
    fun onNativeFPSUpdate(fps: Float) {
        callback?.onFPSUpdate(fps)
    }
}