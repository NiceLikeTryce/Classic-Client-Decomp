#include "wow/data.h"

#include <cstdint>

namespace {
struct CipherCapPair {
    std::int32_t modeId;
    std::int32_t mappedId;
};
inline std::int32_t LookupCapId(std::int32_t modeId, const CipherCapPair* begin, const CipherCapPair* end) {
    for (const CipherCapPair* it = begin; it != end; ++it) {
        if (it->modeId == modeId) {
            return it->mappedId;
        }
    }
    return -1;
}
} // namespace

extern "C" {
// 0x142100280
bool sub_142100280(std::int32_t mappedMode);
// 0x142102310
bool sub_142102310(std::int32_t mappedAlg);
// 0x142102350
bool sub_142102350(std::int32_t mappedAlg);
// 0x142907308
extern const CipherCapPair g_cipherCapMap_142907308[];
// 0x142907340
extern const CipherCapPair g_cipherCapMap_142907340[];
// 0x142907378
extern const CipherCapPair g_cipherCapMap_142907378[];
// 0x1429073D8
extern const CipherCapPair g_cipherCapMap_1429073D8[];
// 0x142907410
extern const CipherCapPair g_cipherCapMap_142907410[];
// 0x142907448
extern const CipherCapPair g_cipherCapMap_142907448[];
// 0x142907480
extern const CipherCapPair g_cipherCapMap_142907480[];
} // extern "C"

// 0x142105180 (135B)
bool DataCipher_IsSupported_142105180(std::int32_t modeId) {
    if (!sub_142100280(LookupCapId(modeId, g_cipherCapMap_142907448, g_cipherCapMap_142907480))) {
        return false;
    }
    return sub_142102310(LookupCapId(modeId, g_cipherCapMap_142907308, g_cipherCapMap_142907340));
}

// 0x142105210 (135B)
bool DataCipher_IsSupported_142105210(std::int32_t modeId) {
    if (!sub_142100280(LookupCapId(modeId, g_cipherCapMap_142907448, g_cipherCapMap_142907480))) {
        return false;
    }
    return sub_142102350(LookupCapId(modeId, g_cipherCapMap_142907340, g_cipherCapMap_142907378));
}

// 0x1421052A0 (135B)
bool DataCipher_IsSupported_1421052A0(std::int32_t modeId) {
    if (!sub_142100280(LookupCapId(modeId, g_cipherCapMap_1429073D8, g_cipherCapMap_142907410))) {
        return false;
    }
    return sub_142102310(LookupCapId(modeId, g_cipherCapMap_142907308, g_cipherCapMap_142907340));
}

// 0x142105330 (135B)
bool DataCipher_IsSupported_142105330(std::int32_t modeId) {
    if (!sub_142100280(LookupCapId(modeId, g_cipherCapMap_1429073D8, g_cipherCapMap_142907410))) {
        return false;
    }
    return sub_142102350(LookupCapId(modeId, g_cipherCapMap_142907340, g_cipherCapMap_142907378));
}

// 0x1421053C0 (135B)
bool DataCipher_IsSupported_1421053C0(std::int32_t modeId) {
    if (!sub_142100280(LookupCapId(modeId, g_cipherCapMap_142907410, g_cipherCapMap_142907448))) {
        return false;
    }
    return sub_142102310(LookupCapId(modeId, g_cipherCapMap_142907308, g_cipherCapMap_142907340));
}

// 0x142105450 (135B)
bool DataCipher_IsSupported_142105450(std::int32_t modeId) {
    if (!sub_142100280(LookupCapId(modeId, g_cipherCapMap_142907410, g_cipherCapMap_142907448))) {
        return false;
    }
    return sub_142102350(LookupCapId(modeId, g_cipherCapMap_142907340, g_cipherCapMap_142907378));
}
