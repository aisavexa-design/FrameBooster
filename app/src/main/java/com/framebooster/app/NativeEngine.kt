package com.framebooster.app

object NativeEngine {

    init {
        // CMake target "framebooster" se libframebooster.so banti hai
        System.loadLibrary("framebooster")
    }

    external fun nativeVersion(): String
    external fun nativeCreate(): Long
    external fun nativeDestroy(handle: Long)
    external fun nativeFrameCount(handle: Long): Long

    fun version(): String = nativeVersion()
    fun create(): Long = nativeCreate()
    fun destroy(handle: Long) = nativeDestroy(handle)
    fun frameCount(handle: Long): Long = nativeFrameCount(handle)
}
