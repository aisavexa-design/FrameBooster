#ifndef FRAMEBOOSTER_H
#define FRAMEBOOSTER_H

#include <cstdint>

namespace framebooster {

// Engine ka version string
const char* version();

// Engine instance banata hai. Return value ek handle hai (0 = failure).
std::uintptr_t createEngine();

// Engine instance band karta hai.
void destroyEngine(std::uintptr_t handle);

// Ab tak kitne frames process hue (abhi placeholder, sirf counter).
int64_t frameCount(std::uintptr_t handle);

}  // namespace framebooster

#endif  // FRAMEBOOSTER_H
