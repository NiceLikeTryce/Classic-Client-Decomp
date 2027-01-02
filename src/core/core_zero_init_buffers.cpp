#include "wow/core.h"

#include <cstdint>

extern "C" {
void sub_1404FFA10(void* dst, std::int32_t value, std::uint64_t size); // 0x1404FFA10
extern void* kImGuiDefaultAlloc;                  // 0x141FE8010
extern void* kImGuiDefaultFree;                   // 0x141FF9560
extern const void* kStreamVtable;                 // 0x1426B6178
extern const void* kDecoderTable;                 // 0x14284E2F8
extern const void* kNetPacketVtable;              // 0x14297E568
extern const std::uint8_t kAboveBorderTable[256]; // 0x142946AC0
extern const std::uint8_t kLeftBorderTable[256];  // 0x142946AB0
extern std::uint8_t gWorkBufferA[0x5000];         // 0x142F35550
extern std::uint8_t gWorkBufferB[0x5000];         // 0x142F3A550
extern std::uint64_t gCacheKeyLo;                 // 0x1431B6F70
extern std::uint64_t gCacheKeyHi;                 // 0x1431B6F78
extern std::int32_t gCacheFlag;                   // 0x1431B6F68
extern std::uint32_t gCacheCounterA;              // 0x1431B6D10
extern std::uint32_t gCacheCounterB;              // 0x1431B6D14
extern std::uint8_t gCacheBody[0x150];            // 0x1431B6DE0
extern std::uint64_t gCacheTailPtr;               // 0x1431B6DD0
extern std::uint8_t gCacheHeader[0x70];           // 0x1431B6D60
void CacheContext_Reset(const std::uint64_t* key); // 0x141876DE0
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct ImGuiIoState {
    u64 configFlags;          // 0x00
    float displaySizeX;       // 0x08
    float displaySizeY;       // 0x0C
    float deltaTime;          // 0x10
    float iniSavingRate;      // 0x14
    const char* iniFilename;  // 0x18
    const char* logFilename;  // 0x20
    float mouseDoubleClickT;  // 0x28
    float mouseDoubleClickD;  // 0x2C
    float mouseDragThreshold; // 0x30
    i32 keyMap[22];           // 0x34..0x8B
    float keyRepeatDelay;     // 0x8C
    float keyRepeatRate;      // 0x90
    u32 pad94;                // 0x94
    void* userData;           // 0x98
    void* fonts;              // 0xA0
    float fontGlobalScale;    // 0xA8
    u8 fontAllowUserScaling;  // 0xAC
    u8 padAD[3];              // 0xAD
    void* fontDefault;        // 0xB0
    float fbScaleX;           // 0xB8
    float fbScaleY;           // 0xBC
    float fbScaleZ;           // 0xC0
    u32 configFlagA;          // 0xC4
    u16 configFlagB;          // 0xC8
    u8 padCA;                 // 0xCA
    u16 configFlagC;          // 0xCB
    u8 padCD[3];              // 0xCD
    float fpsTarget;          // 0xD0
    u32 padD4;                // 0xD4
    void* callbacks[5];       // 0xD8..0xFF
    void* allocFn;            // 0x100
    void* freeFn;             // 0x108
    void* allocUser;          // 0x110
    u32 sentinelA;            // 0x118
    u8 zeroBlockA[0x29C];     // 0x11C..0x3B7
    u32 sentinelB;            // 0x3B8
    u8 zeroBlockB[0x70];      // 0x3BC..0x42B
    float negOnesA[10];       // 0x42C..0x453
    u8 zeroBlockC[0x103C];    // 0x454..0x148F
    float negOnesB[512];      // 0x490..0xC8F (written after zeroBlockC)
    u8 padTail[0x1548 - 0x14E4];
    u64 tailPtr;              // 0x1548
    u32 tailZero;             // 0x154C
};

struct StreamBufferState {
    u8 ring[0x440];           // 0x000
    char* strAData;           // 0x440
    u64 strALen;              // 0x448
    u64 strACap;              // 0x450
    u8 strABuf[0x10];         // 0x458
    u64 slotsA[6];            // 0x468..0x497
    u32 maxChunkSize;         // 0x498
    u16 flags;                // 0x49C
    u16 pad49E;               // 0x49E
    u64 slotsB[5];            // 0x4A0..0x4C7
    char* strBData;           // 0x4C8
    u64 strBLen;              // 0x4D0
    u64 strBCap;              // 0x4D8
    u8 strBBuf[0x10];         // 0x4E0
    char* strCData;           // 0x4F0
    u64 strCLen;              // 0x4F8
    u64 strCCap;              // 0x500
    u8 strCBuf[0x28];         // 0x508
    u8 readyFlag;             // 0x530
    u8 pad531[7];             // 0x531
    u8 body[0x380];           // 0x538
    u64 buckets[4];           // 0x8B8
    u8 table[0x1C00];         // 0x8D8
    const void* vtable;       // 0x24D8
};

struct AvBlockBorders {
    u8 pad0[0x1EC];
    i32 maxRow;
    u32 pad1;
    i32 maxCol;
};

struct AvPlaneDesc {
    u8 pad0[0x08];
    i32 subsamplingX;
    i32 subsamplingY;
    u8 pad1[0x30];
    u8* above;
    u8* left;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct RenderBucket {
    u8 leadPad[0xA8];
    Vec3f itemsA[0x28];
    Vec3f itemsB[0x08];
    u64 ptr0;
    u32 pad0[3];
    u64 ptr1;
    u64 ptr2;
    u32 pad1[4];
    u64 ptr3;
    u64 ptr4;
    u64 ptr5;
    u32 pad2;
    u64 ptr6;
    u64 ptr7;
    u64 ptr8;
    u64 ptr9;
    u64 ptr10;
    u64 ptr11;
    u8 tailPad[0x34C - 0x330];
};

struct SceneBatchState {
    u64 headers[13];
    u8 body[0x10B0];
    u64 tailPtr;
    u32 count;
    u32 pad;
};

struct DspBandTable {
    u8 pad0[0x08];
    i32 bandCount;
    u8 pad1[0x14];
    const i16* bandOffsets;
    u8 pad2[0x50];
    i32 bandStride;
};

struct TextScratchBuffer {
    u8 pad0[0x124];
    i32 length;
    u32 pad1;
    i32 pendingSpaces;
    u32 pad2;
    char text[0x82];
};

struct BitsetWordBuf {
    u32 wordCount;
    u32 words[1];
};

struct IndentBuf {
    u64 header;
    i32 depth;
    char tabs[16];
};

struct WorkSlotNode {
    const void* vtable;
    u8 body[0x100];
    u64 ptrA;
    u64 ptrB;
    u64 ptrC;
    u8 flag;
    u8 pad[3];
    u32 mode;
};

struct FramePacket {
    u8 pad0[0x128];
    void (*onReset)(void*);
    u8 pad1[0x80];
    void* data;
    u8 pad2[0x0C];
    u32 capacity;
    u32 used;
};

struct ByteQueue10008 {
    u8 bytes[0x10008];
};

struct ByteBlock108 {
    u8 bytes[0x108];
};

struct ByteBlock100 {
    u8 bytes[0x100];
};

struct ByteBlock140 {
    u8 bytes[0x140];
};

struct AlignHeaderBuf {
    u8 pad0[0x4010];
    u64 tag;
};

struct SubPacketContext {
    u8 tag;
    u8 pad0[3];
    u8 body[0xC8];
    u64 versionFlags;
    u32 total;
    u32 a;
    u32 b;
    u32 c;
    u8 tail[0x18];
};

struct ZeroedContextA {
    u8 tag;
    u8 pad0[7];
    u8 body[0x150];
    u32 state;
    u8 pad1[0xE4];
    u64 tail;
};

} // namespace

// 0x141FCD190 (829B)
extern "C" void ImGuiIoState_InitDefaults(ImGuiIoState* io) {
    io->configFlagA = 0;
    io->fpsTarget = 60.0f;
    u64* tableA = reinterpret_cast<u64*>(reinterpret_cast<u8*>(io) + 0x3C0);
    for (i32 i = 0; i < 5; ++i) {
        tableA[i] = 0;
    }
    u64* tableB = reinterpret_cast<u64*>(reinterpret_cast<u8*>(io) + 0x454);
    for (i32 i = 0; i < 5; ++i) {
        tableB[i] = 0;
    }
    io->tailPtr = 0;
    io->tailZero = 0;
    io->pad94 = 0;
    io->padAD[0] = 0;
    io->padAD[1] = 0;
    io->padAD[2] = 0;
    io->padCA = 0;
    io->padCD[0] = 0;
    io->padCD[1] = 0;
    io->padCD[2] = 0;
    io->padD4 = 0;

    sub_1404FFA10(io->zeroBlockA, 0, sizeof(io->zeroBlockA));
    sub_1404FFA10(io->zeroBlockB, 0, sizeof(io->zeroBlockB));
    sub_1404FFA10(io->zeroBlockC, 0, sizeof(io->zeroBlockC));
    sub_1404FFA10(reinterpret_cast<u8*>(io) + 0x14E4, 0, 0x6C);

    io->iniFilename = "imgui.ini";
    io->logFilename = "imgui_log.txt";
    io->configFlags = 0;
    io->displaySizeX = -1.0f;
    io->displaySizeY = -1.0f;
    io->deltaTime = 1.0f / 60.0f;
    io->iniSavingRate = 5.0f;
    io->mouseDoubleClickT = 0.30f;
    io->mouseDoubleClickD = 6.0f;
    io->mouseDragThreshold = 6.0f;
    for (i32 i = 0; i < 22; ++i) {
        io->keyMap[i] = -1;
    }
    io->allocFn = kImGuiDefaultAlloc;
    io->freeFn = kImGuiDefaultFree;
    io->keyRepeatDelay = 0.275f;
    io->keyRepeatRate = 0.05f;
    io->userData = nullptr;
    io->fonts = nullptr;
    io->fontGlobalScale = 1.0f;
    io->fontDefault = nullptr;
    io->fontAllowUserScaling = 0;
    io->fbScaleX = 1.0f;
    io->fbScaleY = 1.0f;
    io->fbScaleZ = 0.0f;
    io->configFlagA = 0x100;
    io->configFlagB = 0x100;
    io->configFlagC = 1;
    io->callbacks[0] = nullptr;
    io->callbacks[1] = nullptr;
    io->callbacks[2] = nullptr;
    io->callbacks[3] = nullptr;
    io->callbacks[4] = nullptr;
    io->allocUser = nullptr;
    io->sentinelA = 0xFF7FFFFFu;
    io->zeroBlockA[0] = 0xFF;
    io->sentinelB = 0xFF7FFFFFu;
    for (i32 i = 0; i < 10; ++i) {
        io->negOnesA[i] = -1.0f;
    }
    float* negBase = reinterpret_cast<float*>(reinterpret_cast<u8*>(io) + 0x490);
    for (i32 i = 0; i < 0x200; ++i) {
        negBase[i] = -1.0f;
        negBase[i + 0x200] = -1.0f;
    }
}

// 0x1404086E0 (333B)
extern "C" StreamBufferState* StreamBufferState_Init(StreamBufferState* state) {
    sub_1404FFA10(state->ring, 0, sizeof(state->ring));
    state->maxChunkSize = 0x200000;
    state->strALen = 0;
    state->strACap = 0x8000000000000001ULL;
    state->strAData = reinterpret_cast<char*>(state->strABuf);
    state->strBLen = 0;
    state->strBCap = 0x8000000000000004ULL;
    state->strBData = reinterpret_cast<char*>(state->strBBuf);
    state->strCLen = 0;
    state->strCCap = 0x8000000000000001ULL;
    state->strCData = reinterpret_cast<char*>(state->strCBuf);
    for (i32 i = 0; i < 6; ++i) {
        state->slotsA[i] = 0;
    }
    state->flags = 0;
    for (i32 i = 0; i < 5; ++i) {
        state->slotsB[i] = 0;
    }
    state->readyFlag = 1;
    sub_1404FFA10(state->body, 0, sizeof(state->body));
    for (i32 i = 0; i < 4; ++i) {
        state->buckets[i] = 0;
    }
    sub_1404FFA10(state->table, 0, sizeof(state->table));
    state->vtable = &kStreamVtable;
    return state;
}

// 0x1423166C0 (332B)
extern "C" void AvFillPredictionBorders(const AvBlockBorders* ctx, const AvPlaneDesc* plane,
                                        u8 blockSizeIdx, u8 txSizeLog2,
                                        i32 fillByte, i32 colOffset, i32 rowOffset) {
    const i32 len = 1 << txSizeLog2;
    u8* above = plane->above + colOffset;
    u8* left = plane->left + rowOffset;

    if (fillByte != 0 && ctx->maxRow < 0) {
        const i32 limit = (ctx->maxRow >> (plane->subsamplingX + 5)) + kAboveBorderTable[blockSizeIdx];
        const i32 count = (colOffset + len <= limit) ? len : (limit - colOffset);
        if (count > 0) {
            sub_1404FFA10(above, static_cast<i8>(fillByte), static_cast<u64>(count));
        }
        if (count < len) {
            sub_1404FFA10(above + count, 0, static_cast<u64>(len - count));
        }
    } else {
        sub_1404FFA10(above, fillByte, static_cast<u64>(len));
    }

    if (fillByte != 0 && ctx->maxCol < 0) {
        const i32 limit = (ctx->maxCol >> (plane->subsamplingY + 5)) + kLeftBorderTable[blockSizeIdx];
        const i32 count = (rowOffset + len <= limit) ? len : (limit - rowOffset);
        if (count > 0) {
            sub_1404FFA10(left, static_cast<i8>(fillByte), static_cast<u64>(count));
        }
        if (count < len) {
            sub_1404FFA10(left + count, 0, static_cast<u64>(len - count));
        }
    } else {
        sub_1404FFA10(left, fillByte, static_cast<u64>(len));
    }
}

// 0x141A92590 (317B)
extern "C" SceneBatchState* SceneBatchState_Init(SceneBatchState* state) {
    for (i32 i = 0; i < 13; ++i) {
        state->headers[i] = 0;
    }
    sub_1404FFA10(state->body, 0, sizeof(state->body));
    u8* base = reinterpret_cast<u8*>(state);
    float* scaleBase = reinterpret_cast<float*>(base + 0x7C);
    scaleBase[0] = 1.0f;
    scaleBase[1] = 1.0f;
    scaleBase[2] = 1.0f;
    auto* buckets = reinterpret_cast<RenderBucket*>(base + 0xA8);
    for (i32 i = 0; i < 5; ++i) {
        for (i32 j = 0; j < 0x28; ++j) {
            buckets[i].itemsA[j] = {0.0f, 0.0f, 0.0f};
        }
        for (i32 j = 0; j < 8; ++j) {
            buckets[i].itemsB[j] = {0.0f, 0.0f, 0.0f};
        }
    }
    state->tailPtr = 0;
    state->count = 0;
    return state;
}

// 0x141D5E0C0 (280B)
extern "C" void DspScaleBands(const DspBandTable* table, const float* input, float* output,
                              const float* gains, i32 bandCount, i32 channelCount, i32 blockWidth) {
    const i32 stride = blockWidth * table->bandStride;
    i32 chBase = 0;
    for (i32 ch = 0; ch < channelCount; ++ch) {
        float* dst = output + chBase;
        const float* src = input + chBase;
        for (i32 b = 0; b < bandCount; ++b) {
            const float gain = gains[ch * table->bandCount + b];
            const i32 start = table->bandOffsets[b] * blockWidth;
            const i32 end = table->bandOffsets[b + 1] * blockWidth;
            for (i32 k = start; k < end; ++k) {
                *dst++ = gain * (*src++);
            }
        }
        const i32 written = table->bandOffsets[table->bandCount] * blockWidth;
        if (written < stride) {
            sub_1404FFA10(dst, 0, static_cast<u64>(stride - written) * sizeof(float));
        }
        chBase += stride;
    }
}

// 0x1417ADDE0 (164B)
extern "C" void CacheContext_UpdateKey(const u64* key, i32 flag) {
    if (gCacheKeyLo == key[0] && gCacheKeyHi == key[1]) {
        return;
    }
    gCacheKeyLo = key[0];
    gCacheKeyHi = key[1];
    gCacheFlag = flag;
    gCacheCounterA = 0;
    gCacheCounterB = 0;
    sub_1404FFA10(gCacheBody, 0, sizeof(gCacheBody));
    gCacheTailPtr = 0;
    sub_1404FFA10(gCacheHeader, 0, sizeof(gCacheHeader));
    CacheContext_Reset(key);
}

// 0x14047C610 (127B)
extern "C" ZeroedContextA* ZeroedContextA_Init(ZeroedContextA* ctx, u8 tag) {
    ctx->tag = tag;
    sub_1404FFA10(ctx->body, 0, sizeof(ctx->body));
    ctx->state = 0;
    ctx->tail = 0;
    return ctx;
}

// 0x142493410 (105B)
extern "C" SubPacketContext* SubPacketContext_Init(SubPacketContext* ctx, u32 a, u32 b, u32 c, u8 tag) {
    ctx->tag = tag;
    ctx->a = a;
    ctx->b = b;
    ctx->c = c;
    ctx->total = a + b + c;
    sub_1404FFA10(ctx->body, 0, sizeof(ctx->body));
    ctx->versionFlags = 0x02010000ULL;
    sub_1404FFA10(ctx->tail, 0, sizeof(ctx->tail));
    return ctx;
}

// 0x14056AA70 (103B)
extern "C" BitsetWordBuf* BitsetWordBuf_SetSingleBit(BitsetWordBuf* buf, u32 bitIndex) {
    const u32 wordIdx = bitIndex >> 5;
    sub_1404FFA10(buf->words, 0, static_cast<u64>(wordIdx) * sizeof(u32));
    buf->words[wordIdx] = 1u << (bitIndex & 31u);
    buf->wordCount = wordIdx + 1;
    return buf;
}

// 0x14020D460 (95B)
extern "C" void TextScratchBuffer_FlushSpaces(TextScratchBuffer* buf) {
    i32 count = buf->pendingSpaces;
    if (count <= 0) {
        return;
    }
    if (count > 0x80) {
        count = 0x80;
    }
    sub_1404FFA10(buf->text + buf->length, ' ', static_cast<u64>(count));
    buf->text[buf->length + count] = '\0';
    buf->length += count;
}

// 0x142493480 (93B)
extern "C" SubPacketContext* SubPacketContext_InitEmpty(SubPacketContext* ctx) {
    ctx->tag = 0;
    ctx->total = 0;
    ctx->a = 0;
    ctx->b = 0;
    ctx->c = 0;
    sub_1404FFA10(ctx->body, 0, sizeof(ctx->body));
    ctx->versionFlags = 0x02010000ULL;
    sub_1404FFA10(ctx->tail, 0, sizeof(ctx->tail));
    return ctx;
}

// 0x1423E3770 (88B)
extern "C" void IndentBuf_Pop(IndentBuf* buf) {
    const i32 next = buf->depth - 1;
    buf->depth = next;
    const i32 count = (next > 15) ? 15 : next;
    if (count > 0) {
        sub_1404FFA10(buf->tabs, '\t', static_cast<u64>(count));
    }
    buf->tabs[count] = '\0';
}

// 0x14256B940 (84B)
extern "C" WorkSlotNode* WorkSlotNode_Init(WorkSlotNode* node) {
    node->vtable = &kNetPacketVtable;
    node->mode = 2;
    node->ptrA = 0;
    node->ptrB = 0;
    node->ptrC = 0;
    node->flag = 0;
    sub_1404FFA10(node->body, 0, sizeof(node->body));
    return node;
}

// 0x1423E3870 (81B)
extern "C" void IndentBuf_Push(IndentBuf* buf) {
    const i32 next = buf->depth + 1;
    buf->depth = next;
    const i32 count = (next < 15) ? next : 15;
    if (count > 0) {
        sub_1404FFA10(buf->tabs, '\t', static_cast<u64>(count));
    }
    buf->tabs[count] = '\0';
}

// 0x141C861E0 (75B)
extern "C" void FramePacket_Reset(FramePacket* packet) {
    packet->used = 0;
    if (packet->data != nullptr) {
        sub_1404FFA10(packet->data, 0, static_cast<u64>(packet->capacity));
    }
    if (packet->onReset != nullptr) {
        packet->onReset(reinterpret_cast<u8*>(packet) + 0x38);
    }
}

// 0x1418D5780 (72B)
extern "C" void ByteQueue10008_ZeroRange(ByteQueue10008* first, ByteQueue10008* last) {
    while (first != last) {
        if (first != nullptr) {
            sub_1404FFA10(first, 0, sizeof(*first));
            *reinterpret_cast<u32*>(first->bytes + 4) = 0xFFFFFFFFu;
        }
        ++first;
    }
}

// 0x1421B2650 (70B)
extern "C" i32 AlignHeaderBuf_Init(AlignHeaderBuf* buf, u64 tag) {
    if ((reinterpret_cast<u64>(buf) & 3ULL) != 0) {
        return 1;
    }
    sub_1404FFA10(buf, 0, 0x4020);
    buf->tag = tag;
    return 0;
}

// 0x140B80AB0 (65B)
extern "C" void ByteBlock108_ZeroRange(ByteBlock108* first, ByteBlock108* last) {
    while (first != last) {
        if (first != nullptr) {
            sub_1404FFA10(first, 0, sizeof(*first));
        }
        ++first;
    }
}

// 0x140AAF800 (65B)
extern "C" void ByteBlock100_ZeroRange(ByteBlock100* first, ByteBlock100* last) {
    while (first != last) {
        if (first != nullptr) {
            sub_1404FFA10(first, 0, sizeof(*first));
        }
        ++first;
    }
}

// 0x140AA78B0 (65B)
extern "C" void ByteBlock140_ZeroRange(ByteBlock140* first, ByteBlock140* last) {
    while (first != last) {
        if (first != nullptr) {
            sub_1404FFA10(first, 0, sizeof(*first));
        }
        ++first;
    }
}

// 0x1410C9400 (48B)
extern "C" void ClearDualWorkBuffers() {
    sub_1404FFA10(gWorkBufferA, 0, sizeof(gWorkBufferA));
    sub_1404FFA10(gWorkBufferB, 0, sizeof(gWorkBufferB));
}

// 0x14020AB40 (47B)
extern "C" void InitPoolNodeHeader(void* owner, u64* node) {
    sub_1404FFA10(node, 0, 0x140);
    node[1] = reinterpret_cast<u64>(owner);
}

// 0x1411D0420 (46B)
extern "C" u64* ZeroU64Array(u64* dst, u64 count) {
    const u64 bytes = count * sizeof(u64);
    sub_1404FFA10(dst, 0, bytes);
    return dst + count;
}
