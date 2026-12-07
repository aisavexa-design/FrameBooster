#include "framebooster.h"

#include <atomic>
#include <memory>

namespace framebooster {

namespace {

struct EngineState {
    std::atomic<int64_t> frames{0};
};

}  // namespace

const char* version() {
    return "0.1.0-m3";
}

std::uintptr_t createEngine() {
    auto* state = new (std::nothrow) EngineState();
    return reinterpret_cast<std::uintptr_t>(state);
}

void destroyEngine(std::uintptr_t handle) {
    if (handle == 0) {
        return;
    }
    delete reinterpret_cast<EngineState*>(handle);
}

int64_t frameCount(std::uintptr_t handle) {
    if (handle == 0) {
        return -1;
    }
    return reinterpret_cast<EngineState*>(handle)->frames.load();
}

}  // namespace framebooster
