#include <jni.h>

#include "framebooster.h"

extern "C" {

JNIEXPORT jstring JNICALL
Java_com_framebooster_app_NativeEngine_nativeVersion(JNIEnv* env, jobject /* thiz */) {
    return env->NewStringUTF(framebooster::version());
}

JNIEXPORT jlong JNICALL
Java_com_framebooster_app_NativeEngine_nativeCreate(JNIEnv* /* env */, jobject /* thiz */) {
    return static_cast<jlong>(framebooster::createEngine());
}

JNIEXPORT void JNICALL
Java_com_framebooster_app_NativeEngine_nativeDestroy(JNIEnv* /* env */, jobject /* thiz */, jlong handle) {
    framebooster::destroyEngine(static_cast<std::uintptr_t>(handle));
}

JNIEXPORT jlong JNICALL
Java_com_framebooster_app_NativeEngine_nativeFrameCount(JNIEnv* /* env */, jobject /* thiz */, jlong handle) {
    return static_cast<jlong>(framebooster::frameCount(static_cast<std::uintptr_t>(handle)));
}

}  // extern "C"
