// Tier 1 [data] Wave 36 (Part 3 of 3): Taxi graph builder, UDP telemetry protobuf
// serialization, WowDB2 lookup vector resize, sound hash lookup, intrusive list splice,
// positioner pool release, TACT encoder stage push, and BNL diag/response helpers.
// Exact 1-to-1 structural rebuilds using shared include/wow/data.h blueprints.

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct TaxiNodeEntry {
    u16 nodeId;                  // +0x00
    u16 flags;                   // +0x02
    u16 pad04;                   // +0x04
    u16 edgeStartIdx;            // +0x06
    void* db2Record;             // +0x08
};
static_assert(sizeof(TaxiNodeEntry) == 16, "TaxiNodeEntry size");

struct TaxiGraphObj {
    u32 mapId;                   // +0x00
    u32 nodeCount;               // +0x04
    TaxiNodeEntry* nodes;        // +0x08
    u16* edgeIndices;            // +0x10
    i32 maxNodeId;               // +0x18 (24)
    u32 edgeCount;               // +0x1C (28)
    void* edgeTable;             // +0x20 (32)
    u8 isBuilt;                  // +0x28 (40)
    u8 dirtyFlag;                // +0x29 (41)
    u8 pad2A[6];
};
static_assert(offsetof(TaxiGraphObj, nodes) == 8, "TaxiGraphObj::nodes");
static_assert(offsetof(TaxiGraphObj, edgeIndices) == 16, "TaxiGraphObj::edgeIndices");
static_assert(offsetof(TaxiGraphObj, maxNodeId) == 24, "TaxiGraphObj::maxNodeId");
static_assert(offsetof(TaxiGraphObj, edgeTable) == 32, "TaxiGraphObj::edgeTable");
static_assert(offsetof(TaxiGraphObj, isBuilt) == 40, "TaxiGraphObj::isBuilt");

struct UdpQualitySampleMsg {
    u64 vtablePtr;               // +0x00
    const void* unknownBytes;    // +0x08
    i32 unknownLen;              // +0x10
    u32 pad14;                   // +0x14
    u8 pad18[24];                // +0x18..+0x2F
    u32 hasBits;                 // +0x30 (48)
    u32 pad34;                   // +0x34
    const void* field1Str;       // +0x38 (56)
    const void* field2Str;       // +0x40 (64)
    const void* field5Str;       // +0x48 (72)
    std::int64_t field4Int64;    // +0x50 (80)
    u32 field3UInt32;            // +0x58 (88)
    float field100Float;         // +0x5C (92)
    std::int64_t field101Int64;  // +0x60 (96)
    std::int64_t field102Int64;  // +0x68 (104)
    float field103Float;         // +0x70 (112)
    float field104Float;         // +0x74 (116)
    u32 field105UInt32;          // +0x78 (120)
    u32 field106UInt32;          // +0x7C (124)
    u32 field107UInt32;          // +0x80 (128)
    u32 field108UInt32;          // +0x84 (132)
    u32 field109UInt32;          // +0x88 (136)
    float field110Float;         // +0x8C (140)
    const void* field111Msg;     // +0x90 (144)
    float field112Float;         // +0x98 (152)
    float field113Float;         // +0x9C (156)
    const void* field114Msg;     // +0xA0 (160)
    const void* field115Msg;     // +0xA8 (168)
    const void* field200Msg;     // +0xB0 (176)
};
static_assert(offsetof(UdpQualitySampleMsg, hasBits) == 48, "UdpQualitySampleMsg::hasBits");
static_assert(offsetof(UdpQualitySampleMsg, field4Int64) == 80, "UdpQualitySampleMsg::field4Int64");
static_assert(offsetof(UdpQualitySampleMsg, field100Float) == 92, "UdpQualitySampleMsg::field100Float");
static_assert(offsetof(UdpQualitySampleMsg, field111Msg) == 144, "UdpQualitySampleMsg::field111Msg");
static_assert(offsetof(UdpQualitySampleMsg, field200Msg) == 176, "UdpQualitySampleMsg::field200Msg");

struct Db2LookupSlot16 {
    i32 recordId;
    u32 pad04;
    u64 payload;
};
static_assert(sizeof(Db2LookupSlot16) == 16, "Db2LookupSlot16 size");

struct Db2LookupMetaBlock {
    u8 rawHeader[68];            // +0x00..+0x43
    u32 countA;                  // +0x44 (68)
    u32 countB;                  // +0x48 (72)
    u32 pad4C;                   // +0x4C
    u64 tailField;               // +0x50 (80)
};
static_assert(sizeof(Db2LookupMetaBlock) == 88, "Db2LookupMetaBlock size");

struct Db2LookupSlotVec {
    Db2LookupSlot16* data;       // +0x00
    u64 count;                   // +0x08
    u64 cap;                     // +0x10
};
static_assert(sizeof(Db2LookupSlotVec) == 24, "Db2LookupSlotVec size");

struct WowDb2LookupHost {
    u64 pad00;                   // +0x00
    Db2LookupMetaBlock meta;     // +0x08..+0x5F
    u8 pad60[24];                // +0x60..+0x77
    Db2LookupSlotVec slots;      // +0x78 (120)
};
static_assert(offsetof(WowDb2LookupHost, meta) == 8, "WowDb2LookupHost::meta");
static_assert(offsetof(WowDb2LookupHost, slots) == 120, "WowDb2LookupHost::slots");

struct Db2GrowRange {
    Db2LookupSlot16* begin;
    Db2LookupSlot16* mid;
    Db2LookupSlot16* end;
};

struct SoundHashBucket {
    i32 linkOffset;
    u32 pad04;
    u64 pad08;
    u64 headRaw;
};
static_assert(sizeof(SoundHashBucket) == 24, "SoundHashBucket size");

struct ActiveSoundHashNode {
    u8 pad00[40];
    u32 soundId;                 // +0x28 (40)
    u32 pad2C;
    void* playbackHandle;        // +0x30 (48)
};
static_assert(offsetof(ActiveSoundHashNode, soundId) == 40, "ActiveSoundHashNode::soundId");
static_assert(offsetof(ActiveSoundHashNode, playbackHandle) == 48, "ActiveSoundHashNode::playbackHandle");

struct AliasSoundHashNode {
    u8 pad00[40];
    u32 soundId;                 // +0x28 (40)
    u8 pad2C[12];
    u32 aliasCount;              // +0x38 (56)
    u32 pad3C;
    const u32* aliasIds;         // +0x40 (64)
};
static_assert(offsetof(AliasSoundHashNode, aliasCount) == 56, "AliasSoundHashNode::aliasCount");
static_assert(offsetof(AliasSoundHashNode, aliasIds) == 64, "AliasSoundHashNode::aliasIds");

struct ChrRaceTableVtable {
    u64 pad00[10];
    void (*advance)(void* table, i32* cursor);
    u8* (*deref)(void* table, i32* cursor);
    u32 (*getId)(void* table, i32* cursor);
};

struct ChrRaceTableObj {
    ChrRaceTableVtable* vtbl;
};

struct IntrusiveListNode {
    u64 nextRaw;                 // +0x00
    u64 prevRaw;                 // +0x08
};
static_assert(sizeof(IntrusiveListNode) == 16, "IntrusiveListNode size");

struct IntrusiveListHeader {
    i32 linkOffset;              // +0x00
    u32 pad04;                   // +0x04
    u64 headRaw;                 // +0x08
    u64 tailRaw;                 // +0x10
};
static_assert(offsetof(IntrusiveListHeader, headRaw) == 8, "IntrusiveListHeader::headRaw");
static_assert(offsetof(IntrusiveListHeader, tailRaw) == 16, "IntrusiveListHeader::tailRaw");

struct PositionerPoolObj {
    u64 pad00;                   // +0x00
    u32 elemStride;              // +0x08
    u32 pad0C;                   // +0x0C
    volatile std::int64_t activeCount; // +0x10 (16)
    u64 pad18[2];                // +0x18..+0x27
    u32 poolTag;                 // +0x28 (40)
    u32 pad2C;
};
static_assert(offsetof(PositionerPoolObj, elemStride) == 8, "PositionerPoolObj::elemStride");
static_assert(offsetof(PositionerPoolObj, activeCount) == 16, "PositionerPoolObj::activeCount");
static_assert(offsetof(PositionerPoolObj, poolTag) == 40, "PositionerPoolObj::poolTag");

struct PositionerEntryObj {
    u32 words[6];                // +0x00..+0x17
    void* dynBuf;                // +0x18 (24)
    u64 pad20;                   // +0x20 (32)
    std::int64_t capFlags;       // +0x28 (40)
};
static_assert(sizeof(PositionerEntryObj) == 48, "PositionerEntryObj size");
static_assert(offsetof(PositionerEntryObj, dynBuf) == 24, "PositionerEntryObj::dynBuf");
static_assert(offsetof(PositionerEntryObj, capFlags) == 40, "PositionerEntryObj::capFlags");

struct TactFilterStageVtable {
    void (*scalarDtor)(void* self, u64 deleteFlags);
    void (*attachContext)(void* self, void* ctx);
};

struct TactFilterStageObj {
    TactFilterStageVtable* vtbl; // +0x00
    volatile long refCount;      // +0x08
    u32 pad0C;                   // +0x0C
    TactFilterStageObj* nextStage;// +0x10 (16)
};
static_assert(offsetof(TactFilterStageObj, refCount) == 8, "TactFilterStageObj::refCount");
static_assert(offsetof(TactFilterStageObj, nextStage) == 16, "TactFilterStageObj::nextStage");

struct TactEncoderPipeline {
    u64 pad00[2];                // +0x00..+0x0F
    void* encoderCtx;            // +0x10 (16)
    TactFilterStageObj* headStage;// +0x18 (24)
    u8 mutex[24];                // +0x20 (32)
};
static_assert(offsetof(TactEncoderPipeline, encoderCtx) == 16, "TactEncoderPipeline::encoderCtx");
static_assert(offsetof(TactEncoderPipeline, headStage) == 24, "TactEncoderPipeline::headStage");
static_assert(offsetof(TactEncoderPipeline, mutex) == 32, "TactEncoderPipeline::mutex");

struct SharedControlBlock {
    u64 pad00;
    volatile long strongRefs;    // +0x08
    u32 pad0C;
};

struct SharedPtrPair {
    void* rawPtr;
    SharedControlBlock* ctrl;
};

struct BnlResponseProcessorObj {
    const void* vtablePtr;       // +0x00
    u64 lockState;               // +0x08
    void* field10;               // +0x10 (a6)
    void* field18;               // +0x18 (a5)
    void* field20;               // +0x20 (a2)
    void* field28;               // +0x28 (a4)
    void* field30;               // +0x30 (a3)
    void* sharedObj;             // +0x38 (56)
    SharedControlBlock* sharedCtrl; // +0x40 (64)
    u64 zero48;                  // +0x48 (72)
    u64 zero50;                  // +0x50 (80)
    u64 zero58;                  // +0x58 (88)
    u64 zero60;                  // +0x60 (96)
    u8 activeFlag;               // +0x68 (104)
    u8 pad69[7];
};
static_assert(offsetof(BnlResponseProcessorObj, sharedObj) == 56, "BnlResponseProcessorObj::sharedObj");
static_assert(offsetof(BnlResponseProcessorObj, sharedCtrl) == 64, "BnlResponseProcessorObj::sharedCtrl");
static_assert(offsetof(BnlResponseProcessorObj, activeFlag) == 104, "BnlResponseProcessorObj::activeFlag");

struct BnlDiagCallbackNode {
    void* userCtx;               // +0x00
    u32 minSeverity;             // +0x08
    u32 pad0C;                   // +0x0C
    const char* categoryFilter;  // +0x10 (16)
    void (*callback)(void* userCtx, u32 severity, const char* category, void* payload); // +0x18 (24)
    BnlDiagCallbackNode* next;   // +0x20 (32)
};
static_assert(offsetof(BnlDiagCallbackNode, categoryFilter) == 16, "BnlDiagCallbackNode::categoryFilter");
static_assert(offsetof(BnlDiagCallbackNode, callback) == 24, "BnlDiagCallbackNode::callback");
static_assert(offsetof(BnlDiagCallbackNode, next) == 32, "BnlDiagCallbackNode::next");

constexpr const char kTaxiSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\Taxi.cpp";

static inline bool IsTaggedOrNull(u64 v) {
    return (v & 1u) != 0 || v == 0;
}

static inline u32 HashFnv1aStr(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

extern "C" {
extern u32 (*g_w36_p3_taxiGetMapId)();
extern u32 (*g_w36_p3_taxiGetNodeCap)();
extern i32 (*g_w36_p3_taxiGetMaxNodeId)();
extern u32 (*g_w36_p3_taxiGetEdgeCap)();
extern void* (*g_w36_p3_taxiGetNodeRec)();
extern u16 (*g_w36_p3_taxiGetNodeFlags)();
extern u32 (*g_w36_p3_taxiGetNodeEdgeCount)();
extern u8 (*g_w36_p3_taxiHasEdges)();
extern void (*g_w36_p3_taxiPopulateEdges)();

extern const UdpQualitySampleMsg* g_w36_p3_udpDefaultInstance;
extern SoundHashBucket* g_w36_p3_activeSoundBuckets;
extern u32 g_w36_p3_activeSoundBucketCount;
extern SoundHashBucket* g_w36_p3_aliasSoundBuckets;
extern u32 g_w36_p3_aliasSoundBucketCount;
extern void* g_w36_p3_creatureDisplayDb2;
extern void* g_w36_p3_creatureDisplayExtraDb2;
extern ChrRaceTableObj* g_w36_p3_chrRacesTable;
extern const char g_w36_p3_emptyStr[];
extern PositionerPoolObj* g_w36_p3_positionerPool;
extern const void* g_w36_p3_respProcVtable;
extern u8 g_w36_p3_diagSpinLazy[16];
extern BnlDiagCallbackNode* g_w36_p3_diagCallbackHead;
extern const char* g_w36_p3_diagDefaultCategory;

void* _w36_p3_smem_alloc(u32 size, i32 align, const char* file, u32 hash, i32 line, i32 flags);
void _w36_p3_smem_free(void* ptr, const char* tag, i32 line);
u32 _w36_p3_taxi_assign_component(TaxiGraphObj* graph, u32 groupId, TaxiNodeEntry* node);

void _w36_p3_pb_write_string(i32 fieldNum, const void* strPtr, void* outStream);
void _w36_p3_pb_write_uint32(i32 fieldNum, u32 val, void* outStream);
void _w36_p3_pb_write_int64(i32 fieldNum, std::int64_t val, void* outStream);
void _w36_p3_pb_write_float(i32 fieldNum, float val, void* outStream);
void _w36_p3_pb_write_message(i32 fieldNum, const void* msgPtr, void* outStream);
void _w36_p3_pb_write_raw(void* outStream, const void* bytes, i32 len);

void _w36_p3_db2_vec_grow(Db2LookupSlotVec* vec, Db2GrowRange* outRange, Db2LookupSlot16* insertPos, u64 addCount);
void _w36_p3_mem_move_range(void* dst, void* src, u64 zeroArg);

void _w36_p3_sound_stop_playback(void* playbackHandle);

void* _w36_p3_db2_get_record(void* db2, u32 id, u64 arg3, u8* outBuf);
u32 _w36_p3_creature_display_base_id(const void* rec);
u8 _w36_p3_creature_extra_race(const void* rec);
u8 _w36_p3_creature_extra_sex(const void* rec);
u8 _w36_p3_creature_extra_skin(const void* rec);
u16 _w36_p3_creature_resolve_override(u32* outDisplayId, u32 baseId, u8 race, u8 sex, u8 skin);

const i32* _w36_p3_db2_begin_cursor(ChrRaceTableObj* tbl, i32* outCursor);

void _w36_p3_positioner_unlink_all();
void _w36_p3_positioner_dtor_inner(void* posObj);
void _w36_p3_pool_free_slot(u32 poolTag, u32 slotToken);
u32 _w36_p3_get_current_frame_id();

void _w36_p3_mutex_lock(void* mtx);
u64 _w36_p3_mutex_unlock(void* mtx);
void _w36_p3_lock_init(void* lockSlot);
void* _w36_p3_get_spin_lazy(void* lazySlot);
} // extern "C"

} // namespace

namespace wow {

// 0x14252AA70 (1049B)
char TaxiGraphBuildFlightNodeTable(void* graphObj) {
    auto* graph = static_cast<TaxiGraphObj*>(graphObj);
    if (graph->isBuilt) {
        return 1;
    }

    graph->dirtyFlag = 0;
    graph->mapId = g_w36_p3_taxiGetMapId();
    const u32 initCap = g_w36_p3_taxiGetNodeCap();
    graph->nodeCount = initCap;

    const u32 nodeBytes = 16u * initCap;
    graph->nodes = static_cast<TaxiNodeEntry*>(
        _w36_p3_smem_alloc(nodeBytes, 3, kTaxiSrc, HashFnv1aStr(kTaxiSrc), 144, 0));
    std::memset(graph->nodes, 0, nodeBytes);

    const i32 maxNodeId = g_w36_p3_taxiGetMaxNodeId();
    const u32 edgeCap = g_w36_p3_taxiGetEdgeCap();
    graph->maxNodeId = maxNodeId;
    graph->edgeCount = edgeCap;

    const u32 edgeTableBytes = 16u * edgeCap;
    graph->edgeTable = _w36_p3_smem_alloc(edgeTableBytes, 3, kTaxiSrc, HashFnv1aStr(kTaxiSrc), 155, 0);
    std::memset(graph->edgeTable, 0, edgeTableBytes);

    u32 validNodes = 0;
    u32 totalEdgeSlots = 0;
    for (i32 nodeId = 1; nodeId <= maxNodeId; ++nodeId) {
        void* rec = g_w36_p3_taxiGetNodeRec();
        if (rec) {
            TaxiNodeEntry& entry = graph->nodes[validNodes++];
            entry.nodeId = static_cast<u16>(nodeId);
            entry.flags = g_w36_p3_taxiGetNodeFlags();
            entry.db2Record = rec;
            const u32 edgeCnt = g_w36_p3_taxiGetNodeEdgeCount();
            if (edgeCnt != 0) {
                entry.edgeStartIdx = static_cast<u16>(totalEdgeSlots);
                totalEdgeSlots += edgeCnt;
            }
        }
    }

    graph->nodeCount = validNodes;
    const u32 edgeIdxBytes = 2u * totalEdgeSlots;
    graph->edgeIndices = static_cast<u16*>(
        _w36_p3_smem_alloc(edgeIdxBytes, 3, kTaxiSrc, HashFnv1aStr(kTaxiSrc), 188, 0));
    std::memset(graph->edgeIndices, 0, edgeIdxBytes);

    for (i32 nodeId = 1; nodeId <= maxNodeId; ++nodeId) {
        if (g_w36_p3_taxiHasEdges()) {
            g_w36_p3_taxiPopulateEdges();
        }
    }

    u32 groupTag = 16u;
    graph->edgeCount = 0;
    graph->isBuilt = 1;
    for (u32 i = 0; i < graph->nodeCount; ++i) {
        TaxiNodeEntry* node = &graph->nodes[i];
        if ((node->flags & 0xFFF0u) == 0) {
            u32 cur = groupTag;
            while (cur != 0) {
                cur = _w36_p3_taxi_assign_component(graph, cur, node);
            }
            groupTag += 16u;
        }
    }
    return 1;
}

// 0x1403CB290 (778B)
void TelemetryUdpQualitySampleSerialize(const void* sampleMsg, void* codedOut) {
    const auto* msg = static_cast<const UdpQualitySampleMsg*>(sampleMsg);
    const u32 bits = msg->hasBits;

    if ((bits & 0x000001u) != 0) _w36_p3_pb_write_string(1, msg->field1Str, codedOut);
    if ((bits & 0x000002u) != 0) _w36_p3_pb_write_string(2, msg->field2Str, codedOut);
    if ((bits & 0x000008u) != 0) _w36_p3_pb_write_uint32(3, msg->field3UInt32, codedOut);
    if ((bits & 0x000010u) != 0) _w36_p3_pb_write_int64(4, msg->field4Int64, codedOut);
    if ((bits & 0x000004u) != 0) _w36_p3_pb_write_string(5, msg->field5Str, codedOut);
    if ((bits & 0x000020u) != 0) _w36_p3_pb_write_float(100, msg->field100Float, codedOut);
    if ((bits & 0x000040u) != 0) _w36_p3_pb_write_int64(101, msg->field101Int64, codedOut);
    if ((bits & 0x000080u) != 0) _w36_p3_pb_write_int64(102, msg->field102Int64, codedOut);
    if ((bits & 0x000100u) != 0) _w36_p3_pb_write_float(103, msg->field103Float, codedOut);
    if ((bits & 0x000200u) != 0) _w36_p3_pb_write_float(104, msg->field104Float, codedOut);
    if ((bits & 0x000400u) != 0) _w36_p3_pb_write_uint32(105, msg->field105UInt32, codedOut);
    if ((bits & 0x000800u) != 0) _w36_p3_pb_write_uint32(106, msg->field106UInt32, codedOut);
    if ((bits & 0x001000u) != 0) _w36_p3_pb_write_uint32(107, msg->field107UInt32, codedOut);
    if ((bits & 0x002000u) != 0) _w36_p3_pb_write_uint32(108, msg->field108UInt32, codedOut);
    if ((bits & 0x004000u) != 0) _w36_p3_pb_write_uint32(109, msg->field109UInt32, codedOut);
    if ((bits & 0x008000u) != 0) _w36_p3_pb_write_float(110, msg->field110Float, codedOut);
    if ((bits & 0x010000u) != 0) {
        const void* sub = msg->field111Msg ? msg->field111Msg : g_w36_p3_udpDefaultInstance->field111Msg;
        _w36_p3_pb_write_message(111, sub, codedOut);
    }
    if ((bits & 0x020000u) != 0) _w36_p3_pb_write_float(112, msg->field112Float, codedOut);
    if ((bits & 0x040000u) != 0) _w36_p3_pb_write_float(113, msg->field113Float, codedOut);
    if ((bits & 0x080000u) != 0) {
        const void* sub = msg->field114Msg ? msg->field114Msg : g_w36_p3_udpDefaultInstance->field114Msg;
        _w36_p3_pb_write_message(114, sub, codedOut);
    }
    if ((bits & 0x100000u) != 0) {
        const void* sub = msg->field115Msg ? msg->field115Msg : g_w36_p3_udpDefaultInstance->field115Msg;
        _w36_p3_pb_write_message(115, sub, codedOut);
    }
    if ((bits & 0x200000u) != 0) {
        const void* sub = msg->field200Msg ? msg->field200Msg : g_w36_p3_udpDefaultInstance->field200Msg;
        _w36_p3_pb_write_message(200, sub, codedOut);
    }
    _w36_p3_pb_write_raw(codedOut, msg->unknownBytes, msg->unknownLen);
}

// 0x1408752C0 (300B)
void WowDb2LookupResizeSlotVector(void* lookupObj, const void* metadataSrc) {
    auto* lookup = static_cast<WowDb2LookupHost*>(lookupObj);
    const auto* srcMeta = static_cast<const Db2LookupMetaBlock*>(metadataSrc);

    lookup->meta = *srcMeta;
    const u64 targetCount = static_cast<u32>(srcMeta->countA + srcMeta->countB);
    const u64 curCount = lookup->slots.count;

    if (targetCount > curCount) {
        const Db2LookupSlot16 emptySlot{-1, 0, 0};
        Db2GrowRange range{};
        _w36_p3_db2_vec_grow(&lookup->slots, &range, lookup->slots.data + curCount, targetCount - curCount);
        for (Db2LookupSlot16* p = range.begin; p != range.mid; ++p) {
            *p = emptySlot;
        }
        for (Db2LookupSlot16* p = range.mid; p != range.end; ++p) {
            *p = emptySlot;
        }
    } else if (targetCount < curCount) {
        Db2LookupSlot16* newEnd = lookup->slots.data + targetCount;
        Db2LookupSlot16* oldEnd = lookup->slots.data + curCount;
        if (newEnd != oldEnd) {
            _w36_p3_mem_move_range(newEnd, oldEnd, 0);
            lookup->slots.count = static_cast<u64>(newEnd - lookup->slots.data);
        }
    }
}

// 0x1415349C0 (269B)
void Db2SoundKitHashLookupAndStop(u32 soundId) {
    u32 curId = soundId;
    while (curId != 0) {
        if (g_w36_p3_activeSoundBucketCount != 0xFFFFFFFFu) {
            const SoundHashBucket& bkt = g_w36_p3_activeSoundBuckets[curId % g_w36_p3_activeSoundBucketCount];
            u64 nodeRaw = IsTaggedOrNull(bkt.headRaw) ? 0 : bkt.headRaw;
            while (!IsTaggedOrNull(nodeRaw)) {
                const auto* node = reinterpret_cast<const ActiveSoundHashNode*>(nodeRaw);
                if (node->soundId == curId) {
                    if (node->playbackHandle) {
                        _w36_p3_sound_stop_playback(node->playbackHandle);
                    }
                    return;
                }
                u64 nextVal = 0;
                std::memcpy(&nextVal, reinterpret_cast<const u8*>(nodeRaw) + bkt.linkOffset + 8, sizeof(nextVal));
                nodeRaw = nextVal;
            }
        }

        if (g_w36_p3_aliasSoundBucketCount == 0xFFFFFFFFu) {
            return;
        }

        const SoundHashBucket& abkt = g_w36_p3_aliasSoundBuckets[curId % g_w36_p3_aliasSoundBucketCount];
        u64 anodeRaw = IsTaggedOrNull(abkt.headRaw) ? 0 : abkt.headRaw;
        bool followedAlias = false;
        while (!IsTaggedOrNull(anodeRaw)) {
            const auto* anode = reinterpret_cast<const AliasSoundHashNode*>(anodeRaw);
            if (anode->soundId == curId) {
                if (anode->aliasCount != 0 && anode->aliasIds[0] != 0) {
                    curId = anode->aliasIds[0];
                    followedAlias = true;
                }
                break;
            }
            u64 nextVal = 0;
            std::memcpy(&nextVal, reinterpret_cast<const u8*>(anodeRaw) + abkt.linkOffset + 8, sizeof(nextVal));
            anodeRaw = nextVal;
        }
        if (!followedAlias) {
            return;
        }
    }
}

// 0x1405E1360 (259B)
u16 Db2ResolveCreatureDisplayFallback(u32* outDisplayId, u32 rawDisplayId) {
    if (rawDisplayId == 0) {
        return 0;
    }

    u8 scratch = 0;
    void* dispRec = _w36_p3_db2_get_record(g_w36_p3_creatureDisplayDb2, rawDisplayId, 0, &scratch);
    if (dispRec) {
        const u32 baseId = _w36_p3_creature_display_base_id(dispRec);
        if (baseId != 0) {
            u8 race = 3;
            u8 sex = 0;
            u8 skin = 0;
            void* extraRec = _w36_p3_db2_get_record(g_w36_p3_creatureDisplayExtraDb2, rawDisplayId, 0, &scratch);
            if (extraRec) {
                race = _w36_p3_creature_extra_race(extraRec);
                sex = _w36_p3_creature_extra_sex(extraRec);
                skin = _w36_p3_creature_extra_skin(extraRec);
            }
            return _w36_p3_creature_resolve_override(outDisplayId, baseId, race, sex, skin);
        }
    }

    *outDisplayId = rawDisplayId;
    return 1;
}

// 0x140711650 (232B)
void* Db2FindChrRaceByClientFileString(const char* clientFileName, u32* outRaceId) {
    if (!g_w36_p3_chrRacesTable) {
        if (outRaceId) {
            *outRaceId = 0;
        }
        return nullptr;
    }

    i32 tmpCursor = -2;
    i32 cursor = *_w36_p3_db2_begin_cursor(g_w36_p3_chrRacesTable, &tmpCursor);
    while (cursor != -2) {
        u8* rec = g_w36_p3_chrRacesTable->vtbl->deref(g_w36_p3_chrRacesTable, &cursor);
        if (clientFileName) {
            i32 relOff = 0;
            std::memcpy(&relOff, rec + 4, sizeof(relOff));
            const char* name = relOff ? (reinterpret_cast<const char*>(rec + 4) + relOff) : g_w36_p3_emptyStr;
            if (_stricmp(name, clientFileName) == 0) {
                if (outRaceId) {
                    *outRaceId = g_w36_p3_chrRacesTable->vtbl->getId(g_w36_p3_chrRacesTable, &cursor);
                }
                return g_w36_p3_chrRacesTable->vtbl->deref(g_w36_p3_chrRacesTable, &cursor);
            }
        }
        g_w36_p3_chrRacesTable->vtbl->advance(g_w36_p3_chrRacesTable, &cursor);
    }

    if (outRaceId) {
        *outRaceId = 0;
    }
    return nullptr;
}

// 0x1405D71E0 (226B)
void* IntrusiveListSpliceAllNodes(void* dstListObj, void* srcListObj) {
    auto* dst = static_cast<IntrusiveListHeader*>(dstListObj);
    auto* src = static_cast<IntrusiveListHeader*>(srcListObj);

    auto* srcSentinel = reinterpret_cast<IntrusiveListNode*>(src->headRaw);
    u64 curRaw = srcSentinel->prevRaw;
    auto* cur = IsTaggedOrNull(curRaw) ? nullptr : reinterpret_cast<IntrusiveListNode*>(curRaw);

    while (cur) {
        auto* nextSentinel = reinterpret_cast<IntrusiveListNode*>(cur->nextRaw);
        u64 nextCandidate = reinterpret_cast<IntrusiveListNode*>(nextSentinel->nextRaw)->prevRaw;
        auto* nextNode = IsTaggedOrNull(nextCandidate) ? nullptr : reinterpret_cast<IntrusiveListNode*>(nextCandidate);

        u64* prevLinkSlot = nullptr;
        if (IsTaggedOrNull(cur->prevRaw)) {
            prevLinkSlot = reinterpret_cast<u64*>(cur->prevRaw & ~1ULL);
        } else {
            const auto nodeAddr = reinterpret_cast<std::intptr_t>(cur);
            const i32 off = static_cast<i32>(nodeAddr - static_cast<i32>(nextSentinel->prevRaw));
            prevLinkSlot = reinterpret_cast<u64*>(cur->prevRaw + off);
        }
        *prevLinkSlot = cur->nextRaw;
        nextSentinel->prevRaw = cur->prevRaw;

        cur->prevRaw = dst->tailRaw;
        cur->nextRaw = reinterpret_cast<u64>(&dst->headRaw);

        const u64 tailRaw = dst->tailRaw;
        if (IsTaggedOrNull(tailRaw)) {
            *reinterpret_cast<u64*>(tailRaw & ~1ULL) = reinterpret_cast<u64>(cur);
        } else {
            i32 linkOff = dst->linkOffset;
            if (linkOff < 0) {
                const auto* headNode = reinterpret_cast<const IntrusiveListNode*>(dst->headRaw);
                linkOff = static_cast<i32>(reinterpret_cast<std::intptr_t>(&dst->headRaw) - static_cast<i32>(headNode->prevRaw));
            }
            *reinterpret_cast<u64*>(tailRaw + linkOff) = reinterpret_cast<u64>(cur);
        }
        dst->tailRaw = reinterpret_cast<u64>(cur);
        cur = nextNode;
    }
    return cur;
}

// 0x140615950 (220B)
u64 PositionerPoolReleaseAndPoison(void* positionerObj) {
    auto* entry = static_cast<PositionerEntryObj*>(positionerObj);
    _w36_p3_positioner_unlink_all();

    PositionerPoolObj* pool = g_w36_p3_positionerPool;
    if (entry->capFlags >= 0) {
        _w36_p3_smem_free(entry->dynBuf, ".PEAVPositioner@@", -6);
        entry->dynBuf = nullptr;
    }
    _w36_p3_positioner_dtor_inner(entry);

    u32 slotToken = 0;
    std::memcpy(&slotToken, reinterpret_cast<const u8*>(entry) + pool->elemStride - 4, sizeof(slotToken));
    _InterlockedExchangeAdd64(&pool->activeCount, -1);
    _w36_p3_pool_free_slot(pool->poolTag, slotToken);

    u32* poisonWords = reinterpret_cast<u32*>(entry);
    for (int i = 0; i < 12; ++i) {
        poisonWords[i] = 0xDEADBEEFu;
    }

    const u32 frameId = _w36_p3_get_current_frame_id();
    void* retAddr = _ReturnAddress();
    std::memcpy(poisonWords, &retAddr, sizeof(retAddr));
    poisonWords[2] = frameId;
    return frameId;
}

// 0x142168CF0 (184B)
u64 TactEncoderPushFilterStage(void* encoderHandlePtr, void* filterStageObj) {
    auto* pipeline = *static_cast<TactEncoderPipeline**>(encoderHandlePtr);
    auto* newStage = static_cast<TactFilterStageObj*>(filterStageObj);

    _w36_p3_mutex_lock(pipeline->mutex);
    TactFilterStageObj* oldNext = newStage->nextStage;
    TactFilterStageObj* curHead = pipeline->headStage;
    if (curHead != oldNext) {
        if (oldNext && _InterlockedExchangeAdd(&oldNext->refCount, -1) == 1) {
            oldNext->vtbl->scalarDtor(oldNext, 1);
        }
        newStage->nextStage = curHead;
        if (curHead) {
            _InterlockedIncrement(&curHead->refCount);
        }
    }

    if (newStage) {
        _InterlockedIncrement(&newStage->refCount);
    }

    TactFilterStageObj* prevHead = pipeline->headStage;
    if (prevHead && _InterlockedExchangeAdd(&prevHead->refCount, -1) == 1) {
        prevHead->vtbl->scalarDtor(prevHead, 1);
    }
    pipeline->headStage = newStage;
    newStage->vtbl->attachContext(newStage, pipeline->encoderCtx);
    return _w36_p3_mutex_unlock(pipeline->mutex);
}

// 0x14037D870 (182B)
void* BnlResponseProcessorCtor(void* procObj, void* arg2, void* arg3, void* arg4, void* arg5, void* arg6, const void* sharedRefPtr) {
    auto* proc = static_cast<BnlResponseProcessorObj*>(procObj);
    const auto* sharedRef = static_cast<const SharedPtrPair*>(sharedRefPtr);

    proc->vtablePtr = g_w36_p3_respProcVtable;
    _w36_p3_lock_init(&proc->lockState);
    proc->field10 = arg6;
    proc->field18 = arg5;
    proc->field20 = arg2;
    proc->field28 = arg4;
    proc->field30 = arg3;
    proc->sharedObj = sharedRef->rawPtr;
    proc->sharedCtrl = sharedRef->ctrl;

    if (SharedControlBlock* ctrl = proc->sharedCtrl) {
        long cur = ctrl->strongRefs;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur);
            if (prev == cur) {
                break;
            }
            cur = prev;
        }
        if (cur == 0) {
            proc->sharedObj = nullptr;
        }
    }

    proc->zero48 = 0;
    proc->zero50 = 0;
    proc->zero58 = 0;
    proc->zero60 = 0;
    proc->activeFlag = 1;
    return proc;
}

// 0x1403DF320 (176B)
u64 BnlDiagDispatchLogCallbacks(u32 severityLevel, void* msgPayload) {
    void* spinMtx = _w36_p3_get_spin_lazy(g_w36_p3_diagSpinLazy);
    if (spinMtx) {
        _w36_p3_mutex_lock(spinMtx);
    }

    BnlDiagCallbackNode* node = g_w36_p3_diagCallbackHead;
    while (node) {
        const char* curCategory = g_w36_p3_diagDefaultCategory;
        if ((!node->categoryFilter || std::strcmp(curCategory, node->categoryFilter) == 0) &&
            severityLevel >= node->minSeverity) {
            node->callback(node->userCtx, severityLevel, curCategory, msgPayload);
        }
        node = node->next;
    }

    void* unlockMtx = _w36_p3_get_spin_lazy(g_w36_p3_diagSpinLazy);
    if (unlockMtx) {
        return _w36_p3_mutex_unlock(unlockMtx);
    }
    return 0;
}

} // namespace wow
