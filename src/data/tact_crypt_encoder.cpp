#include "wow/tact_crypt_encoder.h"

#include <cstring>

namespace wow {

extern "C" {
void     TactEncLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
void*    TactEncLogAppendU64(void* rec, uint64_t val);
void*    TactEncLogAppendStr(void* rec, const char* str);
void     TactEncLogCommit(TactLogRecord* rec);
void     TactEncLogFlush(TactLogRecord* rec);
uint8_t  TactHexIsValid(const char* hexStr);
uint64_t TactHexDecode(const char* hexStr, uint64_t hexLen, void* outBuf);
void*    TactEncBlzAlloc(uint64_t bytes, uint64_t tag, const char* file, uint32_t hash, uint32_t line);
void     TactEncBlzFree(void* ptr);
uint32_t TactCryptStreamCreate(void** outStream, int32_t algoId, const void* keyBytes, uint64_t keyLen, const void* ivBytes, uint64_t ivLen, uint64_t streamArg, uint64_t blockSize, uint64_t keyringArg, uint64_t extraArg);
void     TactCryptStreamDestroy(void** streamPtr);
void*    TactEncoderChunkPoolAlloc(uint64_t bytes);
void     TactEncoderNodeDestroy(TactCryptEncoderNode* node);
}

static constexpr const char* kEncoderSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Encoder.cpp";

static uint32_t TactEncFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

uint32_t TactCreateCryptEncoder(TactCryptEncoderNode** outNode,
                                uint64_t streamArg,
                                const TactCryptEncoderArgs* args,
                                uint64_t argCount,
                                uint64_t keyringArg,
                                uint64_t extraArg)
{
    if (argCount < 3 || argCount > 4) {
        TactLogRecord rec{};
        rec.format = "CryptEncoder creation failed - %d";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "Encoder";
        TactEncLogBegin(&rec, kEncoderSrc, 721);
        TactEncLogAppendU64(&rec, argCount);
        TactEncLogCommit(&rec);
        TactEncLogFlush(&rec);
        return 2;
    }

    const char* keyHex = args->keyHex;
    const char* ivHex = args->ivHex;
    uint64_t keyHexLen = std::strlen(keyHex);
    uint64_t ivHexLen = std::strlen(ivHex);

    if (keyHexLen == 0 || TactHexIsValid(keyHex) == 0 || TactHexIsValid(ivHex) == 0) {
        TactLogRecord rec{};
        rec.format = "CryptEncoder creation failed - wrong key(%d, %s, %s)";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "Encoder";
        TactEncLogBegin(&rec, kEncoderSrc, 730);
        void* s1 = TactEncLogAppendU64(&rec, keyHexLen);
        void* s2 = TactEncLogAppendStr(s1, keyHex);
        TactEncLogAppendStr(s2, ivHex);
        TactEncLogCommit(&rec);
        TactEncLogFlush(&rec);
        return 2;
    }

    uint32_t pathHash = TactEncFnv1a(kEncoderSrc);
    void* keyBuf = TactEncBlzAlloc(keyHexLen >> 1, 11, kEncoderSrc, pathHash, 733);
    uint64_t keyLen = TactHexDecode(keyHex, keyHexLen, keyBuf);

    void* ivBuf = nullptr;
    uint64_t ivLen = 0;
    if (ivHexLen != 0) {
        ivBuf = TactEncBlzAlloc(ivHexLen >> 1, 11, kEncoderSrc, pathHash, 737);
        ivLen = TactHexDecode(ivHex, ivHexLen, ivBuf);
    }

    int32_t algoId = 0;
    if (argCount == 4) {
        const char* algo = args->algoName;
        if (std::strcmp(algo, "salsa20") == 0) {
            algoId = 0;
        } else if (std::strcmp(algo, "arc4") == 0 || std::strcmp(algo, "rc4") == 0) {
            algoId = 1;
        } else {
            TactLogRecord rec{};
            rec.format = "CryptEncoder creation failed: unrecognized algorithm '%s'";
            rec.buffer = rec.inlineText;
            rec.capacity = 512;
            rec.severity = 4;
            rec.category = "Encoder";
            TactEncLogBegin(&rec, kEncoderSrc, 755);
            TactEncLogAppendStr(&rec, algo);
            TactEncLogCommit(&rec);
            TactEncLogFlush(&rec);
            if (ivBuf != nullptr) TactEncBlzFree(ivBuf);
            if (keyBuf != nullptr) TactEncBlzFree(keyBuf);
            return 2;
        }
    }

    void* cryptStream = nullptr;
    uint32_t status = TactCryptStreamCreate(
        &cryptStream, algoId, keyBuf, keyLen, ivBuf, ivLen, streamArg, args->blockSize, keyringArg, extraArg);

    if (status == 0) {
        auto* node = static_cast<TactCryptEncoderNode*>(TactEncoderChunkPoolAlloc(sizeof(TactCryptEncoderNode)));
        if (node != nullptr) {
            node->encoderKind = 3;
            node->cryptHandle = cryptStream;
            cryptStream = nullptr;
            node->streamArg = streamArg;
            node->field18 = 0;
            node->field20 = 0;
            node->keyringArg = keyringArg;
        }
        TactCryptEncoderNode* oldNode = *outNode;
        *outNode = node;
        if (oldNode != nullptr) {
            TactEncoderNodeDestroy(oldNode);
        }
    }

    if (cryptStream != nullptr) {
        TactCryptStreamDestroy(&cryptStream);
    }
    if (ivBuf != nullptr) {
        TactEncBlzFree(ivBuf);
    }
    if (keyBuf != nullptr) {
        TactEncBlzFree(keyBuf);
    }
    return status;
}

} // namespace wow
