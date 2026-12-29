#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TactPatchKey {
    uint8_t length;
    uint8_t bytes[23];
};
static_assert(sizeof(TactPatchKey) == 24, "TactPatchKey size mismatch");

struct TactPatchActionResult {
    int32_t status;              // 0x00 (0)
    uint32_t pad04;              // 0x04 (4)
    uint64_t userTag;            // 0x08 (8)
    uint64_t bytesProcessed;     // 0x10 (16)
    int32_t asyncToken;          // 0x18 (24)
    uint8_t isAsync;             // 0x1C (28)
    uint8_t pad1D[3];            // 0x1D (29)
};
static_assert(sizeof(TactPatchActionResult) == 32, "TactPatchActionResult size mismatch");
static_assert(offsetof(TactPatchActionResult, bytesProcessed) == 16, "TactPatchActionResult::bytesProcessed");
static_assert(offsetof(TactPatchActionResult, isAsync) == 28, "TactPatchActionResult::isAsync");

struct TactPatchActionRequest {
    uint32_t opType;             // 0x00 (0)
    TactPatchKey contentKey;     // 0x04 (4)
    uint8_t pad1C[4];            // 0x1C (28)
    uint64_t spanLo;             // 0x20 (32)
    uint64_t userTag;            // 0x28 (40)
    uint64_t pad30;              // 0x30 (48)
    uint64_t expectedSize;       // 0x38 (56)
    uint64_t pad40;              // 0x40 (64)
    uint32_t actionFlags;        // 0x48 (72)
    uint32_t pad4C;              // 0x4C (76)
    uint64_t tailData;           // 0x50 (80)
};
static_assert(sizeof(TactPatchActionRequest) == 88, "TactPatchActionRequest size mismatch");
static_assert(offsetof(TactPatchActionRequest, contentKey) == 4, "TactPatchActionRequest::contentKey");
static_assert(offsetof(TactPatchActionRequest, userTag) == 40, "TactPatchActionRequest::userTag");
static_assert(offsetof(TactPatchActionRequest, expectedSize) == 56, "TactPatchActionRequest::expectedSize");
static_assert(offsetof(TactPatchActionRequest, actionFlags) == 72, "TactPatchActionRequest::actionFlags");

struct TactPatchCacheEntry {
    TactPatchKey contentKey;     // 0x00 (0)
    uint64_t decodedSize;        // 0x18 (24)
    TactPatchKey baseKey;        // 0x20 (32)
    uint64_t patchSize;          // 0x38 (56)
    TactPatchKey patchKey;       // 0x40 (64)
    uint64_t pad58;              // 0x58 (88)
    int32_t patchType;           // 0x60 (96)
    uint32_t pad64;              // 0x64 (100)
};
static_assert(sizeof(TactPatchCacheEntry) == 104, "TactPatchCacheEntry size mismatch");
static_assert(offsetof(TactPatchCacheEntry, decodedSize) == 24, "TactPatchCacheEntry::decodedSize");
static_assert(offsetof(TactPatchCacheEntry, baseKey) == 32, "TactPatchCacheEntry::baseKey");
static_assert(offsetof(TactPatchCacheEntry, patchSize) == 56, "TactPatchCacheEntry::patchSize");
static_assert(offsetof(TactPatchCacheEntry, patchKey) == 64, "TactPatchCacheEntry::patchKey");
static_assert(offsetof(TactPatchCacheEntry, patchType) == 96, "TactPatchCacheEntry::patchType");

struct TactPatchCandidateEntry {
    TactPatchKey baseKey;        // 0x00 (0)
    uint64_t patchSize;          // 0x18 (24)
    TactPatchKey patchKey;       // 0x20 (32)
    uint64_t pad38;              // 0x38 (56)
    int32_t patchType;           // 0x40 (64)
    uint32_t pad44;              // 0x44 (68)
};
static_assert(sizeof(TactPatchCandidateEntry) == 72, "TactPatchCandidateEntry size mismatch");
static_assert(offsetof(TactPatchCandidateEntry, patchSize) == 24, "TactPatchCandidateEntry::patchSize");
static_assert(offsetof(TactPatchCandidateEntry, patchKey) == 32, "TactPatchCandidateEntry::patchKey");
static_assert(offsetof(TactPatchCandidateEntry, patchType) == 64, "TactPatchCandidateEntry::patchType");

struct TactPatchContainerVtable {
    uint8_t pad00[24];
    void (*executeAction)(void* self, TactPatchActionResult* outResult, const TactPatchActionRequest* req);
};

struct TactPatchObserverVtable {
    void (*onDirectFallback)(void* self, const TactPatchKey* contentKey);
    void (*onAccessError)(void* self, const TactPatchKey* contentKey, const char* message);
    void (*onPatchError)(void* self, const TactPatchKey* contentKey, const char* formattedMsg);
    void (*onPatchAttempt)(void* self, const TactPatchKey* contentKey, const TactPatchKey* baseKey, const TactPatchKey* patchKey, int32_t patchType);
};

struct TactPatchErrorNode {
    TactPatchErrorNode* parent;
    TactPatchErrorNode* left;
    TactPatchErrorNode* right;
    uint8_t color;
    uint8_t pad19[7];
    const char* keyData;         // 0x20 (32)
    uint64_t keyLength;          // 0x28 (40)
    uint64_t keyCapFlags;        // 0x30 (48)
    uint8_t keyInline[16];       // 0x38 (56)
    void* errorStatus;           // 0x48 (72)
};
static_assert(sizeof(TactPatchErrorNode) == 80, "TactPatchErrorNode size mismatch");
static_assert(offsetof(TactPatchErrorNode, keyData) == 32, "TactPatchErrorNode::keyData");
static_assert(offsetof(TactPatchErrorNode, errorStatus) == 72, "TactPatchErrorNode::errorStatus");

struct TactPatchErrorMap {
    TactPatchErrorNode* root;
    TactPatchErrorNode* leftmost;
    TactPatchErrorNode* rightmost;
    uint8_t pad18[8];
    uint64_t size;
};

struct TactPatchHandler {
    uint8_t pad00[16];
    TactPatchContainerVtable** mainContainer;   // 0x10 (16)
    void* baseSource;                           // 0x18 (24)
    TactPatchContainerVtable** patchContainer;  // 0x20 (32)
    void* patchManifest;                        // 0x28 (40)
    void* asyncQueue;                           // 0x30 (48)
    TactPatchObserverVtable** observer;         // 0x38 (56)
    TactPatchCacheEntry inlineCache[1];         // 0x40 (64)
    uint64_t inlineCacheCount;                  // 0xA8 (168)
    uint64_t workMemLimit;                      // 0xB0 (176)
    uint64_t maxPatchBytes;                     // 0xB8 (184)
    uint64_t errorMapMutex;                     // 0xC0 (192)
    TactPatchErrorMap errorMap;                 // 0xC8 (200)
};
static_assert(offsetof(TactPatchHandler, mainContainer) == 16, "TactPatchHandler::mainContainer");
static_assert(offsetof(TactPatchHandler, patchContainer) == 32, "TactPatchHandler::patchContainer");
static_assert(offsetof(TactPatchHandler, patchManifest) == 40, "TactPatchHandler::patchManifest");
static_assert(offsetof(TactPatchHandler, observer) == 56, "TactPatchHandler::observer");
static_assert(offsetof(TactPatchHandler, inlineCache) == 64, "TactPatchHandler::inlineCache");
static_assert(offsetof(TactPatchHandler, inlineCacheCount) == 168, "TactPatchHandler::inlineCacheCount");
static_assert(offsetof(TactPatchHandler, maxPatchBytes) == 184, "TactPatchHandler::maxPatchBytes");
static_assert(offsetof(TactPatchHandler, errorMap) == 200, "TactPatchHandler::errorMap");

TactPatchActionResult* TactPatchHandlerApplyBsPatch(
    TactPatchHandler* handler,
    TactPatchActionResult* outResult,
    const TactPatchActionRequest* request);

} // namespace wow
