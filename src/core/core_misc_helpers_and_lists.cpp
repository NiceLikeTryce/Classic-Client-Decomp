// Clean Tier 1 core/net/data helper reconstruction: intrusive lists, SmallVec16, DataStore records, Lua GC counts, OS errors, and WowConnection queue.

#include "wow/core.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct IntrusiveListDesc {
    i32 linkOffset;
    u32 pad04;
    void* sentinel;
    void* tailNode;
};

struct IntrusiveNodeHeader {
    void* prev;
    void* next;
};

struct SmallVec16Owner {
    u64 headerWord;
    u64 auxWord;
    u8 activeFlag;
    u8 pad11[3];
    u32 tagValue;
    u8* itemsData;
    u64 itemsCount;
    std::int64_t itemsCap;
};
static_assert(offsetof(SmallVec16Owner, tagValue) == 0x14, "tagValue");
static_assert(offsetof(SmallVec16Owner, itemsData) == 0x18, "itemsData");
static_assert(offsetof(SmallVec16Owner, itemsCap) == 0x28, "itemsCap");

struct AsyncChannelOwner {
    u8 pad00[0x38];
    u32 channelId;
    u32 pad3C;
    u8* parentCtx;
    u8 pad48[0x08];
    u8 requestState[0x10];
};
static_assert(offsetof(AsyncChannelOwner, channelId) == 0x38, "channelId");
static_assert(offsetof(AsyncChannelOwner, parentCtx) == 0x40, "parentCtx");
static_assert(offsetof(AsyncChannelOwner, requestState) == 0x50, "requestState");

struct AsyncChannelStatus {
    u8 failed;
    u8 reserved;
    u16 pad02;
    u32 detailCode;
};

struct LabeledDataRecord {
    u8 pad00[0x20];
    u8 keyBlock[0x20];
    u32 entryId;
    u8 entryFlags;
    char label[1];
};
static_assert(offsetof(LabeledDataRecord, entryId) == 0x40, "entryId");
static_assert(offsetof(LabeledDataRecord, label) == 0x45, "label");

struct DataStoreCursor {
    u8 pad00[0x18];
    u32 sizeBytes;
    u32 readOffset;
};

struct OptionalPayloadRec {
    u32 headerWords[4];
    u8 subPayload[0x78];
    u8 hasSubPayload;
};
static_assert(offsetof(OptionalPayloadRec, hasSubPayload) == 0x88, "hasSubPayload");

struct LuaGcTypeNode {
    void* typeKey;
    u64 totalBytes;
    LuaGcTypeNode* next;
};

struct LuaGcObj {
    LuaGcObj* next;
    void* typeKey;
    u8 tag;
    u8 pad11[0x17];
    u8* sizeHolder;
};

struct LuaGlobalState {
    u8 pad00[0x20];
    u8 trackingEnabled;
    u8 pad21[0x07];
    LuaGcObj* allObjects;
    u8 pad30[0x70];
    LuaGcTypeNode* typeList;
};
static_assert(offsetof(LuaGlobalState, trackingEnabled) == 0x20, "trackingEnabled");
static_assert(offsetof(LuaGlobalState, allObjects) == 0x28, "allObjects");
static_assert(offsetof(LuaGlobalState, typeList) == 0xA0, "typeList");

struct LuaThreadState {
    u8 pad00[0x38];
    LuaGlobalState* global;
};

struct TextureCfgNode {
    u8 pad00[0x70];
    i32 relOffset;
    u32 pad74;
    void* xmlAttrRoot;
    u8 pad80[0x20];
    u32 presentFlags;
    i32 mipLevel;
    std::int8_t subLevel;
};
static_assert(offsetof(TextureCfgNode, relOffset) == 0x70, "relOffset");
static_assert(offsetof(TextureCfgNode, xmlAttrRoot) == 0x78, "xmlAttrRoot");
static_assert(offsetof(TextureCfgNode, presentFlags) == 0xA0, "presentFlags");
static_assert(offsetof(TextureCfgNode, mipLevel) == 0xA4, "mipLevel");
static_assert(offsetof(TextureCfgNode, subLevel) == 0xA8, "subLevel");

struct EntityGuid128 {
    u64 low;
    u64 high;
};

struct WowQueuedPacketNode;

struct WowListLink {
    WowQueuedPacketNode* next;
    WowQueuedPacketNode* prev;
};
static_assert(sizeof(WowListLink) == 0x10, "WowListLink size");

struct WowQueuedPacketNode {
    WowQueuedPacketNode* next;
    WowQueuedPacketNode* prev;
    u8 pad10[0x08];
    u32 sendFlags;
    u32 pad1C;
    u8 payload[1];
};

struct WowConnState {
    u8 pad00[0xA8];
    WowListLink queueHead;
    i32 queueMode;
    u32 lastSendError;
    std::int64_t socketHandle;
    u8 padC8[0x0C];
    u32 connState;
    u8 padD8[0x100];
    void* netMgrRef;
    u8 pad1E0[0x08];
    u8 lockObj[0x20];
    u8 pad208[0x41];
    u8 isReconnecting;
    u8 pad24A[0x03];
    u8 isClosing;
};
static_assert(offsetof(WowConnState, queueHead) == 0xA8, "queueHead");
static_assert(offsetof(WowConnState, queueMode) == 0xB8, "queueMode");
static_assert(offsetof(WowConnState, socketHandle) == 0xC0, "socketHandle");
static_assert(offsetof(WowConnState, connState) == 0xD4, "connState");
static_assert(offsetof(WowConnState, netMgrRef) == 0x1D8, "netMgrRef");
static_assert(offsetof(WowConnState, lockObj) == 0x1E8, "lockObj");
static_assert(offsetof(WowConnState, isReconnecting) == 0x249, "isReconnecting");
static_assert(offsetof(WowConnState, isClosing) == 0x24D, "isClosing");

struct WowOutPacketBuf {
    const void* data;
    u64 pad08;
    u32 byteLen;
};

struct DequeMap {
    u8** blocks;
    u64 blockCount;
};

struct DequeIter {
    DequeMap* owner;
    u64 index;
};

struct SmallStrRec56 {
    u64 tagId;
    char* textPtr;
    u64 textLen;
    std::int64_t textCap;
    u8 tailData[0x18];
};
static_assert(sizeof(SmallStrRec56) == 0x38, "SmallStrRec56 size");

struct SmallStrRecVec {
    SmallStrRec56* items;
    u64 count;
};

extern char g_intrusiveNodeTag;                                 // 0x142C1BF30
extern char g_smallVec16Tag;                                    // 0x142C1C978
extern char g_smallStrRecTag;                                   // 0x142BE7C68
extern u64 g_asyncSentinelId;                                   // 0x1426BE878
extern u32 g_db2StaticGuardA;                                   // 0x142CBF6D0
extern u32 g_db2StaticGuardB;                                   // 0x142CBF6D4
extern u8 g_db2StaticTableA;                                    // 0x142B8D1C0
extern u8 g_db2StaticTableB;                                    // 0x142B8D1E8
extern void* g_db2StaticInitA;                                  // 0x1425ADCD0
extern void* g_db2StaticInitB;                                  // 0x1425ADD30
extern u32 g_tlsSlotIndex;                                      // 0x142CBB0E0
extern void* g_globalNetMgr;                                    // 0x142CA6128

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void tact_mutex_lock_1404e0d10(void* mtx);                                                 // 0x1404E1910
extern "C" void tact_mutex_unlock_1404e0d40(void* mtx);                                               // 0x1404E1940
extern "C" void dx12_desc_lock_1404e1320(void* mtx);                                                  // 0x1404E1F20
extern "C" void dx12_desc_unlock_1404e1360(void* mtx);                                                // 0x1404E1F60
extern "C" void HelperAsyncSubmit(void* parent, u8 mode, u32 chId, void* owner, void* req); // 0x140498530
extern "C" void HelperAsyncPrepare(void* parent);                                           // 0x140491390
extern "C" void HelperAsyncBuild(void* owner, void* req);                                   // 0x140490B50
extern "C" bool HelperAsyncCheck(void* parent, void* req, u64 sentinel);                    // 0x14049A150
extern "C" bool HelperKeySerialize(void* keyObj, void* ds);                                 // 0x140BF8F10
extern "C" void HelperDsWriteU32(void* ds, u32 val);                                        // 0x1405B9DB0
extern "C" void HelperDsWriteByte(void* ds, u8 val);                                        // 0x1405B9C70
extern "C" void HelperDsFlushBits(void* bitWriter);                                         // 0x140A3E480
extern "C" void HelperDsWriteBytes(void* ds, const void* src, u64 len);                     // 0x1405BA730
extern "C" void cdatastore_read_u32_1405b8520(void* _p0, std::uint32_t* _p1); // 0x1405B9120
static inline void Call_cdatastore_read_u32_1405b8520(void* a0, u32* a1) { cdatastore_read_u32_1405b8520(reinterpret_cast<void*>(a0), reinterpret_cast<std::uint32_t*>(a1)); }
extern "C" void w97ac_read_u8_1405b8480(void* bs, std::uint8_t* out); // 0x1405B9080
static inline void Adapt_w97ac_read_u8_1405b8480(void* _a0, u8* _a1) { w97ac_read_u8_1405b8480(_a0, reinterpret_cast<std::uint8_t*>(_a1)); }
extern "C" bool HelperSubPayloadRead(void* sub, void* ds, u8 flag);                         // 0x140C4AE00
extern "C" bool HelperSubPayloadValidate(void* sub);                                        // 0x140C4AC90
extern "C" void* HelperLuaRealloc(void* L, void* ptr, u64 oldSz, u64 newSz);                // 0x1405A0B10
extern "C" i32 HelperMapErrno(i32 kind);                                                    // 0x1404F3DC0
extern "C" void HelperWriteErrStr(void* dst, void* lenOut, const char* msg);                // 0x1404DFE90
extern "C" void HelperWriteErrUnknown(void* dst, void* lenOut, i32 code);                   // 0x1404F4190
extern "C" const char* HelperXmlFindAttr(void* root, const char* name);                     // 0x1409825D0
extern "C" void HelperXmlParseLevel(const char* text, i32* outLevel);                       // 0x140981DB0
extern "C" i32 HelperStrToInt(const char* text, char** endPtr, i32 base);                   // 0x140528928
extern "C" void HelperTexCfgFinalize(void* node, void* parent);                             // 0x140991420
extern "C" void HelperTexCfgDispatch(void* node, void* fn, void* parent);                   // 0x14098C480
extern "C" void HelperTexCfgCallback();                                                     // 0x140989E30
extern "C" void _Init_thread_header(i32* _p0); // 0x1404FEC3C
static inline void Call__Init_thread_header(void* a0) { _Init_thread_header(reinterpret_cast<i32*>(a0)); }
extern "C" void _Init_thread_footer(i32* _p0); // 0x1404FEBDC
static inline void Call__Init_thread_footer(void* a0) { _Init_thread_footer(reinterpret_cast<i32*>(a0)); }
extern "C" int atexit(void (*fn)()); // 0x1425D0000
static inline void Call_atexit(void* a0) { atexit(reinterpret_cast<void (*)()>(a0)); }
extern "C" char* HelperFormatGuidPrefix(const EntityGuid128* guid, char* dst, char* end);   // 0x1402AAB60
extern "C" char* HelperFormatGuidMid(char* dst, u32 value);                                 // 0x1402B20D0
extern "C" char* HelperFormatGuidSuffix(const EntityGuid128* guid, char* dst, char* end);   // 0x1402AAD10
extern "C" void HelperNetMgrUnregister(void* mgr, void* conn);                              // 0x140257520
extern "C" void HelperNetCloseHandle(void* conn, std::int64_t handle);                               // 0x140250750
extern "C" void HelperNetMgrRegister(void* mgr, void* conn);                                // 0x140256E80
extern "C" void HelperNetMgrStateChanged(void* mgr, void* conn, u32 oldState);              // 0x140257E10
extern "C" void HelperConnSendDirect(void* conn, const WowOutPacketBuf* pkt);               // 0x140252D10
extern "C" WowQueuedPacketNode* HelperAllocQueuedPacket(u32 byteLen);                       // 0x14024FB50
extern "C" void HelperCopyCompositeSubA(void* dst, const void* src);                        // 0x140A5C540
extern "C" void net_rec_copy_b_140aeebe0(void* dst, const void* src);                        // 0x140AEF7E0

static constexpr std::int64_t kVecCapMask = 0x7FFFFFFFFFFFFFFFLL;

static inline u32 HelperFnv1a32(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

// 0x140996D90 (268B)
void* AllocAndLinkIntrusiveNode(IntrusiveListDesc* list, u32 extraBytes, u32 allocFlags) {
    u8* block = static_cast<u8*>(Adapt_w57a_AllocTagged(
        static_cast<u64>(extraBytes) + 0x48u, 8u, &g_intrusiveNodeTag, -2, allocFlags | 8u));
    std::memset(block, 0, 0x34u);
    u8* selfLink = block + 0x38;
    *reinterpret_cast<void**>(selfLink) = selfLink;
    *reinterpret_cast<u64*>(block + 0x40) = reinterpret_cast<u64>(selfLink) | 1u;

    IntrusiveNodeHeader* nodeLink = reinterpret_cast<IntrusiveNodeHeader*>(block + list->linkOffset);
    if (nodeLink->prev != nullptr) {
        u64 rawNext = reinterpret_cast<u64>(nodeLink->next);
        u8* targetPtr = nullptr;
        if ((rawNext & 1u) == 0 && rawNext != 0) {
            i32 prevLinkOff = *reinterpret_cast<i32*>(static_cast<u8*>(nodeLink->prev) + 8);
            i32 delta = static_cast<i32>(reinterpret_cast<u64>(nodeLink)) - prevLinkOff;
            targetPtr = reinterpret_cast<u8*>(rawNext + delta);
        } else {
            targetPtr = reinterpret_cast<u8*>(rawNext & ~1ULL);
        }
        *reinterpret_cast<void**>(targetPtr) = nodeLink->prev;
        static_cast<IntrusiveNodeHeader*>(nodeLink->prev)->next = nodeLink->next;
        nodeLink->prev = nullptr;
        nodeLink->next = nullptr;
    }

    u8* sentinelPtr = reinterpret_cast<u8*>(&list->sentinel);
    nodeLink->prev = sentinelPtr;
    nodeLink->next = list->tailNode;

    u64 tailRaw = reinterpret_cast<u64>(list->tailNode);
    if ((tailRaw & 1u) == 0 && tailRaw != 0) {
        i32 off = list->linkOffset;
        if (off < 0) {
            i32 headOff = *reinterpret_cast<i32*>(static_cast<u8*>(list->sentinel) + 8);
            off = static_cast<i32>(reinterpret_cast<u64>(sentinelPtr)) - headOff;
        }
        *reinterpret_cast<void**>(tailRaw + off) = nodeLink;
    } else {
        *reinterpret_cast<void**>(tailRaw & ~1ULL) = nodeLink;
    }
    list->tailNode = block;
    return block;
}

// 0x1409BB0E0 (268B)
SmallVec16Owner* InitSmallVec16AndReserve5(SmallVec16Owner* owner, u32 tagVal) {
    owner->headerWord = 0;
    owner->auxWord = 0;
    owner->activeFlag = 0u;
    owner->tagValue = tagVal;
    owner->itemsData = nullptr;
    owner->itemsCount = 0;
    owner->itemsCap = 5;

    u32 hash = HelperFnv1a32(&g_smallVec16Tag);
    u8* newBuf = static_cast<u8*>(Adapt_w57a_AllocTagged(0x50u, 0xBu, &g_smallVec16Tag, -6, hash));
    u8* oldBuf = owner->itemsData;
    u64 byteCount = owner->itemsCount << 4;
    for (u64 i = 0; i < byteCount; i += 16u) {
        std::memcpy(newBuf + i, oldBuf + i, 16u);
    }
    if (owner->itemsCap >= 0) {
        Adapt_w57a_SMemFree(oldBuf, &g_smallVec16Tag, -6, 0);
    }
    owner->itemsData = newBuf;
    owner->itemsCap &= kVecCapMask;
    return owner;
}

// 0x140491140 (253B)
AsyncChannelStatus* QueryAsyncChannelResult(AsyncChannelOwner* owner, AsyncChannelStatus* outStatus) {
    u8* parent = owner->parentCtx;
    if (parent[0x340] != 0) {
        if (parent[0x341] != 0) {
            outStatus->failed = 0u;
            outStatus->reserved = 0u;
            outStatus->detailCode = 0u;
            return outStatus;
        }
        *reinterpret_cast<u32*>(owner->requestState + 8) = 1u;
        u8 reqFrame[0x58]{};
        *reinterpret_cast<void**>(reqFrame) = owner->requestState;
        HelperAsyncSubmit(parent, 2u, owner->channelId, owner, reqFrame);
    } else {
        tact_mutex_lock_1404e0d10(parent + 0x30);
        HelperAsyncPrepare(owner->parentCtx);
        HelperAsyncBuild(owner, owner->requestState);
        tact_mutex_unlock_1404e0d40(parent + 0x30);
    }

    bool ok = HelperAsyncCheck(owner->parentCtx, owner->requestState, g_asyncSentinelId);
    outStatus->failed = ok ? 0u : 1u;
    outStatus->reserved = 0u;
    outStatus->detailCode = 0u;
    return outStatus;
}

// 0x140A6F820 (253B)
bool WriteLabeledEntryToDataStore(LabeledDataRecord* rec, void* dataStore) {
    bool ok = HelperKeySerialize(rec->keyBlock, dataStore);
    HelperDsWriteU32(dataStore, rec->entryId);
    HelperDsWriteByte(dataStore, rec->entryFlags);

    struct {
        void* ds;
        u16 bitState;
    } bitWriter{dataStore, 0u};

    u64 labelLen = std::strlen(rec->label);
    HelperDsWriteByte(dataStore, static_cast<u8>(labelLen));
    HelperDsFlushBits(&bitWriter);
    HelperDsWriteBytes(dataStore, rec->label, std::strlen(rec->label));
    return ok;
}

// 0x140C0C1A0 (238B)
bool ReadOptionalPayloadRecord(OptionalPayloadRec* rec, DataStoreCursor* ds, u8 flag) {
    for (int i = 0; i < 4; ++i) {
        u32 value = 0;
        Call_cdatastore_read_u32_1405b8520(ds, &value);
        rec->headerWords[i] = value;
    }

    u8 flagsByte = 0;
    Adapt_w97ac_read_u8_1405b8480(ds, &flagsByte);
    u8 present = static_cast<u8>(flagsByte >> 7);
    if (rec->hasSubPayload != present) {
        rec->hasSubPayload = present;
    }
    if (rec->hasSubPayload != 0 && !HelperSubPayloadRead(rec->subPayload, ds, flag)) {
        return false;
    }
    if (ds->readOffset > ds->sizeBytes) {
        return false;
    }
    if (rec->hasSubPayload != 0 && !HelperSubPayloadValidate(rec->subPayload)) {
        return false;
    }
    return true;
}

// 0x14059E110 (234B)
void RefreshLuaGcTypeCounts(LuaThreadState* L) {
    LuaGlobalState* g = L->global;
    if (g->trackingEnabled == 0) {
        return;
    }

    for (LuaGcTypeNode* node = g->typeList; node != nullptr; node = node->next) {
        node->totalBytes = 0;
    }

    for (LuaGcObj* obj = g->allObjects; obj != nullptr; obj = obj->next) {
        void* key = obj->typeKey;
        if (key == nullptr || obj->tag != 6u) {
            continue;
        }
        LuaGlobalState* curG = L->global;
        u64 objBytes = *reinterpret_cast<u64*>(obj->sizeHolder + 0x10);
        LuaGcTypeNode* found = nullptr;
        for (LuaGcTypeNode* node = curG->typeList; node != nullptr; node = node->next) {
            if (node->typeKey == key) {
                found = node;
                break;
            }
        }
        if (found != nullptr) {
            found->totalBytes += objBytes;
        } else {
            LuaGcTypeNode* created = static_cast<LuaGcTypeNode*>(HelperLuaRealloc(L, nullptr, 0, sizeof(LuaGcTypeNode)));
            created->next = curG->typeList;
            created->typeKey = key;
            created->totalBytes = objBytes;
            curG->typeList = created;
        }
    }
}

// 0x1404F4930 (232B)
void FormatSystemErrorCode(void* outBuf, void* outLen, i32 errCode) {
    if (errCode == HelperMapErrno(0)) {
        HelperWriteErrStr(outBuf, outLen, "Success");
    } else if (errCode == HelperMapErrno(1)) {
        HelperWriteErrStr(outBuf, outLen, "Result too large");
    } else if (errCode == HelperMapErrno(2)) {
        HelperWriteErrStr(outBuf, outLen, "Invalid argument");
    } else if (errCode == HelperMapErrno(3)) {
        HelperWriteErrStr(outBuf, outLen, "Operation not supported");
    } else {
        HelperWriteErrUnknown(outBuf, outLen, errCode);
    }
}

// 0x14098F100 (228B)
void ParseTextureLevelConfigNode(TextureCfgNode* node, u8* parentCtx) {
    node->mipLevel = 2;
    node->subLevel = 0;

    if (const char* levelAttr = HelperXmlFindAttr(node->xmlAttrRoot, "level")) {
        node->presentFlags |= 1u;
        HelperXmlParseLevel(levelAttr, &node->mipLevel);
    }
    if (const char* subAttr = HelperXmlFindAttr(node->xmlAttrRoot, "textureSubLevel")) {
        i32 base = 10;
        if (subAttr[0] == '0' && ((static_cast<u8>(subAttr[1] - 'X')) & 0xDFu) == 0) {
            base = 16;
        }
        i32 parsed = HelperStrToInt(subAttr, nullptr, base);
        if (parsed > 7) parsed = 7;
        if (parsed < -8) parsed = -8;
        node->presentFlags |= 2u;
        node->subLevel = static_cast<std::int8_t>(parsed);
    }

    node->relOffset = *reinterpret_cast<i32*>(parentCtx + 8) - static_cast<i32>(reinterpret_cast<uintptr_t>(node));
    HelperTexCfgFinalize(node, parentCtx);
    HelperTexCfgDispatch(node, reinterpret_cast<void*>(&HelperTexCfgCallback), parentCtx);
}

// 0x1405DCBD0 (218B)
void* GetStaticDb2SchemaTable(u8 useExtended) {
    if (g_db2StaticGuardA > 0) {
        Call__Init_thread_header(&g_db2StaticGuardA);
        if (g_db2StaticGuardA == static_cast<u32>(-1)) {
            Call_atexit(&g_db2StaticInitA);
            Call__Init_thread_footer(&g_db2StaticGuardA);
        }
    }
    if (useExtended == 0) {
        return &g_db2StaticTableA;
    }
    if (g_db2StaticGuardB > 0) {
        Call__Init_thread_header(&g_db2StaticGuardB);
        if (g_db2StaticGuardB == static_cast<u32>(-1)) {
            Call_atexit(&g_db2StaticInitB);
            Call__Init_thread_footer(&g_db2StaticGuardB);
        }
    }
    return &g_db2StaticTableB;
}

// 0x1402AFD30 (211B)
i32 FormatEntityGuidDashed(const EntityGuid128* guid, char* outBuf, u32 bufCap) {
    char* endPtr = outBuf + bufCap;
    char* cursor = HelperFormatGuidPrefix(guid, outBuf, endPtr);
    *cursor++ = '-';

    u64 remain = static_cast<u64>(endPtr - cursor);
    u32 midVal = static_cast<u32>((guid->high >> 18) & 0xFFFFFFu);
    if (remain >= 0x20u) {
        cursor = HelperFormatGuidMid(cursor, midVal);
    } else {
        char scratch[0x20]{};
        char* scratchEnd = HelperFormatGuidMid(scratch, midVal);
        u64 written = static_cast<u64>(scratchEnd - scratch);
        u64 copyLen = (written < remain) ? written : remain;
        for (u64 i = 0; i < copyLen; ++i) {
            *cursor++ = scratch[i];
        }
    }

    *cursor++ = '-';
    cursor = HelperFormatGuidSuffix(guid, cursor, endPtr);
    *cursor = '\0';
    return static_cast<i32>(cursor - outBuf);
}

// 0x1402535E0 (211B)
void AttachWowConnectionSocket(WowConnState* conn, std::int64_t newSocket, u8 immediateActive) {
    if (conn->socketHandle >= 0) {
        if (conn->netMgrRef != nullptr) {
            HelperNetMgrUnregister(g_globalNetMgr, conn);
        }
        HelperNetCloseHandle(conn, conn->socketHandle);
    }

    conn->socketHandle = newSocket;
    conn->isReconnecting = 1u;
    conn->isClosing = 0u;
    if (conn->netMgrRef == nullptr) {
        HelperNetMgrRegister(g_globalNetMgr, conn);
    }

    dx12_desc_lock_1404e1320(conn->lockObj);
    u32 oldState = conn->connState;
    conn->connState = (immediateActive != 0) ? 2u : 5u;
    if (g_globalNetMgr != nullptr) {
        HelperNetMgrStateChanged(g_globalNetMgr, conn, oldState);
    }
    dx12_desc_unlock_1404e1360(conn->lockObj);
}

// 0x140253380 (190B)
u32 QueueOrSendWowPacket(WowConnState* conn, const WowOutPacketBuf* pkt) {
    dx12_desc_lock_1404e1320(conn->lockObj);
    conn->lastSendError = 0u;
    if (conn->queueMode == 0) {
        HelperConnSendDirect(conn, pkt);
    } else {
        WowQueuedPacketNode* node = HelperAllocQueuedPacket(pkt->byteLen);
        node->sendFlags = 0u;
        std::memmove(node->payload, pkt->data, pkt->byteLen);
        WowQueuedPacketNode* prev = conn->queueHead.prev;
        node->prev = prev;
        node->next = reinterpret_cast<WowQueuedPacketNode*>(&conn->queueHead);
        conn->queueHead.prev = node;
        prev->next = node;
    }
    u32 err = conn->lastSendError;
    dx12_desc_unlock_1404e1360(conn->lockObj);
    return err;
}

// 0x140BA1A80 (174B)
bool CopyCompositeStateRecord(u8* dst, const u8* src) {
    if (dst == src) {
        return false;
    }
    std::memcpy(dst, src, 4u);
    std::memcpy(dst + 8, src + 8, 16u);
    std::memcpy(dst + 0x34, src + 0x34, 8u);
    if (dst[0x5440] != src[0x5440]) {
        dst[0x5440] = src[0x5440];
    }
    std::memcpy(dst + 0x5460, src + 0x5460, 4u);
    HelperCopyCompositeSubA(dst + 0x18, src + 0x18);
    dst[0x30] = src[0x30];
    net_rec_copy_b_140aeebe0(dst + 0x40, src + 0x40);
    HelperCopyCompositeSubA(dst + 0x5448, src + 0x5448);
    return true;
}

// 0x1403E8640 (174B)
DequeIter* MoveDequePairRange(DequeIter* outIter, const DequeIter* first, const DequeIter* last, DequeIter* dst) {
    u64 srcIdx = first->index;
    u64 endIdx = last->index;
    if (srcIdx != endIdx) {
        DequeMap* srcMap = first->owner;
        DequeMap* dstMap = dst->owner;
        u64 dstIdx = dst->index;
        do {
            u64 srcBlock = (srcIdx >> 3) & (srcMap->blockCount - 1u);
            u64 dstBlock = (dstIdx >> 3) & (dstMap->blockCount - 1u);
            u8* srcElem = srcMap->blocks[srcBlock] + ((srcIdx & 7u) << 4);
            u8* dstElem = dstMap->blocks[dstBlock] + ((dstIdx & 7u) << 4);
            std::memcpy(dstElem, srcElem, 16u);
            ++srcIdx;
            ++dstIdx;
        } while (srcIdx != endIdx);
        dst->index = dstIdx;
    }
    *outIter = *dst;
    return outIter;
}

// 0x140BCE9D0 (173B)
void TruncateSmallStrRecordVec(SmallStrRecVec* vec, u64 newCount) {
    if (newCount >= vec->count) {
        return;
    }
    for (u64 i = newCount; i < vec->count; ++i) {
        if (vec->items[i].textCap >= 0) {
            Adapt_w57a_SMemFree(vec->items[i].textPtr, &g_smallStrRecTag, -6, 0);
            vec->items[i].textPtr = nullptr;
        }
    }
    vec->count = newCount;
}