#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

namespace {

extern "C" {
char g_va_14269f188; // 0x14269f188
char g_va_1425e4858; // 0x1425e4858
char g_va_14285dad0; // 0x14285dad0

void sub_141D01070(void* channel);
void sub_141D00D00(void* channel);
void sub_141C94720(void* panState, float pan, uint8_t force);
int32_t sub_141CCFDF0(void* stream, uint8_t* buf, uint32_t reqBytes);
uint32_t sub_140539824(void* buf, uint32_t elemSize, uint32_t count, void* file);
void sub_141D1D300(void* sys);
void sub_1404FFA10(void* dst, int32_t val, size_t size);
void sub_141CDCE40(char* dst, const char* src, uint32_t cap);
void sub_141CDCFF0(char* path);
void sub_141CA01D0(char* dst, const char* src, uint32_t cap);
int32_t sub_141CCE410(
    void* sys, const char* path, char* outA, uint32_t outCap, char* outB,
    uint16_t* outType, char* outC, uint32_t cCap, uint8_t* outFlag);
int32_t sub_141CCD870(
    void* sys, const char* path, char* outA, char* outB, char* outC,
    uint16_t type, int32_t* outHandle);
void sub_141CA1180(void* node);
}

struct SoundEngineState {
    uint8_t pad00[0x4188];
    float deltaTime;
};

struct SoundEngineHolder {
    SoundEngineState* engine;
};

struct SoundSourceParams {
    uint8_t pad00[0x3e0];
    int32_t panRaw;
};

struct SoundChannelNode {
    SoundChannelNode* next;
    uint8_t pad08[0x18];
    uint8_t panState[0x2a0];
    void* activeObj;
    uint8_t pad2c8[4];
    float timerC;
    uint8_t pad2d0[0x2c];
    float timerA;
    uint8_t pad300[0x34];
    float timerB;
    uint8_t pad338[0x50];
    SoundSourceParams* source;
};

struct SoundGroupList {
    uint8_t pad00[0x18];
    SoundEngineHolder* holder;
    SoundChannelNode head;
};

struct PcmStreamObject {
    uint8_t pad00[0x348];
    uint8_t* buffer;
    uint32_t requestBytes;
    uint32_t chunkBytes;
    uint8_t pad358[0x0c];
    uint32_t writtenBytes;
    uint32_t sampleBytes;
    uint8_t pad36c[4];
    void* fileHandle;
};

struct SoundOpenSystem {
    uint8_t pad00[0x1a8];
    uint32_t flags;
};

struct SoundListHead {
    SoundListHead* next;
    SoundListHead* prev;
    uint64_t count;
};

struct SoundNodeBase {
    void* vtable;
    uint8_t pad08[0x148];
    uint8_t active;
    uint8_t pad151[7];
    void* parent;
    SoundListHead children;
    void* extraA;
    void* extraB;
};

} // namespace

// 0x141d00ba0 (1551B) - sub_141D00BA0
extern "C" int32_t sub_141D00BA0(SoundGroupList* group) {
    SoundChannelNode* sentinel = &group->head;
    SoundChannelNode* cur = sentinel->next;
    if (cur == sentinel) {
        return 0;
    }
    const float panScale = *reinterpret_cast<const float*>(&g_va_14269f188);
    const float panBias = *reinterpret_cast<const float*>(&g_va_1425e4858);
    do {
        SoundChannelNode* next = cur->next;
        if (cur->activeObj) {
            sub_141D01070(cur);
            cur->timerA += group->holder->engine->deltaTime;
            sub_141D00D00(cur);
            cur->timerB += group->holder->engine->deltaTime;
            float pan = static_cast<float>(cur->source->panRaw) * panScale - panBias;
            sub_141C94720(cur->panState, pan, 1);
            cur->timerC += group->holder->engine->deltaTime;
        }
        cur = next;
    } while (cur != sentinel);
    return 0;
}

// 0x141d15090 (332B) - sub_141D15090
extern "C" int32_t sub_141D15090(uint8_t* innerPtr) {
    PcmStreamObject* stream = innerPtr
        ? reinterpret_cast<PcmStreamObject*>(innerPtr - 0x38)
        : nullptr;
    if (sub_141CCFDF0(stream, stream->buffer, stream->requestBytes) == 0) {
        if (stream->sampleBytes == 1) {
            for (uint32_t i = 0; i < stream->chunkBytes; ++i) {
                stream->buffer[i] ^= 0x80u;
            }
        }
        uint32_t wrote = sub_140539824(stream->buffer, 1, stream->chunkBytes, stream->fileHandle);
        stream->writtenBytes += wrote;
    }
    return 0;
}

// 0x141cce7c0 (316B) - sub_141CCE7C0
extern "C" int32_t sub_141CCE7C0(SoundOpenSystem* sys, const char* inPath, int32_t* outHandle) {
    uint8_t flag = 0;
    uint16_t formatType = 0;
    char normPath[0x400];
    char bufA[0x400];
    char bufB[0x400];
    char bufC[0x1000];

    sub_141D1D300(sys);
    *outHandle = -1;
    sub_1404FFA10(bufC, 0, sizeof(bufC));
    if ((sys->flags & 4u) != 0) {
        sub_141CDCE40(normPath, inPath, 0x200);
        sub_141CDCFF0(normPath);
    } else {
        sub_141CA01D0(normPath, inPath, 0x400);
    }
    int32_t rc = sub_141CCE410(sys, normPath, bufB, 0x3ff, bufA, &formatType, bufC, 0x1000, &flag);
    if (rc != 0) {
        return rc;
    }
    if (flag != 0) {
        return 0x50;
    }
    return sub_141CCD870(sys, normPath, bufB, bufA, bufC, formatType, outHandle);
}

// 0x141cdfff0 (270B) - sub_141CDFFF0
extern "C" SoundNodeBase* sub_141CDFFF0(SoundNodeBase* node) {
    sub_141CA1180(node);
    node->vtable = &g_va_14285dad0;
    node->children.next = &node->children;
    node->children.prev = &node->children;
    node->children.count = 0;
    node->extraA = nullptr;
    node->parent = nullptr;
    node->extraB = nullptr;
    node->active = 0;
    return node;
}
