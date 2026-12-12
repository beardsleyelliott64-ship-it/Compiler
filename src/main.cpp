#include <string>
#include "modloader.hpp"
#include <android/log.h>

#define LOG_TAG "PhantomGTInfo"
#define LOGI(...) __android_log_print(ANDROID_LOG_INFO, LOG_TAG, __VA_ARGS__)
#define LOGW(...) __android_log_print(ANDROID_LOG_WARN, LOG_TAG, __VA_ARGS__)

extern "C" __attribute__((visibility("default")))
void setup(ModInfo& info) {
    info.id = "phantom.gt.info";
    info.version = "0.1.0";
}

extern "C" __attribute__((visibility("default")))
void init() {
    LOGI("Phantom Gorilla Tag Info plugin initialized.");
}

extern "C" __attribute__((visibility("default")))
void load() {
    LOGI("Phantom Gorilla Tag Info plugin loaded after IL2CPP initialization.");
    LOGI("Plugin base is active; in-game overlay integration is not included yet.");
}
