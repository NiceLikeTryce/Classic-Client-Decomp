#include "wow/data.h"
#include <cstdint>

namespace {
struct CipherModePair {
    std::int32_t keyId;
    std::int32_t mappedMode;
};

struct CipherCtxA_Large {
    std::uint8_t header[0x1F0];
    std::uint8_t subCtx[0x2014];
    std::int32_t modeId; // +0x2204
};

struct CipherCtxA_Small {
    std::uint8_t header[0x1F0];
    std::uint8_t subCtx[0x54];
    std::int32_t modeId; // +0x244
};

struct CipherCtxB_Large {
    std::uint8_t header[0x170];
    std::uint8_t subCtx[0x2014];
    std::int32_t modeId; // +0x2184
};

struct CipherCtxB_Small {
    std::uint8_t header[0x170];
    std::uint8_t subCtx[0x54];
    std::int32_t modeId; // +0x1C4
};

struct CipherCtxC_Large {
    std::uint8_t header[0x1B0];
    std::uint8_t subCtx[0x2014];
    std::int32_t modeId; // +0x21C4
};

struct CipherCtxC_Small {
    std::uint8_t header[0x1B0];
    std::uint8_t subCtx[0x54];
    std::int32_t modeId; // +0x204
};

inline std::int32_t LookupMode(std::int32_t keyId, const CipherModePair* begin, const CipherModePair* end) {
    for (const CipherModePair* it = begin; it != end; ++it) {
        if (it->keyId == keyId) {
            return it->mappedMode;
        }
    }
    return -1;
}
} // namespace

extern "C" {
// 0x142907308
extern const CipherModePair g_cipherMap_142907308[];
// 0x142907340
extern const CipherModePair g_cipherMap_142907340[];
// 0x142907378
extern const CipherModePair g_cipherMap_142907378[];
// 0x1429073D8
extern const CipherModePair g_cipherMap_1429073D8[];
// 0x142907410
extern const CipherModePair g_cipherMap_142907410[];
// 0x142907448
extern const CipherModePair g_cipherMap_142907448[];
// 0x142907480
extern const CipherModePair g_cipherMap_142907480[];
// 0x141F82F00
void sub_141F82F00(void* subCtx, std::int32_t algoId);
// 0x1420FFF30
void sub_1420FFF30(void* cipher, std::uint8_t* outBlock, const std::uint8_t* zeroIv, std::uint32_t length);
// 0x142100080
void sub_142100080(void* cipher, std::uint8_t* outBlock, const std::uint8_t* zeroIv, std::uint32_t length);
// 0x1421001D0
void sub_1421001D0(void* cipher, std::uint8_t* outBlock, const std::uint8_t* zeroIv, std::uint32_t length);
// 0x1421004F0
void sub_1421004F0(void* cipher, const void* key);
// 0x142100500
void sub_142100500(void* cipher, const void* key);
// 0x142100510
void sub_142100510(void* cipher, const void* key);
// 0x142100750
void sub_142100750(void* cipher, std::uint8_t* digest, const std::uint8_t* zeroIv);
// 0x142102200
void sub_142102200(void* cipher, std::int32_t mode);
// 0x142102210
void sub_142102210(void* cipher, std::int32_t mode);
// 0x142102220
void sub_142102220(void* cipher, std::int32_t mode);
// 0x1421027A0
void sub_1421027A0(void* subCtx, const std::uint8_t* block);
} // extern "C"

// 0x142105510 (230B)
void DataCipher_InitAndDerive_142105510(CipherCtxA_Large* ctx, const void* key) {
    sub_142102200(ctx, LookupMode(ctx->modeId, g_cipherMap_142907448, g_cipherMap_142907480));
    sub_1421004F0(ctx, key);
    std::uint8_t zeroIv[16]{};
    std::uint8_t stateBlock[32]{};
    std::uint8_t derivedKey[16]{};
    sub_142100750(ctx, stateBlock, zeroIv);
    sub_1420FFF30(ctx, stateBlock, derivedKey, 16u);
    sub_141F82F00(ctx->subCtx, LookupMode(ctx->modeId, g_cipherMap_142907308, g_cipherMap_142907340));
    sub_1421027A0(ctx->subCtx, derivedKey);
}

// 0x142105600 (230B)
void DataCipher_InitAndDerive_142105600(CipherCtxA_Small* ctx, const void* key) {
    sub_142102200(ctx, LookupMode(ctx->modeId, g_cipherMap_142907448, g_cipherMap_142907480));
    sub_1421004F0(ctx, key);
    std::uint8_t zeroIv[16]{};
    std::uint8_t stateBlock[32]{};
    std::uint8_t derivedKey[16]{};
    sub_142100750(ctx, stateBlock, zeroIv);
    sub_1420FFF30(ctx, stateBlock, derivedKey, 16u);
    sub_141F82F00(ctx->subCtx, LookupMode(ctx->modeId, g_cipherMap_142907340, g_cipherMap_142907378));
    sub_1421027A0(ctx->subCtx, derivedKey);
}

// 0x1421056F0 (230B)
void DataCipher_InitAndDerive_1421056F0(CipherCtxB_Large* ctx, const void* key) {
    sub_142102210(ctx, LookupMode(ctx->modeId, g_cipherMap_1429073D8, g_cipherMap_142907410));
    sub_142100500(ctx, key);
    std::uint8_t zeroIv[16]{};
    std::uint8_t stateBlock[32]{};
    std::uint8_t derivedKey[16]{};
    sub_142100750(ctx, stateBlock, zeroIv);
    sub_142100080(ctx, stateBlock, derivedKey, 16u);
    sub_141F82F00(ctx->subCtx, LookupMode(ctx->modeId, g_cipherMap_142907308, g_cipherMap_142907340));
    sub_1421027A0(ctx->subCtx, derivedKey);
}

// 0x1421057E0 (230B)
void DataCipher_InitAndDerive_1421057E0(CipherCtxB_Small* ctx, const void* key) {
    sub_142102210(ctx, LookupMode(ctx->modeId, g_cipherMap_1429073D8, g_cipherMap_142907410));
    sub_142100500(ctx, key);
    std::uint8_t zeroIv[16]{};
    std::uint8_t stateBlock[32]{};
    std::uint8_t derivedKey[16]{};
    sub_142100750(ctx, stateBlock, zeroIv);
    sub_142100080(ctx, stateBlock, derivedKey, 16u);
    sub_141F82F00(ctx->subCtx, LookupMode(ctx->modeId, g_cipherMap_142907340, g_cipherMap_142907378));
    sub_1421027A0(ctx->subCtx, derivedKey);
}

// 0x1421058D0 (230B)
void DataCipher_InitAndDerive_1421058D0(CipherCtxC_Large* ctx, const void* key) {
    sub_142102220(ctx, LookupMode(ctx->modeId, g_cipherMap_142907410, g_cipherMap_142907448));
    sub_142100510(ctx, key);
    std::uint8_t zeroIv[16]{};
    std::uint8_t stateBlock[32]{};
    std::uint8_t derivedKey[16]{};
    sub_142100750(ctx, stateBlock, zeroIv);
    sub_1421001D0(ctx, stateBlock, derivedKey, 16u);
    sub_141F82F00(ctx->subCtx, LookupMode(ctx->modeId, g_cipherMap_142907308, g_cipherMap_142907340));
    sub_1421027A0(ctx->subCtx, derivedKey);
}

// 0x1421059C0 (230B)
void DataCipher_InitAndDerive_1421059C0(CipherCtxC_Small* ctx, const void* key) {
    sub_142102220(ctx, LookupMode(ctx->modeId, g_cipherMap_142907410, g_cipherMap_142907448));
    sub_142100510(ctx, key);
    std::uint8_t zeroIv[16]{};
    std::uint8_t stateBlock[32]{};
    std::uint8_t derivedKey[16]{};
    sub_142100750(ctx, stateBlock, zeroIv);
    sub_1421001D0(ctx, stateBlock, derivedKey, 16u);
    sub_141F82F00(ctx->subCtx, LookupMode(ctx->modeId, g_cipherMap_142907340, g_cipherMap_142907378));
    sub_1421027A0(ctx->subCtx, derivedKey);
}
