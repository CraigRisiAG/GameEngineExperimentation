// This file defines the JNI interface for Godot plugins on Android.
// It declares the native functions for registering singletons, methods,
// and GDNative libraries with the Godot engine.
#ifndef GODOT_PLUGIN_JNI_H
#define GODOT_PLUGIN_JNI_H

#include <android/log.h>
#include <jni.h>

extern "C" {
JNIEXPORT void JNICALL
Java_org_godotengine_godot_plugin_GodotPlugin_nativeRegisterSingleton(
    JNIEnv *env, jobject obj, jstring name);
JNIEXPORT void JNICALL
Java_org_godotengine_godot_plugin_GodotPlugin_nativeRegisterMethod(
    JNIEnv *env, jobject obj, jstring sname, jstring name, jstring ret,
    jobjectArray args);
JNIEXPORT void JNICALL
Java_org_godotengine_godot_plugin_GodotPlugin_nativeRegisterGDNativeLibraries(
    JNIEnv *env, jobject obj, jobjectArray gdnlib_paths);
}

#endif // GODOT_PLUGIN_JNI_H
