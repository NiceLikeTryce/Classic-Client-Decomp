#include "wow/core.h"

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct OwnedStreamVtable {
    void* slot00;
    void* slot08;
    void* slot10;
    std::uint64_t (*queryHeader)(void* self);
};

struct OwnedStreamBase {
    const OwnedStreamVtable* vtable;
};

struct StreamMsgBuffer {
    const void* vtable;
    OwnedStreamBase* stream;
    void* auxOwner;
    std::uint64_t headerValue;
    std::uint32_t flags;
    std::uint32_t pad24;
    std::uint8_t* vecData;
    std::size_t vecSize;
    std::size_t vecCap;
    std::uint64_t reserved40[8];
    char* strPtr;
    std::size_t strLen;
    std::uint64_t strCap;
    char inlineBuf[0x10];
    std::uint16_t queueSlotA;
    std::uint8_t padAA[6];
    std::uint64_t queueSlotB;
    std::uint16_t queueSlotC;
};

struct RangeItem56 {
    std::uint32_t tag;
    std::uint32_t pad04;
    std::uint64_t partA[3];
    std::uint64_t partB[3];
};
static_assert(sizeof(RangeItem56) == 0x38, "RangeItem56 size");

struct StateLoopObject {
    std::uint8_t pad00[0x10];
    std::uint8_t body[0x48];
    std::uint8_t context[0x18];
    std::uint32_t state;
};

struct PairSlotDescriptor {
    std::uint64_t low;
    std::uint64_t high;
};

struct PairSlotVtable {
    std::uint8_t pad00[0x88];
    bool (*invoke)(void* self, std::uint32_t zero, void* ctx, std::uint32_t count, void* extra, std::uint8_t flag);
};

struct PairSlotHandler {
    const PairSlotVtable* vtable;
};

struct TrackedSubItem {
    std::uint64_t data;
};

struct TrackedRecord {
    std::uint32_t v0;
    std::uint32_t v4;
    std::uint32_t v8;
    std::uint32_t vC;
    std::uint64_t v10;
    std::uint32_t v18;
    std::uint64_t optLow;
    std::uint32_t optHigh;
    std::uint8_t hasOpt;
    std::uint8_t pad29[0xC7];
    TrackedSubItem* items;
    std::size_t itemCount;
};

struct StaticLinkNode {
    StaticLinkNode* next;
    std::uintptr_t prevTagged;
};

struct StaticListOwner {
    const void* vtable;
    std::uint8_t pad08[0x08];
    StaticLinkNode head;
    std::uint8_t pad20[0x08];
    std::uint8_t listBody[8];
};

struct JsonWriterVtable {
    std::uint8_t pad00[0x38];
    void (*writeString)(void* self, const char* str);
    void (*beginObject)(void* self);
    void (*writeKey)(void* self, const char* key);
    void (*endObject)(void* self);
};

struct JsonWriterObj {
    const JsonWriterVtable* vtable;
};

struct TypedJsonSerializer {
    std::uint8_t pad00[0x08];
    JsonWriterObj* writer;
};

struct GoogleClosure {
    const void* vtable;
    void (*callback)();
    bool selfDeleting;
};

struct MpValue24 {
    std::uint64_t words[3];
};

struct Record37 {
    std::uint8_t bytes16[0x10];
    std::uint32_t slotHandleA;
    std::uint64_t slotFlagA;
    std::uint32_t slotCountA;
    std::uint32_t slotValueC;
    std::uint8_t slotFlagB;
};

struct RecordFields20To29 {
    std::uint8_t pad00[0x20];
    std::uint32_t slotValueC;
    std::uint32_t slotFlagB;
    std::uint8_t slotHandleC;
    std::uint8_t queueByteFlag;
};

struct SlotEntry16 {
    void* primary;
    void* secondary;
};

struct SlotEntryOwner {
    std::uint8_t pad00[0x168];
    SlotEntry16 slots[16];
};

struct SlotEntryStatus {
    SlotEntry16* entry;
    std::uint32_t status;
};

struct HeaderRecord32 {
    std::uint64_t headerWord;
    std::uint64_t slotValueA;
    std::uint32_t slotHandleA;
    std::uint64_t slotFlagA;
    std::uint32_t slotCountA;
};

struct DualSentinelRecord {
    std::uint32_t head00;
    std::uint32_t pad04;
    std::uint64_t linkA;
    std::uint64_t tagA;
    std::uint32_t mid18;
    std::uint32_t pad1C;
    std::uint64_t linkB;
    std::uint64_t tagB;
    std::uint64_t tail30;
    float scale38;
};

} // namespace wow

extern "C" {
void* RangeItem_InitA_140B62190(void* dst, const void* src); // 0x140B62190
void* RangeItem_InitB_140C0E030(void* dst, const void* src); // 0x140C0E030
bool StateLoop_StepA_140C861B0(void* body, void* ctx, void* owner); // 0x140C861B0
bool StateLoop_StepB_140C86C60(void* body, void* ctx, void* owner); // 0x140C86C60
void TrackedSubItem_Destroy_141103560(wow::TrackedSubItem* item); // 0x141103560
void GlobalTable_ClearA_141759970(void); // 0x141759970
void GlobalTable_ClearB_14190F1E0(void* table); // 0x14190F1E0
void GlobalTable_Notify_14184AD00(std::uint8_t flag); // 0x14184AD00
void StaticList_UnlinkA_14026DF60(void* owner, std::int32_t flag); // 0x14026DF60
void StaticList_DestroyA_1416C5720(void* body); // 0x1416C5720
void StaticList_DestroyB_1416F7F50(void* body); // 0x1416F7F50
void StaticList_ReleaseHead_140270D80(void* node); // 0x140270D80
void Json_FormatTypeName_1421D3C40(const void* obj, char* outBuf, std::uint32_t bufSize); // 0x1421D3C40
void Json_WriteFields_1421DED30(wow::TypedJsonSerializer* ser, void* ctx, const void* obj); // 0x1421DED30
void GoogleOnceInitImpl_1403D19B0(std::int64_t* onceState, wow::GoogleClosure* closure); // 0x1403D19B0
void Protobuf_Lock_1404E1910(void* mutex); // 0x1404E1910
void Protobuf_Unlock_1404E1940(void* mutex); // 0x1404E1940
void Protobuf_OnceCallback_1403CDED0(void); // 0x1403CDED0
void Mp_InitFrom_142126570(wow::MpValue24* dst, const void* src); // 0x142126570
void Mp_Compute_142127550(void* owner, wow::MpValue24* tmp, void* arg2, void* out); // 0x142127550
void Mp_Clear_142126290(wow::MpValue24* val); // 0x142126290
void Log_WriteVa_14020F4E0(void* logger, const char* fmt, va_list args); // 0x14020F4E0
void Enum_HandleCode_1415D9A00(std::uint32_t code); // 0x1415D9A00
void SMemReportCorrupt_1402050D0(std::uint32_t code, std::uint32_t a, std::uint32_t b, const char* fmt, const char* file, std::int32_t line); // 0x1402050D0
void CrtFree_14051E378(void* ptr); // 0x14051E378
void* PathFormat_140200B90(char* dst, std::size_t dstSize, const char* basePath, const char* ext); // 0x140200B90
std::int32_t AssetExists_1405ACBE0(const char* path, std::uint32_t flags); // 0x1405ACBE0
void LoadSkelImpl_14117F2D0(void* owner, std::int32_t exists, const char* path, void* outHandle, std::uint32_t flags, std::uint8_t flagByte, void* extra); // 0x14117F2D0

extern const void* g_vtableStreamMsg_1428BBBF0;             // 0x1428BBBF0
extern const void* g_vtableStaticListA_1428000F0;           // 0x1428000F0
extern const void* g_vtableStaticListB_1428013C8;           // 0x1428013C8
extern const void* g_vtableClosureInit_1426AA388;           // 0x1426AA388
extern const void* g_vtableClosureDone_1426AA378;           // 0x1426AA378
extern wow::StaticListOwner g_staticListA_142BB8240;        // 0x142BB8240
extern wow::StaticListOwner g_staticListB_142BB8CB0;        // 0x142BB8CB0
extern std::uint8_t g_globalTable_1431F5490[];              // 0x1431F5490
extern std::uint32_t g_globalTableCount_1431F54A0;          // 0x1431F54A0
extern std::uint64_t g_globalTablePtr_1431F5498;            // 0x1431F5498
extern std::uint32_t g_globalTableFlag_1431F3734;           // 0x1431F3734
extern std::uint64_t g_globalTableRange_1431F4E80[3];       // 0x1431F4E80
extern wow::PairSlotDescriptor g_pairSlots_14284F648[2];    // 0x14284F648
extern wow::PairSlotHandler* g_pairHandlers_14284F668[2];   // 0x14284F668
extern std::uint8_t g_pairOffsets_14284F644[2];             // 0x14284F644
extern std::int64_t g_protoOnce_142CB1020;                  // 0x142CB1020
extern void** g_protoMutexHolder_142CB1058;                 // 0x142CB1058
extern std::uint32_t g_protoTouchCount_142CB1050;           // 0x142CB1050
extern void* g_globalLogger_142C92400;                      // 0x142C92400
extern bool (*g_memTryCustomQuery_142C8FE18)(void* ptr);    // 0x142C8FE18
extern void* (*g_memLookupCustom_142C8FE20)(void* ptr, std::uint32_t* out); // 0x142C8FE20
}

namespace wow {

namespace {

inline void UnlinkStaticNode(StaticLinkNode& head) noexcept {
    StaticLinkNode* next = head.next;
    if (next == nullptr) return;
    StaticLinkNode* target = nullptr;
    if ((head.prevTagged & 1u) != 0) {
        target = reinterpret_cast<StaticLinkNode*>(head.prevTagged & ~std::uintptr_t{1});
    } else if (head.prevTagged != 0) {
        const std::int32_t delta = static_cast<std::int32_t>(
            reinterpret_cast<std::uintptr_t>(&head) - reinterpret_cast<std::uintptr_t>(&next->prevTagged));
        target = reinterpret_cast<StaticLinkNode*>(head.prevTagged + delta);
    }
    if (target != nullptr) {
        target->next = next;
    }
}

} // namespace

// 0x141F67CA0 (265B)
StreamMsgBuffer* StreamMsgBufferCtor(StreamMsgBuffer* self, OwnedStreamBase** inStream, void** inAux) noexcept {
    self->vtable = g_vtableStreamMsg_1428BBBF0;
    self->stream = *inStream;
    *inStream = nullptr;
    self->auxOwner = *inAux;
    *inAux = nullptr;
    self->headerValue = self->stream->vtable->queryHeader(self->stream);
    self->flags = 0xFFFFFFFFu;
    self->vecData = nullptr;
    self->vecSize = 0;
    self->vecCap = 0;
    std::memset(self->reserved40, 0, sizeof(self->reserved40));
    self->strPtr = self->inlineBuf;
    self->strLen = 0;
    self->strCap = 0x800000000000000FULL;
    self->inlineBuf[0] = '\0';
    self->queueSlotA = 0;
    self->queueSlotB = 0;
    self->queueSlotC = 0;
    if (self->vecSize > 0x400u) {
        std::uint8_t* dst = self->vecData + 0x400u;
        const std::size_t tail = self->vecSize - 0x400u;
        if (tail != 0) {
            std::memmove(dst, self->vecData + self->vecSize, tail);
            self->vecSize = 0x400u + tail;
        }
    }
    return self;
}

// 0x141911F50 (251B)
void ResetGlobalTableState() noexcept {
    GlobalTable_ClearA_141759970();
    GlobalTable_ClearB_14190F1E0(g_globalTable_1431F5490);
    g_globalTableCount_1431F54A0 = 0;
    std::memset(g_globalTable_1431F5490, 0, 4);
    g_globalTablePtr_1431F5498 = 0;
    g_globalTableFlag_1431F3734 = 0;
    g_globalTableRange_1431F4E80[0] = 0;
    g_globalTableRange_1431F4E80[1] = 0;
    g_globalTableRange_1431F4E80[2] = 0;
    GlobalTable_Notify_14184AD00(1);
}

// 0x1425C3BD0 (205B)
void DestroyStaticLinkedListB() noexcept {
    g_staticListB_142BB8CB0.vtable = g_vtableStaticListB_1428013C8;
    StaticList_UnlinkA_14026DF60(&g_staticListB_142BB8CB0, 1);
    StaticList_DestroyB_1416F7F50(g_staticListB_142BB8CB0.listBody);
    StaticList_ReleaseHead_140270D80(&g_staticListB_142BB8CB0.pad08[0]);
    if (g_staticListB_142BB8CB0.head.next != nullptr) {
        UnlinkStaticNode(g_staticListB_142BB8CB0.head);
        g_staticListB_142BB8CB0.head.next->prevTagged = g_staticListB_142BB8CB0.head.prevTagged;
        g_staticListB_142BB8CB0.head.next = nullptr;
        g_staticListB_142BB8CB0.head.prevTagged = 0;
    }
}

// 0x1425C3220 (113B)
void DestroyStaticLinkedListA() noexcept {
    g_staticListA_142BB8240.vtable = g_vtableStaticListA_1428000F0;
    StaticList_UnlinkA_14026DF60(&g_staticListA_142BB8240, 1);
    StaticList_DestroyA_1416C5720(g_staticListA_142BB8240.listBody);
    StaticList_ReleaseHead_140270D80(&g_staticListA_142BB8240.pad08[0]);
    UnlinkStaticNode(g_staticListA_142BB8240.head);
}

// 0x140BDA3D0 (200B)
RangeItem56* CopyRecordRangeStride56(const RangeItem56* begin, const RangeItem56* end, RangeItem56* out) noexcept {
    while (begin != end) {
        if (out != nullptr) {
            out->tag = begin->tag;
            out->partA[0] = 0;
            out->partA[1] = 0;
            out->partA[2] = 0;
            RangeItem_InitA_140B62190(out->partA, begin->partA);
            out->partB[0] = 0;
            out->partB[1] = 0;
            out->partB[2] = 0;
            RangeItem_InitB_140C0E030(out->partB, begin->partB);
        }
        ++begin;
        ++out;
    }
    return out;
}

// 0x14020B0C0 (193B)
void SMemFreeChecked(void* ptr, std::uint32_t unused, const char* file, std::int32_t line) noexcept {
    (void)unused;
    if (ptr == nullptr) return;
    if (g_memTryCustomQuery_142C8FE18 != nullptr) {
        std::uint32_t info = 0;
        if (g_memLookupCustom_142C8FE20(ptr, &info) != nullptr && g_memTryCustomQuery_142C8FE18(ptr)) {
            return;
        }
    }
    std::uint64_t* scan = static_cast<std::uint64_t*>(ptr);
    std::uint64_t header = 0;
    for (int i = 0; i < 0x20; ++i) {
        --scan;
        header = *scan;
        if (header != 0) break;
    }
    if (header == 0) {
        scan = nullptr;
    }
    if (scan != nullptr && ((*scan & 3u) == 1u)) {
        CrtFree_14051E378(scan);
        return;
    }
    SMemReportCorrupt_1402050D0(0x8510007Bu, 0, 0, "Memory corrupted -- %s %d", file ? file : "unknown", line);
}

// 0x140C8B250 (192B)
void RunStateMachineLoopA(StateLoopObject* self) noexcept {
    std::int32_t depth = 0;
    do {
        const std::uint32_t state = self->state;
        if (state == 7u || state == 9u) {
            ++depth;
        } else if (state == 8u || state == 10u) {
            --depth;
        } else if (state == 1u) {
            return;
        }
        if (!StateLoop_StepA_140C861B0(self->body, self->context, self)) {
            self->state = 1u;
        }
    } while (depth > 0);
}

// 0x140C8B2B0 (companion inside 0x140C8B250 span)
void RunStateMachineLoopB(StateLoopObject* self) noexcept {
    std::int32_t depth = 0;
    do {
        const std::uint32_t state = self->state;
        if (state == 7u || state == 9u) {
            ++depth;
        } else if (state == 8u || state == 10u) {
            --depth;
        } else if (state == 1u) {
            return;
        }
        if (!StateLoop_StepB_140C86C60(self->body, self->context, self)) {
            self->state = 1u;
        }
    } while (depth > 0);
}

// 0x141C4A0F0 (187B)
const PairSlotDescriptor* LookupPairSlotPtr(std::uint32_t unused0, std::uint32_t unused1, std::uint32_t index) noexcept {
    (void)unused0;
    (void)unused1;
    if (index >= 2u) return nullptr;
    return &g_pairSlots_14284F648[index];
}

// 0x141C4A111 (companion inside 0x141C4A0F0 span)
bool DispatchPairSlotCallbacks(std::uint8_t* base, std::uint32_t unused, void* ctx, std::uint32_t count, void* extra, std::uint8_t flag) noexcept {
    (void)unused;
    if (count != 2u) return false;
    for (std::uint32_t i = 0; i < 2u; ++i) {
        void* fieldPtr = (base != nullptr) ? (base + g_pairOffsets_14284F644[i]) : nullptr;
        if (!g_pairHandlers_14284F668[i]->vtable->invoke(fieldPtr, 0, ctx, 2u, extra, flag)) {
            return false;
        }
    }
    return true;
}

// 0x141298A70 (155B)
void ResetAndCopyTrackedRecord(TrackedRecord* dst, const TrackedRecord* src) noexcept {
    for (std::size_t i = 0; i < dst->itemCount; ++i) {
        TrackedSubItem_Destroy_141103560(&dst->items[i]);
    }
    dst->itemCount = 0;
    dst->v0 = src->v0;
    dst->v4 = src->v4;
    dst->v8 = src->v8;
    dst->vC = src->vC;
    dst->v10 = src->v10;
    dst->v18 = src->v18;
    if (src->hasOpt) {
        dst->optLow = src->optLow;
        dst->optHigh = src->optHigh;
        dst->hasOpt = 1;
    }
}

// 0x14117F4C0 (144B)
void LoadSkelAsset(void* owner, const char* basePath, void* outHandle, std::uint32_t flags, std::uint8_t flagByte, void* extra) noexcept {
    char pathBuf[0x104];
    PathFormat_140200B90(pathBuf, sizeof(pathBuf), basePath, ".skel");
    const std::int32_t exists = AssetExists_1405ACBE0(pathBuf, 0);
    if (exists == 0) {
        flags |= 4u;
    }
    LoadSkelImpl_14117F2D0(owner, exists, pathBuf, outHandle, flags, flagByte, extra);
}

// 0x1421DEC30 (134B)
void WriteTypedJsonObject(TypedJsonSerializer* ser, void* ctx, const void* obj) noexcept {
    char typeName[0x200];
    ser->writer->vtable->beginObject(ser->writer);
    Json_FormatTypeName_1421D3C40(obj, typeName, sizeof(typeName));
    ser->writer->vtable->writeKey(ser->writer, "$type");
    ser->writer->vtable->writeString(ser->writer, typeName);
    Json_WriteFields_1421DED30(ser, ctx, obj);
    ser->writer->vtable->endObject(ser->writer);
}

// 0x1403CD570 (128B)
void* EnsureProtobufOnceAndTouch(void* self) noexcept {
    if (g_protoOnce_142CB1020 != 2) {
        GoogleClosure closure{g_vtableClosureInit_1426AA388, &Protobuf_OnceCallback_1403CDED0, false};
        GoogleOnceInitImpl_1403D19B0(&g_protoOnce_142CB1020, &closure);
        closure.vtable = g_vtableClosureDone_1426AA378;
    }
    void* mutex = *g_protoMutexHolder_142CB1058;
    Protobuf_Lock_1404E1910(mutex);
    ++g_protoTouchCount_142CB1050;
    Protobuf_Unlock_1404E1940(mutex);
    return self;
}

// 0x1420FA7F0 (96B)
void ComputeWithTempMpValue(void* owner, const void* src, void* arg2) noexcept {
    MpValue24 tmp{};
    Mp_InitFrom_142126570(&tmp, src);
    Mp_Compute_142127550(owner, &tmp, arg2, owner);
    Mp_Clear_142126290(&tmp);
}

// 0x140228DA0 (95B)
void LogFormattedMessage(const char* fmt, ...) noexcept {
    va_list args;
    va_start(args, fmt);
    Log_WriteVa_14020F4E0(g_globalLogger_142C92400, fmt, args);
    va_end(args);
}

// 0x1415D9CA0 (94B)
void MapEnumToProtocolCode(std::uint32_t kind) noexcept {
    switch (kind) {
        case 1: Enum_HandleCode_1415D9A00(0x29Au); break;
        case 2: Enum_HandleCode_1415D9A00(0x29Bu); break;
        case 3: Enum_HandleCode_1415D9A00(0x29Cu); break;
        case 4: Enum_HandleCode_1415D9A00(0x29Du); break;
        case 5: Enum_HandleCode_1415D9A00(0x29Fu); break;
        case 6: Enum_HandleCode_1415D9A00(0x2A0u); break;
        default: break;
    }
}

// 0x140992900 (63B)
bool IsUpperOrNonLowercaseChar(std::uint16_t ch) noexcept {
    if (static_cast<std::uint16_t>(ch - 0x61u) <= 0x19u) return false;
    if (static_cast<std::uint16_t>(ch - 0xE0u) <= 0x1Fu) return false;
    if (static_cast<std::uint16_t>(ch - 0x430u) <= 0x1Fu) return false;
    if (ch == 0x451u) return false;
    return true;
}

// 0x141196580 (60B)
DualSentinelRecord* InitDualSentinelRecord(DualSentinelRecord* self) noexcept {
    self->scale38 = 1.0f;
    self->tagA = 0;
    self->linkA = reinterpret_cast<std::uintptr_t>(&self->linkA);
    self->tagA = self->linkA | 1u;
    self->tagB = 0;
    self->linkB = reinterpret_cast<std::uintptr_t>(&self->linkB);
    self->tagB = self->linkB | 1u;
    self->head00 = 0;
    self->mid18 = 0;
    self->tail30 = 0;
    return self;
}

// 0x140BA3080 (71B)
bool CopyRecord37Bytes(Record37* dst, const Record37* src) noexcept {
    if (dst == src) return false;
    std::memcpy(dst->bytes16, src->bytes16, sizeof(dst->bytes16));
    dst->slotHandleA = src->slotHandleA;
    dst->slotFlagA = src->slotFlagA;
    dst->slotCountA = src->slotCountA;
    dst->slotValueC = src->slotValueC;
    dst->slotFlagB = src->slotFlagB;
    return true;
}

// 0x140A8B8B0 (58B)
bool CopyRecordFields20To29(RecordFields20To29* dst, const RecordFields20To29* src) noexcept {
    if (dst == src) return false;
    dst->slotValueC = src->slotValueC;
    dst->slotHandleC = src->slotHandleC;
    dst->queueByteFlag = src->queueByteFlag;
    dst->slotFlagB = src->slotFlagB;
    return true;
}

// 0x1403EC5E0 (58B)
SlotEntryStatus* GetSlotEntryStatus(SlotEntryOwner* owner, SlotEntryStatus* out, std::uint8_t index) noexcept {
    SlotEntry16* entry = &owner->slots[index];
    out->entry = entry;
    if (entry->secondary != nullptr) {
        out->status = 2u;
    } else {
        out->status = (entry->primary != nullptr) ? 1u : 0u;
    }
    return out;
}

// 0x140BE2720 (57B)
void ZeroInitHeaderRecord(HeaderRecord32* self) noexcept {
    self->headerWord = 0;
    self->slotValueA = 0;
    self->slotHandleA = 0;
    self->slotFlagA = 0;
    self->slotCountA = 0;
}

} // namespace wow
