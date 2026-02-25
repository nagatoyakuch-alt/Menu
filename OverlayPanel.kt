package com.debugengine

import android.content.Context
import android.graphics.PixelFormat
import android.os.Build
import android.view.*

class OverlayPanel(
    context: Context,
    private val windowManager: WindowManager
) {

    private val view: View

    init {
        view = LayoutInflater.from(context)
            .inflate(R.layout.overlay_panel, null)

        val params = WindowManager.LayoutParams(
            600,
            WindowManager.LayoutParams.WRAP_CONTENT,
            if (Build.VERSION.SDK_INT >= Build.VERSION_CODES.O)
                WindowManager.LayoutParams.TYPE_APPLICATION_OVERLAY
            else
                WindowManager.LayoutParams.TYPE_PHONE,
            WindowManager.LayoutParams.FLAG_NOT_FOCUSABLE,
            PixelFormat.TRANSLUCENT
        )

        params.gravity = Gravity.CENTER
        windowManager.addView(view, params)
    }

    fun remove() {
        windowManager.removeView(view)
    }
}