#include "wow/net.h"

// 0x14253C970 (267B)
float* NetVec12_AddInPlace_14253C970(float* dst, const float* src) {
    for (int i = 0; i < 12; ++i) {
        dst[i] += src[i];
    }
    return dst;
}
