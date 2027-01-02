#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

extern "C" {
char g_va_143170908; // 0x143170908
char g_va_1425e76d4; // 0x1425e76d4
char g_va_143171928; // 0x143171928
char g_va_143171938; // 0x143171938
char g_va_142bada10; // 0x142bada10
char g_va_14317166c; // 0x14317166c
char g_va_14275cc20; // 0x14275cc20
char g_va_1431a6670; // 0x1431a6670
char g_va_142bb6c90; // 0x142bb6c90
char g_va_1431a6658; // 0x1431a6658
char g_va_1431a6660; // 0x1431a6660
char g_va_142be8428; // 0x142be8428
char g_va_142c34930; // 0x142c34930
char g_va_142c33bf0; // 0x142c33bf0
char g_va_142be49a0; // 0x142be49a0
char g_va_1431a56d0; // 0x1431a56d0
char g_va_1431a56d8; // 0x1431a56d8
char g_va_142bb76a0; // 0x142bb76a0
char g_va_142c318c0; // 0x142c318c0
char g_va_142be4a80; // 0x142be4a80
char g_va_142c4e8b0; // 0x142c4e8b0
char g_va_1425ec1f8; // 0x1425ec1f8
char g_va_1428147a0; // 0x1428147a0
char g_va_142d20d70; // 0x142d20d70
char g_va_143170a54; // 0x143170a54
char g_va_1431ee4b8; // 0x1431ee4b8
char g_va_142ceb3d0; // 0x142ceb3d0
char g_va_142d24720; // 0x142d24720
char g_va_142cf0e90; // 0x142cf0e90
char g_va_142cf3360; // 0x142cf3360
char g_va_1425e1a15; // 0x1425e1a15
char g_va_1431c1e58; // 0x1431c1e58
char g_va_1431c1e69; // 0x1431c1e69
char g_va_1431c1e6a; // 0x1431c1e6a
char g_va_142bbba10; // 0x142bbba10
char g_va_142bbba18; // 0x142bbba18
char g_va_142c35870; // 0x142c35870
char g_va_1427c2ab4; // 0x1427c2ab4

float sub_14020CB30(const char* text);
void sub_1415F3C90(uint8_t enabled, float rateA, float rateB, float scale);
void* sub_14085A220(void* strObj);
void sub_141A2FB30(uint32_t id, void* name, void** outEntry);
void sub_141A2FCF0(void* entry, void* owner);
void sub_14109B890(uint32_t id, uint8_t flag);
void sub_141A2F6C0(void* entry);
void sub_14020A260(void* ptr, size_t size);
void sub_14071DF90(void* obj);
void sub_1415DC130(void* obj, void* outPos);
uint8_t sub_1415F1160(void* obj);
void sub_141099250();
void sub_1409ADCA0(float x, float y);
void sub_1401FE520(float x, float y, void* arg);
void sub_141099260();
void* sub_14084C4E0();
void* sub_14169BD70(void* map, void* key);
void w91b_lua_pushbool_14058f940(void* L, int32_t val);
void* sub_14020B0A0(size_t size, int32_t align, const char* typeName, uint32_t hash, int32_t tag, int32_t flags);
void sub_141782130(void* node, uint32_t zero);
void sub_14020B190(void* ptr, const char* typeName, int32_t tag, uint32_t zero);
uint32_t sub_14020BFB0(const char* text);
void sub_1416367B0(void* outStr, const char** cursor);
int32_t sub_141650F10(void* L, int32_t* outId, uint32_t zeroA, uint32_t zeroB, uint32_t flag);
void* sub_1416F3530(int32_t id);
void sub_1416F6690(int32_t id, uint32_t zero);
uint64_t sub_1402B8BB0();
void sub_14109C320(uint32_t id);
void* sub_1418DBC10(void* L, int32_t idx);
int32_t sub_14058F500(void* L, int32_t idx);
void sub_140965D60(void* L, int32_t idx, uint32_t* outColor);
void* sub_14159A550(void* outVec, const uint32_t* color);
void sub_140591520(void* L, const char* fmt, ...);
void sub_140963720(void* ctx, const void* arg, uint32_t token, uint32_t id, uint8_t flagA, uint8_t flagB);
void* sub_141268AF0();
void* sub_1408638B0(void* db, int32_t id, uint32_t zero, void* outDummy);
uint32_t sub_1418819F0(void* rec);
void sub_1415D8E00(uint32_t code);
void sub_140A98AA0(void* obj);
void* sub_1409C55D0(void* mgr);
void sub_1402BCD10(void* obj);
void* sub_141A4CDB0(void* out, const void* arg, float weight);
void* sub_141AABDE0(void* target, uint32_t a, const void* b, uint32_t c, uint32_t d, void* e, void* f, uint32_t g, void* h, uint32_t i, uint16_t j);
int32_t sub_1418FA740(void* rec);
void sub_1407E4C60(void* rec);
void* sub_14070DE90(void* rec, uint32_t zero);
void sub_1407E4E60(void* rec);
void sub_1415F12F0(void* self, const char* label, uint32_t value, uint32_t count, uint32_t flags);
void* sub_1418DCF20(void* L, int32_t idx);
void sub_14058FB00(void* L, int32_t val);
void* sub_1408E5D40(void* key, uint32_t zero);
}

inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811c9dc5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash ^= static_cast<uint8_t>(*p);
        hash *= 0x1000193u;
    }
    return hash;
}

struct CVarFloat {
    uint8_t pad00[0x58];
    float value;
};

struct CVarInt {
    uint8_t pad00[0x5c];
    int32_t value;
};

struct PendingEntry {
    uint8_t pad00[0x38];
    uint32_t id;
    int32_t refCount;
    uint8_t flag;
};

struct PendingHolder {
    uint8_t* ptr;
};

struct MoveStateBlock {
    uint32_t kind;
    uint32_t mode;
    uint8_t pad08[0x20];
    uint8_t vec16[16];
    uint8_t pad38[8];
    uint64_t posLow;
    uint32_t posZ;
};

struct Db2SparseInfo2 {
    uint64_t pad00;
    uint64_t baseAddr;
    uint8_t pad10[0x20];
    uint32_t count;
    uint8_t pad34[0x0c];
    uint32_t stride;
};

struct Db2FloatMeta {
    uint8_t pad00[0x158];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2FloatPalette {
    uint8_t pad00[0x70];
    const float* values;
};

struct Db2FloatStore {
    uint8_t pad00[0x10];
    const Db2FloatMeta* meta;
    uint8_t pad18[0x28];
    const Db2FloatPalette* palette;
    uint8_t pad48[0xf8];
    const Db2SparseInfo2* sparse;
};

struct Db2FloatLayout {
    uint8_t pad00[0x38];
    int32_t offset;
};

struct PartyMatchSub {
    uint8_t pad00[0x84];
    uint64_t id;
    uint8_t pad8c[0x0a];
    uint16_t tag;
};

struct PartyMatchEntry {
    uint8_t pad00[0x38];
    PartyMatchSub* sub;
};

struct ByteSlice {
    uint8_t* data;
    uint64_t size;
    uint64_t capacityAndFlags;
};

struct RbNodePairInt {
    RbNodePairInt* parent;
    RbNodePairInt* left;
    RbNodePairInt* right;
    uint8_t color;
    uint8_t pad19[7];
    uint64_t pairValue;
};

struct LfgSlotNode {
    uint8_t* prev;
    LfgSlotNode* next;
    uint32_t id;
};

struct LfgState {
    uint8_t pad00[0x14];
    uint32_t partyRoleFlags;
    uint8_t pad18[0x20];
    uint8_t byte38;
    uint8_t byte39;
    uint8_t byte3a;
    uint8_t pad3b;
    uint8_t byte3c;
    uint8_t byte3d;
    uint8_t byte3e;
    uint8_t pad3f[0x11];
    LfgSlotNode* head;
    uint32_t count;
    uint32_t statusMask;
};

struct StrHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint8_t* prev;
    uint8_t* next;
};

struct StrHashNode {
    uint8_t pad00[0x28];
    uint32_t hash;
    uint32_t pad2c;
    const char* key;
};

struct StrHashTable {
    uint8_t pad00[0x30];
    StrHashBucket* buckets;
    uint8_t pad38[0x10];
    uint32_t bucketCount;
};

struct TempString {
    uint64_t pad00;
    char* ptr;
    uint64_t size;
    int64_t capacityAndFlags;
    uint8_t pad20[0x10];
    uint32_t errorCode;
};

struct ChannelListItem {
    uint32_t type;
    uint32_t id;
};

struct ElapsedNode {
    uint8_t* prev;
    uint8_t* next;
    uint32_t id;
    uint32_t pad14;
    uint64_t pad18;
    uint64_t timestamp;
};

struct DequeStringItem {
    void* ptr;
    uint64_t size;
    int64_t capacityAndFlags;
    uint64_t tail[2];
};

struct StringDeque {
    DequeStringItem** blocks;
    uint64_t blockCount;
    uint64_t startIndex;
    uint64_t count;
};

struct NamedObjVtbl {
    void* slot0;
    const char* (*getName)(void* self);
};

struct AmbientLightFrame {
    NamedObjVtbl* vtable;
    uint8_t pad08[0x434];
    uint64_t colorXY;
    uint32_t colorZ;
};

struct PlayerTierData {
    uint8_t pad00[0x45];
    uint8_t tier;
};

struct PlayerQuotaData {
    uint8_t pad00[0x870];
    uint64_t quota;
};

struct PlayerTierOwner {
    uint8_t pad00[0xe9a0];
    PlayerTierData* tierData;
    uint8_t pad0ea8[0x3510];
    PlayerQuotaData* quotaData;
};

struct SlotTargetArray {
    uint8_t pad00[0x10];
    void* targets[8];
};

struct ObjectiveNode {
    uint8_t* prev;
    ObjectiveNode* next;
    uint8_t id;
    uint8_t pad11[3];
    uint32_t progress;
};

struct ObjectiveRef {
    uint8_t pad00[0x20];
    const uint32_t* idPtr;
};

struct CallbackCtx {
    uint8_t pad00[8];
    void** outSlot;
};

struct ContainerListInner {
    uint8_t pad00[0x218];
    void* listHead;
};

struct ContainerListOwner {
    uint8_t pad00[0x350];
    ContainerListInner* inner;
};

using BucketDispatchFn = void (*)(void* listPtr, void* key);

} // namespace

// 0x1415f0c90 (206B) - sub_1415F0C90
extern "C" uint8_t sub_1415F0C90(void* a, void* b, const char* text) {
    (void)a;
    (void)b;
    float scale = sub_14020CB30(text);
    CVarFloat* cvarB = *reinterpret_cast<CVarFloat**>(&g_va_143170908);
    float rateB = cvarB ? cvarB->value : *reinterpret_cast<const float*>(&g_va_1425e76d4);
    CVarInt* cvarOn = *reinterpret_cast<CVarInt**>(&g_va_143171928);
    CVarFloat* cvarA = *reinterpret_cast<CVarFloat**>(&g_va_143171938);
    sub_1415F3C90(cvarOn->value != 0 ? 1 : 0, cvarA->value, rateB, scale);
    return 1;
}

// 0x141a2f9f0 (206B) - sub_141A2F9F0
extern "C" void sub_141A2F9F0(uint32_t id, PendingHolder* holder, PendingEntry* entry, uint8_t flag) {
    PendingEntry* active = entry;
    if (flag && holder->ptr) {
        bool created = (active == nullptr);
        sub_141A2FB30(id, sub_14085A220(holder->ptr + 0x10), reinterpret_cast<void**>(&active));
        sub_141A2FB30(id, sub_14085A220(holder->ptr + 0x20), reinterpret_cast<void**>(&active));
        if (created) {
            if (!active) {
                sub_14109B890(id, flag);
                if (holder->ptr) {
                    sub_14071DF90(holder->ptr);
                }
                return;
            }
            sub_141A2FCF0(active, holder);
        }
    } else {
        if (!active) {
            sub_14109B890(id, flag);
            if (holder->ptr) {
                sub_14071DF90(holder->ptr);
            }
            return;
        }
        active->flag = 0;
    }
    if (active) {
        if (active->refCount == 0) {
            sub_14109B890(active->id, active->flag);
            sub_141A2F6C0(active);
            sub_14020A260(active, 0x48);
        }
    } else {
        sub_14109B890(id, flag);
    }
    if (holder->ptr) {
        sub_14071DF90(holder->ptr);
    }
}

// 0x1415efb60 (205B) - sub_1415EFB60
extern "C" void sub_1415EFB60(
    MoveStateBlock* state, uint32_t kind, const uint8_t* posPtr, uint32_t mode,
    const uint8_t* vecPtr, void* arg) {
    state->kind = kind;
    std::memcpy(&state->posLow, posPtr, 8);
    std::memcpy(&state->posZ, posPtr + 8, 4);
    state->mode = mode;
    std::memcpy(state->vec16, vecPtr, 16);

    float xy[2] = { 0.0f, 0.0f };
    sub_1415DC130(state, xy);
    bool valid = sub_1415F1160(state) != 0;
    MoveStateBlock* primary = reinterpret_cast<MoveStateBlock*>(&g_va_142bada10);
    if (!valid) {
        xy[0] = 0.0f;
        xy[1] = 0.0f;
        if (state == primary) {
            int32_t& busy = *reinterpret_cast<int32_t*>(&g_va_14317166c);
            if (busy != 0) {
                busy = 0;
                sub_141099250();
            }
            sub_1409ADCA0(xy[0], xy[1]);
        } else {
            sub_1401FE520(xy[0], xy[1], arg);
        }
    } else if (state == primary) {
        sub_1409ADCA0(xy[0], xy[1]);
    } else {
        sub_1401FE520(xy[0], xy[1], arg);
    }
    sub_141099260();
}

// 0x141867130 (205B) - sub_141867130
extern "C" float sub_141867130(const uint8_t* payload, size_t elemIndex) {
    const uint8_t* record = payload - 0x28;
    const Db2FloatStore* store = static_cast<const Db2FloatStore*>(sub_14084C4E0());
    const Db2SparseInfo2* sparse = store->sparse;
    if (sparse &&
        (reinterpret_cast<uintptr_t>(record) - sparse->baseAddr) <
            static_cast<uint64_t>(sparse->stride * sparse->count)) {
        const Db2FloatMeta* meta = static_cast<const Db2FloatStore*>(sub_14084C4E0())->meta;
        if (meta->kind != 4) {
            return 0.0f;
        }
        uint32_t bitOffset = meta->bitOffset;
        uint32_t shift = 64u - meta->bitWidth;
        uint64_t raw = 0;
        std::memcpy(&raw, payload + (bitOffset >> 3), sizeof(raw));
        raw <<= (shift - (bitOffset & 7u));
        raw >>= shift;
        uint32_t baseIdx = static_cast<uint32_t>(raw) * 2u;
        const Db2FloatPalette* palette = static_cast<const Db2FloatStore*>(sub_14084C4E0())->palette;
        return palette->values[baseIdx + elemIndex];
    }
    const Db2FloatLayout* layout = *reinterpret_cast<const Db2FloatLayout* const*>(&g_va_14275cc20);
    float out = 0.0f;
    std::memcpy(&out, record + static_cast<ptrdiff_t>(layout->offset) + elemIndex * 4, sizeof(out));
    return out;
}

// 0x141699810 (204B) - sub_141699810
extern "C" int32_t sub_141699810(void* L) {
    PartyMatchEntry* entry = static_cast<PartyMatchEntry*>(
        sub_14169BD70(&g_va_142bb6c90, &g_va_1431a6670));
    bool diff = false;
    if (entry && entry->sub) {
        diff = (entry->sub->id != *reinterpret_cast<const uint64_t*>(&g_va_1431a6658)) ||
               (entry->sub->tag != *reinterpret_cast<const uint16_t*>(&g_va_1431a6660));
    }
    w91b_lua_pushbool_14058f940(L, diff ? 1 : 0);
    return 1;
}

// 0x141fa53c0 (204B) - sub_141FA53C0
extern "C" ByteSlice* sub_141FA53C0(ByteSlice* out, const uint8_t* begin, const uint8_t* end) {
    size_t len = static_cast<size_t>(end - begin);
    out->data = nullptr;
    out->size = 0;
    out->capacityAndFlags = 0;
    uint32_t hash = HashFnv1a(&g_va_142be8428);
    uint8_t* buf = static_cast<uint8_t*>(
        sub_14020B0A0(len, 11, &g_va_142be8428, hash, -6, 0));
    out->data = buf;
    out->capacityAndFlags = len & 0x7fffffffffffffffull;
    for (size_t i = 0; i < len; ++i) {
        buf[i] = begin[i];
    }
    out->size = len;
    return out;
}

// 0x1417e8a20 (204B) - sub_1417E8A20
extern "C" RbNodePairInt* sub_1417E8A20(void* tree, const RbNodePairInt* src, RbNodePairInt* parent) {
    if (!src) {
        return nullptr;
    }
    uint32_t hash = HashFnv1a(&g_va_142c34930);
    RbNodePairInt* node = static_cast<RbNodePairInt*>(
        sub_14020B0A0(sizeof(RbNodePairInt), 11, &g_va_142c34930, hash, -6, 0));
    if (node) {
        node->pairValue = src->pairValue;
    }
    node->parent = parent;
    node->left = sub_1417E8A20(tree, src->left, node);
    node->right = sub_1417E8A20(tree, src->right, node);
    node->color = src->color;
    return node;
}

// 0x1417857d0 (193B) - sub_1417857D0
extern "C" void sub_1417857D0(LfgState* dst, const LfgState* src) {
    dst->byte38 = src->byte38;
    dst->byte39 = src->byte39;
    dst->byte3c = src->byte3c;
    dst->partyRoleFlags = src->partyRoleFlags;
    dst->byte3a = src->byte3a;
    dst->byte3d = src->byte3d;
    dst->byte3e = src->byte3e;
    dst->statusMask = src->statusMask;

    LfgSlotNode* cur = dst->head;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        LfgSlotNode* next = cur->next;
        bool found = false;
        LfgSlotNode* scan = src->head;
        while (scan && (reinterpret_cast<uintptr_t>(scan) & 1u) == 0) {
            if (scan->id == cur->id) {
                found = true;
                break;
            }
            scan = scan->next;
        }
        if (!found) {
            sub_141782130(cur, 0);
            sub_14020B190(cur, &g_va_142c33bf0, -2, 0);
            --dst->count;
        }
        cur = next;
    }
}

// 0x141614b80 (191B) - sub_141614B80
extern "C" StrHashNode* sub_141614B80(StrHashTable* table, const char* key) {
    if (table->bucketCount == static_cast<uint32_t>(-1)) {
        return nullptr;
    }
    uint32_t hash = sub_14020BFB0(key);
    StrHashBucket* bucket = &table->buckets[hash % table->bucketCount];
    uint8_t* cur = bucket->next;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        StrHashNode* node = reinterpret_cast<StrHashNode*>(cur);
        uint8_t* next = nullptr;
        std::memcpy(&next, cur + bucket->linkOffset + 8, sizeof(next));
        if (node->hash == hash && std::strcmp(node->key, key) == 0) {
            return node;
        }
        cur = next;
    }
    return nullptr;
}

// 0x1416368e0 (190B) - sub_1416368E0
extern "C" uint8_t sub_1416368E0(void* unused, char* dst, uint32_t dstCap, const char** cursor) {
    (void)unused;
    TempString temp{};
    sub_1416367B0(&temp, cursor);
    if (**cursor != '\0') {
        ++(*cursor);
    }
    uint8_t ok = 0;
    if (temp.errorCode == 0) {
        size_t len = 0;
        while (len < dstCap && dst[len] != '\0') {
            ++len;
        }
        size_t rem = dstCap - len;
        if (rem != 0) {
            char* out = dst + len;
            const char* in = temp.ptr;
            while (*in != '\0' && rem > 1) {
                *out++ = *in++;
                --rem;
            }
            *out = '\0';
        }
        ok = 1;
    }
    if (temp.capacityAndFlags >= 0) {
        sub_14020B190(temp.ptr, &g_va_142be49a0, -6, 0);
    }
    return ok;
}

// 0x14163aee0 (188B) - sub_14163AEE0
extern "C" int32_t sub_14163AEE0(void* L) {
    int32_t channelId = 0;
    if (!sub_141650F10(L, &channelId, 0, 0, 1)) {
        return 0;
    }
    bool found = false;
    if (channelId != 0) {
        uint32_t count = *reinterpret_cast<uint32_t*>(&g_va_1431a56d0);
        ChannelListItem* const* items = *reinterpret_cast<ChannelListItem* const* const*>(&g_va_1431a56d8);
        for (uint32_t i = 0; i < count; ++i) {
            const ChannelListItem* item = items[i];
            if ((static_cast<int32_t>(item->id) == channelId && item->type == 1) ||
                (item->type == 3 && (item->id & 0x3f000000u) == 0x1000000u &&
                 static_cast<int32_t>(item->id & 0xffffffu) == channelId)) {
                found = true;
                break;
            }
        }
    }
    if ((found || sub_1416F3530(channelId) != nullptr) && channelId > 0) {
        sub_1416F6690(channelId, 0);
    }
    return 0;
}

// 0x1416c6310 (188B) - sub_1416C6310
extern "C" void sub_1416C6310(const uint8_t* eventPtr) {
    uint32_t targetId = 0;
    uint8_t active = 0;
    std::memcpy(&targetId, eventPtr + 0x20, sizeof(targetId));
    active = eventPtr[0x24];

    ElapsedNode* cur = *reinterpret_cast<ElapsedNode**>(&g_va_142bb76a0);
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        if (cur->id == targetId) {
            if (active) {
                cur->timestamp = sub_1402B8BB0();
            } else {
                if (cur->prev) {
                    uintptr_t nextRaw = reinterpret_cast<uintptr_t>(cur->next);
                    uint8_t** slot = nullptr;
                    if ((nextRaw & 1u) == 0 && nextRaw != 0) {
                        uint32_t addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur));
                        uint32_t prevOff = *reinterpret_cast<const uint32_t*>(cur->prev + 8);
                        slot = reinterpret_cast<uint8_t**>(nextRaw + static_cast<int32_t>(addr - prevOff));
                    } else {
                        slot = reinterpret_cast<uint8_t**>(nextRaw & ~static_cast<uintptr_t>(1));
                    }
                    *slot = cur->prev;
                    *reinterpret_cast<uint8_t**>(cur->prev + 8) = cur->next;
                    cur->prev = nullptr;
                    cur->next = nullptr;
                }
                sub_14020B190(cur, &g_va_142c318c0, -2, 0);
            }
            break;
        }
        cur = reinterpret_cast<ElapsedNode*>(cur->next);
    }
    sub_14109C320(targetId);
}

// 0x141f80890 (175B) - sub_141F80890
extern "C" void sub_141F80890(StringDeque* dq) {
    uint64_t end = dq->startIndex + dq->count;
    for (uint64_t idx = dq->startIndex; idx != end; ++idx) {
        uint64_t blockIdx = (idx >> 3) & (dq->blockCount - 1);
        DequeStringItem& item = dq->blocks[blockIdx][idx & 7u];
        if (item.capacityAndFlags >= 0) {
            sub_14020B190(item.ptr, &g_va_142be49a0, -6, 0);
        }
    }
    for (uint64_t i = 0; i < dq->blockCount; ++i) {
        sub_14020B190(dq->blocks[i], &g_va_142be4a80, -6, 0);
    }
    sub_14020B190(dq->blocks, &g_va_142c4e8b0, -6, 0);
}

// 0x1418da380 (174B) - sub_1418DA380
extern "C" int32_t sub_1418DA380(void* L) {
    AmbientLightFrame* frame = static_cast<AmbientLightFrame*>(sub_1418DBC10(L, 0));
    if (!sub_14058F500(L, 2) || !sub_14058F500(L, 3) || !sub_14058F500(L, 4)) {
        const char* name = frame->vtable->getName(frame);
        sub_140591520(L, &g_va_1428147a0, name ? name : &g_va_1425ec1f8);
        return 0;
    }
    uint32_t packed = 0;
    sub_140965D60(L, 2, &packed);
    uint32_t vecBuf[3]{};
    const uint32_t* vec = static_cast<const uint32_t*>(sub_14159A550(vecBuf, &packed));
    std::memcpy(&frame->colorXY, vec, 8);
    frame->colorZ = vec[2];
    return 0;
}

// 0x1419f9f90 (173B) - sub_1419F9F90
extern "C" void sub_1419F9F90(void* ctx, const void* arg, uint32_t id, uint8_t flagA, uint8_t flagB) {
    static uint32_t s_token = ++(*reinterpret_cast<uint32_t*>(&g_va_142d20d70));
    sub_140963720(ctx, arg, s_token, id, flagA, flagB);
}

// 0x1418818e0 (173B) - sub_1418818E0
extern "C" int32_t sub_1418818E0() {
    PlayerTierOwner* player = static_cast<PlayerTierOwner*>(sub_141268AF0());
    if (!player || *reinterpret_cast<int32_t*>(&g_va_143170a54) == 0) {
        return 0;
    }
    if (((*reinterpret_cast<uint64_t*>(&g_va_1431ee4b8) >> 58) & 0xffu) == 0) {
        return 0;
    }
    uint8_t tier = player->tierData->tier;
    if (tier >= 6) {
        return 0;
    }
    void* dummy = nullptr;
    void* rec = sub_1408638B0(&g_va_142ceb3d0, static_cast<int32_t>(tier) + 1, 0, &dummy);
    uint64_t req = rec ? static_cast<uint64_t>(sub_1418819F0(rec)) : 0;
    if (player->quotaData->quota < req) {
        sub_1415D8E00(0x127);
        return 0;
    }
    uint8_t scope[0x30]{};
    sub_140A98AA0(scope);
    const uint8_t* mat = static_cast<const uint8_t*>(sub_1409C55D0(&g_va_142d24720));
    std::memcpy(scope + 0x20, mat, 16);
    sub_1402BCD10(scope);
    return 0;
}

// 0x141a4f6d0 (172B) - sub_141A4F6D0
extern "C" void* sub_141A4F6D0(
    SlotTargetArray* owner, uint32_t slot, uint32_t code, const void* arg,
    float weight, void* extraA, void* extraB, uint32_t flags, uint16_t tag) {
    void* target = owner->targets[slot];
    if (!target) {
        return nullptr;
    }
    uint8_t matBuf[0x40]{};
    sub_141A4CDB0(matBuf, arg, weight);
    return sub_141AABDE0(
        target, code, matBuf, 0, 0, extraA, extraB, flags | 0xbu, nullptr, 0, tag);
}

// 0x141901bc0 (170B) - sub_141901BC0
extern "C" const char* sub_141901BC0(int32_t id) {
    void* dummy = nullptr;
    void* rec = sub_1408638B0(&g_va_142cf0e90, id, 0, &dummy);
    if (!rec) {
        return nullptr;
    }
    int32_t textId = sub_1418FA740(rec);
    const int32_t* textRec = static_cast<const int32_t*>(
        sub_1408638B0(&g_va_142cf3360, textId, 0, &dummy));
    if (!textRec) {
        return nullptr;
    }
    return (*textRec == 0)
        ? &g_va_1425e1a15
        : reinterpret_cast<const char*>(textRec) + *textRec;
}

// 0x14181b220 (170B) - sub_14181B220
extern "C" void sub_14181B220(CallbackCtx* ctx, void* unused, void* const* recPtr, const int32_t* modePtr) {
    (void)unused;
    void* rec = *recPtr;
    int32_t mode = *modePtr;
    if (rec) {
        sub_1407E4C60(rec);
    }
    if (mode == 0) {
        *ctx->outSlot = sub_14070DE90(rec, 0);
    } else if (mode == 2) {
        int32_t& pending = *reinterpret_cast<int32_t*>(&g_va_1431c1e58);
        if (pending == 0 || --pending == 0) {
            *reinterpret_cast<uint8_t*>(&g_va_1431c1e69) = 1;
            *reinterpret_cast<uint8_t*>(&g_va_1431c1e6a) = 1;
        }
    }
    if (rec) {
        sub_1407E4E60(rec);
    }
}

// 0x14180fe10 (166B) - sub_14180FE10
extern "C" void sub_14180FE10(ObjectiveRef* ref) {
    uint32_t id = *ref->idPtr;
    ObjectiveNode* cur = *reinterpret_cast<ObjectiveNode**>(&g_va_142bbba18);
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        if (cur->id == static_cast<uint8_t>(id)) {
            return;
        }
        cur = cur->next;
    }
    ObjectiveNode* node = static_cast<ObjectiveNode*>(
        sub_14020B0A0(sizeof(ObjectiveNode), 8, &g_va_142c35870, 0, -2, 8));
    node->prev = nullptr;
    node->next = nullptr;
    ObjectiveNode* head = *reinterpret_cast<ObjectiveNode**>(&g_va_142bbba10);
    node->prev = reinterpret_cast<uint8_t*>(head);
    node->next = head->next;
    head->next = node;
    *reinterpret_cast<ObjectiveNode**>(&g_va_142bbba10) = node;
    node->id = static_cast<uint8_t>(id);
    node->progress = 0;
}

// 0x1415f1400 (160B) - sub_1415F1400
extern "C" void sub_1415F1400(void* self, uint32_t amount, uint8_t flag) {
    if (amount != 0) {
        sub_1415F12F0(self, &g_va_1427c2ab4, amount, 1, static_cast<uint32_t>(flag) << 9);
    }
}

// 0x1418dc830 (160B) - sub_1418DC830
extern "C" int32_t sub_1418DC830(void* L) {
    const uint8_t* obj = static_cast<const uint8_t*>(sub_1418DCF20(L, 0));
    sub_14058FB00(L, obj[0xa4] != 0 ? 1 : 2);
    return 1;
}

// 0x1418b3a00 (160B) - sub_1418B3A00
extern "C" void sub_1418B3A00(ContainerListOwner* owner, void* key) {
    BucketDispatchFn* vtbl = *reinterpret_cast<BucketDispatchFn**>(owner->inner->listHead);
    void* resolved = sub_1408E5D40(key, 0);
    vtbl[1](&owner->inner->listHead, resolved);
}
