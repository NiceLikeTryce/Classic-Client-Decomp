#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" char g_va_1425e1a15; // 0x1425e1a15
extern "C" char g_va_1425e4720; // 0x1425e4720
extern "C" char g_va_142802f28; // 0x142802f28
extern "C" char g_va_1428c1c68; // 0x1428c1c68
extern "C" char g_va_1428c1c70; // 0x1428c1c70
extern "C" char g_va_1428c2328; // 0x1428c2328
extern "C" char g_va_1428c34c0; // 0x1428c34c0
extern "C" char g_va_142bb8150; // 0x142bb8150
extern "C" char g_va_142bb94d0; // 0x142bb94d0
extern "C" char g_va_142bb94e8; // 0x142bb94e8
extern "C" char g_va_142bb9b50; // 0x142bb9b50
extern "C" char g_va_142bbaba0; // 0x142bbaba0
extern "C" char g_va_142be49a0; // 0x142be49a0
extern "C" char g_va_142be6768; // 0x142be6768
extern "C" char g_va_142c21680; // 0x142c21680
extern "C" char g_va_142c35b08; // 0x142c35b08
extern "C" char g_va_142c377a0; // 0x142c377a0
extern "C" char g_va_142cecef0; // 0x142cecef0
extern "C" char g_va_142d08240; // 0x142d08240
extern "C" char g_va_1431ae390; // 0x1431ae390
extern "C" char g_va_1431b8e60; // 0x1431b8e60
extern "C" char g_va_1431b8e6c; // 0x1431b8e6c
extern "C" char g_va_1431b8e70; // 0x1431b8e70
extern "C" char g_va_1431b94b8; // 0x1431b94b8

extern "C" void sub_140200210(void*, const char*, uint64_t);
extern "C" void* sub_14020B0A0(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t);
extern "C" void sub_14020B190(void*, const char*, int32_t, uint32_t);
extern "C" void sub_14022D8A0(const void*, void*, const uint32_t*);
extern "C" void sub_1404E0D10(void* lock);
extern "C" void sub_1404E0D20(void* obj);
extern "C" void sub_1404E0D40(void* lock);
extern "C" void sub_1404FF230(void*, const void*, size_t);
extern "C" void sub_1404FFA10(void*, int32_t, size_t);
extern "C" void* sub_140717990();
struct Db2TableMeta;
struct LootSlotData;
extern "C" int32_t sub_140863740(Db2TableMeta*, const void*);
extern "C" uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*);
extern "C" void sub_14109AB70(int32_t slot);
extern "C" void sub_14109AC40();
extern "C" void* sub_141168D00(void* vec, uint64_t newCap);
extern "C" void sub_1412479B0(void* player, uint32_t spellId);
extern "C" void* sub_141268AF0();
extern "C" bool sub_1413D0A40(void* bag, uint32_t itemId, uint32_t count, uint16_t slot, uint32_t flags, uint8_t flag);
extern "C" void sub_1415484F0(uint32_t flags, uint32_t itemId);
extern "C" void sub_1415D8E00(uint32_t code);
extern "C" uint32_t sub_141605C00(uint8_t*);
extern "C" void sub_141678120(void* ctx);
extern "C" const LootSlotData* sub_1416E7630(void*, uint32_t);
extern "C" uint32_t sub_1416E95A0(void* mgr);
extern "C" void sub_1416E9CB0(void* mgr, uint32_t idx, uint8_t flag);
extern "C" void sub_1416EA0E0(void* mgr, uint8_t flag);
extern "C" bool sub_141722F00(void* anim);
extern "C" bool sub_1417230F0(void* anim);
extern "C" float sub_1417249C0(void* anim);
extern "C" float sub_141724DE0(void* anim);
extern "C" float sub_141725200(void* anim);
extern "C" float sub_141725410(void* anim);
extern "C" float sub_141725620(void* anim);
extern "C" float sub_141725830(void* anim);
extern "C" float sub_141725A40(void* anim);
extern "C" float sub_141725C50(void* anim);
extern "C" float sub_141725E60(void* anim);
extern "C" uint32_t sub_14174DDD0(const void* itemInfo);
extern "C" void* sub_14174F800(void* ctx, void* buf, uint32_t timeout, uint32_t itemId, uint32_t typeCode, uint32_t flags, uint8_t useFlag, void** outMeta);
extern "C" uint32_t sub_1417739A0(uint32_t itemId, uint32_t slot);
extern "C" uint32_t sub_1417CDC30();
extern "C" bool sub_1417CE150(uint32_t parentId, uint32_t catId);
extern "C" void sub_1417CECD0();
extern "C" void sub_1417CF3D0();
extern "C" void sub_1418D6360(void* table, uint64_t bucketCount);
extern "C" void sub_141F8B480(void* dstVec, const void* begin, const void* end, uint8_t flag);
extern "C" void* sub_141F91E20(void* dstTree, const void* srcRoot, void* parent);
extern "C" void sub_141F99920(void* queue, void* taskPtr);
extern "C" void sub_141F9A4B0(void* dst, const void* src);
extern "C" void sub_141F9AA50(void* ctx);
extern "C" void sub_141F9B050(void* obj);
extern "C" void sub_141FA61E0(void* subObj);
extern "C" void sub_14226DE20(void* obj);

namespace {

uint32_t HashFnv1aTag(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

struct Db2SparsePair {
    uint32_t key;
    uint32_t value;
};

struct Db2SparseMap {
    uint64_t count;
    Db2SparsePair* entries;
};

struct Db2SparseIter {
    void* container;
    Db2SparsePair* cur;
};

struct Db2SparseHolder {
    uint8_t pad00[0x118];
    Db2SparseMap sparseMap;
};

struct Db2PaletteHolder {
    uint8_t pad00[0xa8];
    uint32_t* values;
};

struct Db2FieldMeta {
    uint8_t pad00[0xb0];
    uint32_t compression;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
};

struct Db2RecordRange {
    uint8_t pad00[0x08];
    uintptr_t base;
    uint8_t pad10[0x20];
    uint32_t count;
    uint8_t pad34[0x0c];
    uint32_t stride;
};

struct Db2PlainMeta {
    uint8_t pad00[0x1c];
    uint32_t byteOffset;
};

struct Db2SectionRef {
    uint8_t pad00[0x20];
    Db2PlainMeta* plainMeta;
};

struct Db2Meta {
    uint8_t pad00[0x08];
    Db2SectionRef* section;
    Db2FieldMeta* fieldMeta;
    uint8_t pad18[0x10];
    Db2PaletteHolder* palette;
    uint8_t pad30[0x28];
    Db2SparseHolder* sparseHolder;
    uint8_t pad60[0xe0];
    Db2RecordRange* recordRange;
};

struct RbNode {
    RbNode* parent;
    RbNode* left;
    RbNode* right;
    uint8_t color;
};

struct RbTree {
    RbNode* root;
    RbNode* leftmost;
    RbNode* rightmost;
    uint8_t flags;
    uint8_t pad19[0x07];
    uint64_t size;
};

struct BigElem {
    uint8_t bytes[0x2a0];
};

struct BigVec {
    BigElem* data;
    uint64_t size;
    uint64_t capacity;
};

struct RbOwnerObj {
    void* vtablePrimary;
    uint32_t idPrimary;
    uint32_t pad0c;
    void* vtableSecondary;
    uint32_t idSecondary;
    uint32_t pad1c;
    RbTree tree;
    BigVec items;
    uint8_t flagA;
    uint8_t flagB;
};

struct HashLinkNode {
    uint8_t pad00[0x08];
    HashLinkNode* next;
    uint8_t pad10[0x18];
    uint32_t key;
    uint32_t pad2c;
    void* payload;
};

struct HashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    void* pad08;
    HashLinkNode* head;
};

struct ActionSlotInfo {
    uint8_t flag00;
    uint8_t flag01;
    uint8_t pad02[0x02];
    uint32_t subId;
    uint32_t kind;
    uint32_t pad0c;
    uint32_t entryId;
    uint8_t pad14[0x74];
    uint8_t reqLevel;
    uint8_t reqMode;
    uint8_t reqBlocked;
    uint8_t pad8b;
    uint16_t slotParam;
    uint16_t pad8e;
    uint32_t extraParam;
};

struct BitFilterEntry {
    uint8_t pad00[0x02];
    uint16_t mask;
    uint8_t pad04[0x1c];
};

struct BitFilterWrap {
    BitFilterEntry* entries;
};

struct BitFilterCtx {
    uint8_t pad00[0x20];
    uint32_t* stackData;
    uint64_t stackSize;
    uint64_t stackCap;
    uint32_t* outData;
    uint64_t outSize;
    uint64_t outCap;
    uint8_t pad50[0x18];
    uint64_t* keyArray;
    uint64_t keyCount;
    uint8_t pad78[0x08];
    BitFilterWrap* wrap;
};

struct CatHeader {
    uint32_t id;
    uint32_t pad04;
    uint32_t parentId;
    uint8_t visible;
    uint8_t pad0d[0x03];
    uint8_t active;
};

struct CatNode {
    uint32_t id;
    uint32_t pad04;
    uint32_t parentId;
    uint8_t visible;
};

struct LargeWorkerObj {
    uint32_t headerFlag;
    uint32_t pad04;
    uint64_t slots[27];
    uint8_t padE0[0x360];
    uint8_t subObj[0x370];
    void* vtable;
    uint8_t pad7b8[0x28];
    uint8_t lockA[8];
    uint8_t lockB[8];
    void* buffer;
    uint64_t bufCap;
    uint64_t bufSize;
    uint64_t zeroA;
    uint64_t zeroB;
    uint64_t zeroC;
    uint64_t zeroD;
};

struct TradeSkillSubClass {
    uint8_t bytes[0x10];
};

struct TradeSkillVec {
    TradeSkillSubClass* data;
    uint64_t size;
    uint64_t capacityAndFlags;
};

struct CameraDefRecord {
    int32_t nameOffset;
    float posA[3];
    float posB[3];
    uint8_t animState[0x20];
};

struct CameraDefOut {
    uint32_t id;
    uint32_t pad04;
    const char* name;
    const char* typeName;
    float posA[3];
    float val24;
    float val28;
    float val2c;
    float val30;
    float val34;
    float val38;
    float posB[3];
    float val48;
    float val4c;
    float val50;
    uint8_t flag54;
};

struct ZoneMapHashNode {
    ZoneMapHashNode* next;
    int32_t key;
    uint32_t pad0c;
    void* value;
};

struct ZoneMapHashTable {
    uint64_t bucketCount;
    ZoneMapHashNode** buckets;
    uint64_t size;
    float maxLoadFactor;
};

struct StrBuf {
    char* data;
    uint64_t length;
    int64_t capacityFlags;
};

struct AsyncTaskObj {
    void* vtable;
    void* owner;
    uint8_t strBuf[0x28];
    uint8_t payload[0xb0];
};

struct AsyncTaskHolder {
    void* ptr;
};

struct AsyncReqParam {
    char* data;
    uint64_t length;
};

struct AsyncOwnerObj {
    uint8_t pad00[0xed8];
    uint8_t lock[8];
    uint8_t queue[8];
};

struct ChatBubbleNode {
    uint8_t pad00[0x12];
    uint8_t flags;
    uint8_t pad13[0x2f5];
    ChatBubbleNode* next;
};

struct ChatBubbleVec {
    ChatBubbleNode** data;
    uint64_t size;
    uint64_t capacityFlags;
};

inline uint64_t ExtractBitfield(const uint8_t* rec, uint32_t bitOffset, uint32_t bitWidth) {
    uint32_t shift = 64u - bitWidth;
    uint32_t bitInByte = bitOffset & 7u;
    uint64_t raw = 0;
    std::memcpy(&raw, rec + (bitOffset >> 3), sizeof(raw));
    raw <<= (shift - bitInByte);
    raw >>= shift;
    return raw;
}

} // namespace

// 0x14179ce70 (3054B) - sub_14179CE70
extern "C" uint32_t sub_14179CE70(const uint8_t* record) {
    Db2Meta* db = static_cast<Db2Meta*>(sub_140717990());
    Db2RecordRange* range = db->recordRange;
    if (range) {
        uintptr_t delta = reinterpret_cast<uintptr_t>(record) - range->base;
        uint64_t span = static_cast<uint64_t>(range->stride) * range->count;
        if (delta < span) {
            db = static_cast<Db2Meta*>(sub_140717990());
            Db2FieldMeta* meta = db->fieldMeta;
            switch (meta->compression) {
            case 1:
                return static_cast<uint32_t>(ExtractBitfield(record, meta->bitOffsetOrDefault, meta->bitWidth));
            case 2: {
                db = static_cast<Db2Meta*>(sub_140717990());
                uint32_t key = static_cast<uint32_t>(sub_140863740(reinterpret_cast<Db2TableMeta*>(db), record));
                db = static_cast<Db2Meta*>(sub_140717990());
                Db2SparseHolder* holder = db->sparseHolder;
                Db2SparseIter it{};
                sub_14022D8A0(&holder->sparseMap, &it, &key);
                Db2SparsePair* end = holder->sparseMap.entries + holder->sparseMap.count;
                if (it.cur != end) {
                    return it.cur->value;
                }
                return meta->bitOffsetOrDefault;
            }
            case 3: {
                uint32_t idx = static_cast<uint32_t>(ExtractBitfield(record, meta->bitOffsetOrDefault, meta->bitWidth));
                db = static_cast<Db2Meta*>(sub_140717990());
                return db->palette->values[idx];
            }
            case 5: {
                uint32_t val = static_cast<uint32_t>(ExtractBitfield(record, meta->bitOffsetOrDefault, meta->bitWidth));
                uint32_t signBit = 1u << (meta->bitWidth - 1u);
                return (val ^ signBit) - signBit;
            }
            default:
                return 0;
            }
        }
    }
    db = static_cast<Db2Meta*>(sub_140717990());
    uint32_t off = db->section->plainMeta->byteOffset;
    uint32_t out = 0;
    std::memcpy(&out, record + off, sizeof(out));
    return out;
}

// 0x141f8bbb0 (1988B) - sub_141F8BBB0
extern "C" RbOwnerObj* sub_141F8BBB0(RbOwnerObj* dst, const RbOwnerObj* src, uint8_t copyFlag) {
    dst->vtablePrimary = &g_va_1428c1c70;
    dst->idPrimary = src->idPrimary;
    dst->vtableSecondary = &g_va_1428c1c68;
    dst->idSecondary = src->idSecondary;

    RbTree* dstTree = &dst->tree;
    const RbTree* srcTree = &src->tree;
    RbNode* sentinel = reinterpret_cast<RbNode*>(dstTree);
    dstTree->root = nullptr;
    dstTree->leftmost = sentinel;
    dstTree->rightmost = sentinel;
    dstTree->size = 0;
    dstTree->flags = 0;

    if (dstTree != srcTree && srcTree->root != nullptr) {
        RbNode* newRoot = static_cast<RbNode*>(sub_141F91E20(dstTree, srcTree->root, sentinel));
        dstTree->root = newRoot;
        RbNode* cur = newRoot;
        while (cur->left) {
            cur = cur->left;
        }
        dstTree->leftmost = cur;
        cur = dstTree->root;
        while (cur->right) {
            cur = cur->right;
        }
        dstTree->rightmost = cur;
        dstTree->size = srcTree->size;
    }

    dst->items.data = nullptr;
    dst->items.size = 0;
    dst->items.capacity = 0;
    sub_141F8B480(&dst->items, src->items.data, src->items.data + src->items.size, copyFlag);
    dst->flagA = src->flagA;
    dst->flagB = src->flagB;
    return dst;
}

// 0x1417563c0 (1339B) - sub_1417563C0
extern "C" bool sub_1417563C0(uint32_t itemId, void** outPrimary, void** outMeta) {
    uint32_t handle = 0;
    uint8_t* itemEntry = static_cast<uint8_t*>(sub_1408638B0(&g_va_142cecef0, itemId, 0, &handle));
    if (!itemEntry) {
        return false;
    }
    uint32_t key = sub_14174DDD0(itemEntry + 0x0c);
    uint32_t bucketCount = *reinterpret_cast<uint32_t*>(&g_va_142bb94e8);
    if (bucketCount == 0xffffffffu) {
        return false;
    }
    HashBucket* buckets = *reinterpret_cast<HashBucket**>(&g_va_142bb94d0);
    HashBucket* bucket = &buckets[key % bucketCount];
    HashLinkNode* node = bucket->head;
    if ((reinterpret_cast<uintptr_t>(node) & 1u) != 0 || !node) {
        return false;
    }
    while ((reinterpret_cast<uintptr_t>(node) & 1u) == 0 && node) {
        if (node->key == key) {
            break;
        }
        uintptr_t nextAddr = reinterpret_cast<uintptr_t>(node) + bucket->linkOffset + 8;
        node = *reinterpret_cast<HashLinkNode**>(nextAddr);
    }
    if ((reinterpret_cast<uintptr_t>(node) & 1u) != 0 || !node) {
        return false;
    }

    *outMeta = nullptr;
    uint8_t* itemEntry2 = static_cast<uint8_t*>(sub_1408638B0(&g_va_142cecef0, itemId, 0, &handle));
    uint32_t typeCode = 0;
    if (itemEntry2) {
        uint8_t* itemInfo = itemEntry2 + 0x0c;
        if ((sub_141605C00(itemInfo) & (1u << 14)) != 0) {
            typeCode = 2;
        } else if ((sub_141605C00(itemInfo) & (1u << 17)) != 0) {
            typeCode = 4;
        } else {
            typeCode = 1;
        }
    }
    uint8_t stackBuf[0xbc0];
    *outPrimary = sub_14174F800(node->payload, stackBuf, 0xbb8u, itemId, typeCode, 0, 1, outMeta);
    return true;
}

// 0x1417cc950 (910B) - sub_1417CC950
extern "C" void sub_1417CC950(uint32_t slotIdx, int32_t clearFlag) {
    uint32_t totalSlots = *reinterpret_cast<uint32_t*>(&g_va_1431b8e60);
    if (slotIdx >= totalSlots) {
        uint32_t mask = clearFlag ? 0u : 0xffffffffu;
        *reinterpret_cast<uint32_t*>(&g_va_142bbaba0) = mask;
        sub_1417CF3D0();
        sub_1417CECD0();
        return;
    }
    CatHeader** headers = *reinterpret_cast<CatHeader***>(&g_va_1431b94b8);
    CatHeader* hdr = headers[slotIdx];
    if (!hdr->active) {
        uint32_t mask = clearFlag ? 0u : 0xffffffffu;
        *reinterpret_cast<uint32_t*>(&g_va_142bbaba0) = mask;
        sub_1417CF3D0();
        sub_1417CECD0();
        return;
    }
    uint32_t catCount = *reinterpret_cast<uint32_t*>(&g_va_1431b8e6c);
    CatNode** nodes = reinterpret_cast<CatNode**>(&g_va_1431b8e70);
    uint32_t found = 0;
    for (; found < catCount; ++found) {
        if (nodes[found]->id == hdr->visible) {
            break;
        }
    }
    if (found == catCount) {
        return;
    }
    uint32_t& mask = *reinterpret_cast<uint32_t*>(&g_va_142bbaba0);
    if (clearFlag) {
        mask &= ~(1u << found);
        for (uint32_t i = 0; i < catCount; ++i) {
            uint32_t targetId = nodes[found]->id;
            if (targetId + 1u <= 1u || i >= 0xc8u) {
                continue;
            }
            CatNode* node = nodes[i];
            if (!node) {
                continue;
            }
            if (node->parentId != targetId) {
                if (node->parentId + 1u <= 1u) {
                    continue;
                }
                if (!sub_1417CE150(sub_1417CDC30(), targetId)) {
                    continue;
                }
            }
            node->visible = 1;
            catCount = *reinterpret_cast<uint32_t*>(&g_va_1431b8e6c);
        }
    } else {
        mask |= (1u << found);
        for (uint32_t i = 0; i < catCount; ++i) {
            uint32_t targetId = nodes[found]->id;
            if (targetId + 1u <= 1u || i >= 0xc8u) {
                continue;
            }
            CatNode* node = nodes[i];
            if (!node) {
                continue;
            }
            if (node->parentId != targetId) {
                if (node->parentId + 1u <= 1u) {
                    continue;
                }
                if (!sub_1417CE150(sub_1417CDC30(), targetId)) {
                    continue;
                }
            }
            node->visible = 0;
            catCount = *reinterpret_cast<uint32_t*>(&g_va_1431b8e6c);
        }
    }
    sub_1417CF3D0();
    sub_1417CECD0();
}

// 0x1416fdfb0 (730B) - sub_1416FDFB0
extern "C" void sub_1416FDFB0(uint32_t slotIdx, uint8_t flag) {
    uint8_t* player = static_cast<uint8_t*>(sub_141268AF0());
    if (!player) {
        return;
    }
    if (slotIdx >= sub_1416E95A0(&g_va_1431ae390)) {
        return;
    }
    ActionSlotInfo* info = reinterpret_cast<ActionSlotInfo*>(const_cast<LootSlotData*>(sub_1416E7630(&g_va_1431ae390, slotIdx)));
    if (info->flag01) {
        sub_1416EA0E0(&g_va_1431ae390, flag);
        return;
    }
    info = reinterpret_cast<ActionSlotInfo*>(const_cast<LootSlotData*>(sub_1416E7630(&g_va_1431ae390, slotIdx)));
    uint32_t entryId = info->entryId;
    if (!entryId) {
        return;
    }
    info = reinterpret_cast<ActionSlotInfo*>(const_cast<LootSlotData*>(sub_1416E7630(&g_va_1431ae390, slotIdx)));
    if (info->kind == 1) {
        sub_1415D8E00(0x1f2u);
        return;
    }
    if (info->kind == 2) {
        sub_1415D8E00(0x295u);
        return;
    }
    if (info->kind == 3) {
        sub_14109AC40();
        return;
    }
    info = reinterpret_cast<ActionSlotInfo*>(const_cast<LootSlotData*>(sub_1416E7630(&g_va_1431ae390, slotIdx)));
    if (info->flag00) {
        info = reinterpret_cast<ActionSlotInfo*>(const_cast<LootSlotData*>(sub_1416E7630(&g_va_1431ae390, slotIdx)));
        uint32_t spellId = sub_1417739A0(entryId, info->subId);
        if (spellId) {
            sub_1412479B0(player, spellId);
        }
        sub_1416E9CB0(&g_va_1431ae390, slotIdx, flag);
        return;
    }
    info = reinterpret_cast<ActionSlotInfo*>(const_cast<LootSlotData*>(sub_1416E7630(&g_va_1431ae390, slotIdx)));
    if (info->reqMode == 1 && info->reqLevel >= 2 && info->reqBlocked == 0) {
        ActionSlotInfo* subInfo = reinterpret_cast<ActionSlotInfo*>(const_cast<LootSlotData*>(sub_1416E7630(&g_va_1431ae390, slotIdx)));
        if (sub_1413D0A40(player + 0x28fe0, entryId, info->extraParam, info->slotParam, subInfo->subId, 1)) {
            sub_14109AB70(static_cast<int32_t>(slotIdx + 1u));
            *reinterpret_cast<uint32_t*>(&g_va_142bb8150) = slotIdx;
        }
    } else {
        sub_1415484F0(0, entryId);
        sub_1416E9CB0(&g_va_1431ae390, slotIdx, flag);
    }
}

// 0x1416732b0 (597B) - sub_1416732B0
extern "C" void sub_1416732B0(BitFilterCtx* ctx, uint64_t key) {
    uint32_t keyCount = static_cast<uint32_t>(ctx->keyCount);
    uint32_t found = keyCount;
    for (uint32_t i = 0; i < keyCount; ++i) {
        uint32_t idx = keyCount - i - 1u;
        if (ctx->keyArray[idx] == key) {
            found = idx;
            break;
        }
    }
    if (static_cast<uint64_t>(found) >= ctx->keyCount) {
        return;
    }
    uint16_t bitMask = static_cast<uint16_t>(~(1u << (found & 31u)));
    const uint64_t capMask = 0x7fffffffffffffffULL;
    while (ctx->stackSize != 0) {
        uint32_t elem = ctx->stackData[ctx->stackSize - 1];
        --ctx->stackSize;
        ctx->wrap->entries[elem].mask &= bitMask;

        uint64_t cap = ctx->outCap & capMask;
        intptr_t relIdx = (&elem) - ctx->outData;
        if (ctx->outSize == cap && cap + 1u > cap) {
            uint32_t* newBuf = static_cast<uint32_t*>(sub_141168D00(&ctx->outData, cap + 1u));
            for (uint64_t i = 0; i < ctx->outSize; ++i) {
                newBuf[i] = ctx->outData[i];
            }
            if (static_cast<int64_t>(ctx->outCap) >= 0) {
                sub_14020B190(ctx->outData, &g_va_142be6768, -6, 0);
            }
            ctx->outData = newBuf;
            ctx->outCap &= capMask;
        }
        uint32_t val = (static_cast<uint64_t>(relIdx) < ctx->outSize) ? ctx->outData[relIdx] : elem;
        ctx->outData[ctx->outSize] = val;
        ++ctx->outSize;
    }
    sub_141678120(ctx);
}

// 0x141fa6ba0 (576B) - sub_141FA6BA0
extern "C" LargeWorkerObj* sub_141FA6BA0(LargeWorkerObj* self, void* arg) {
    self->headerFlag = 1;
    for (int i = 0; i < 27; ++i) {
        self->slots[i] = 1;
    }
    sub_141FA61E0(self->subObj);
    sub_14226DE20(&self->vtable);
    self->vtable = &g_va_1428c2328;
    sub_1404E0D20(self->lockA);
    sub_1404E0D20(self->lockB);

    const char* tag = &g_va_142be49a0;
    uint32_t hash = HashFnv1aTag(tag);
    void* buf = sub_14020B0A0(0x400, 11, tag, hash, -6, 0);
    sub_1404FFA10(buf, 0, 0x400);
    self->buffer = buf;
    self->bufCap = 0x400;
    self->bufSize = 0x400;
    self->zeroA = 0;
    self->zeroB = 0;
    self->zeroC = 0;
    self->zeroD = 0;
    sub_141F9AA50(arg);
    return self;
}

// 0x14181dc30 (565B) - sub_14181DC30
extern "C" TradeSkillVec* sub_14181DC30(TradeSkillVec* dst, const TradeSkillVec* src) {
    if (dst == src) {
        return dst;
    }
    uint64_t srcSize = src->size;
    uint64_t dstSize = dst->size;
    if (srcSize <= dstSize) {
        sub_1404FF230(dst->data, src->data, srcSize * sizeof(TradeSkillSubClass));
        dst->size = src->size;
        return dst;
    }
    const uint64_t capMask = 0x7fffffffffffffffULL;
    uint64_t dstCap = dst->capacityAndFlags & capMask;
    if (srcSize <= dstCap) {
        sub_1404FF230(dst->data, src->data, dstSize * sizeof(TradeSkillSubClass));
        for (uint64_t i = dstSize; i < src->size; ++i) {
            dst->data[i] = src->data[i];
        }
        dst->size = src->size;
        return dst;
    }
    if (static_cast<int64_t>(dst->capacityAndFlags) >= 0) {
        sub_14020B190(dst->data, &g_va_142c35b08, -6, 0);
        dst->data = nullptr;
        srcSize = src->size;
    }
    const char* tag = &g_va_142c35b08;
    uint32_t hash = HashFnv1aTag(tag);
    TradeSkillSubClass* newBuf = static_cast<TradeSkillSubClass*>(
        sub_14020B0A0(srcSize * sizeof(TradeSkillSubClass), 11, tag, hash, -6, 0));
    for (uint64_t i = 0; i < src->size; ++i) {
        newBuf[i] = src->data[i];
    }
    dst->size = src->size;
    dst->data = newBuf;
    dst->capacityAndFlags = src->size & capMask;
    return dst;
}

// 0x141726250 (480B) - sub_141726250
extern "C" bool sub_141726250(uint32_t cameraId, CameraDefOut* out) {
    uint32_t handle = 0;
    CameraDefRecord* rec = reinterpret_cast<CameraDefRecord*>(sub_1408638B0(&g_va_142d08240, cameraId, 0, &handle));
    if (!rec) {
        return false;
    }
    out->id = cameraId;
    if (rec->nameOffset == 0) {
        out->name = &g_va_1425e1a15;
    } else {
        out->name = reinterpret_cast<const char*>(rec) + rec->nameOffset;
    }
    if (sub_1417230F0(rec->animState)) {
        return true;
    }
    out->typeName = &g_va_142802f28;
    std::memcpy(out->posA, rec->posA, sizeof(out->posA));
    out->val24 = sub_1417249C0(rec->animState);
    out->val28 = sub_141724DE0(rec->animState);
    out->val2c = sub_141725200(rec->animState);
    out->val30 = sub_141725A40(rec->animState);
    out->val34 = sub_141725C50(rec->animState);
    out->val38 = sub_141725E60(rec->animState);
    std::memcpy(out->posB, rec->posB, sizeof(out->posB));
    out->val48 = sub_141725410(rec->animState);
    out->val4c = sub_141725620(rec->animState);
    out->val50 = sub_141725830(rec->animState);
    out->flag54 = sub_141722F00(rec->animState) ? 1 : 0;
    return true;
}

// 0x14176ea00 (463B) - sub_14176EA00
extern "C" ChatBubbleVec* sub_14176EA00(ChatBubbleVec* out, uint8_t includeAll) {
    out->data = nullptr;
    out->size = 0;
    out->capacityFlags = 0;

    uintptr_t rawHead = *reinterpret_cast<uintptr_t*>(&g_va_142bb9b50);
    ChatBubbleNode* cur = ((rawHead & 1u) == 0 && rawHead != 0)
        ? reinterpret_cast<ChatBubbleNode*>(rawHead)
        : nullptr;
    const uint64_t capMask = 0x7fffffffffffffffULL;
    const uint64_t halfMask = 0x3fffffffffffffffULL;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        ChatBubbleNode* next = cur->next;
        if (!includeAll && (cur->flags & 5u) != 0) {
            cur = next;
            continue;
        }
        uint64_t cap = out->capacityFlags & capMask;
        intptr_t relIdx = (&cur) - out->data;
        if (out->size == cap && cap + 1u > cap) {
            uint64_t grow = (out->capacityFlags >> 1) & halfMask;
            uint64_t newCap = (cap + grow >= cap + 1u) ? (cap + grow) : (cap + 1u);
            out->capacityFlags = ((newCap ^ out->capacityFlags) & capMask) ^ out->capacityFlags;
            const char* tag = &g_va_142c21680;
            uint32_t hash = HashFnv1aTag(tag);
            ChatBubbleNode** newBuf = static_cast<ChatBubbleNode**>(
                sub_14020B0A0(newCap * sizeof(ChatBubbleNode*), 11, tag, hash, -6, 0));
            for (uint64_t i = 0; i < out->size; ++i) {
                newBuf[i] = out->data[i];
            }
            if (static_cast<int64_t>(out->capacityFlags) >= 0) {
                sub_14020B190(out->data, tag, -6, 0);
            }
            out->data = newBuf;
            out->capacityFlags &= capMask;
        }
        ChatBubbleNode* val = (static_cast<uint64_t>(relIdx) < out->size) ? out->data[relIdx] : cur;
        out->data[out->size] = val;
        ++out->size;
        cur = next;
    }
    return out;
}

// 0x1418d5880 (448B) - sub_1418D5880
extern "C" void** sub_1418D5880(ZoneMapHashTable* table, const int32_t* keyPtr) {
    if (!table->buckets) {
        sub_1418D6360(table, table->bucketCount);
    }
    int64_t k = *keyPtr;
    uint64_t h = static_cast<uint64_t>(k);
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;

    uint64_t bucketIdx = h & (table->bucketCount - 1u);
    ZoneMapHashNode** bucketHead = &table->buckets[bucketIdx];
    ZoneMapHashNode* scan = *bucketHead;
    while (scan) {
        if (scan->key == static_cast<int32_t>(k)) {
            return &scan->value;
        }
        scan = scan->next;
    }
    const char* tag = &g_va_142c377a0;
    uint32_t hash = HashFnv1aTag(tag);
    ZoneMapHashNode* node = static_cast<ZoneMapHashNode*>(
        sub_14020B0A0(sizeof(ZoneMapHashNode), 11, tag, hash, -6, 0));
    if (node) {
        node->next = *bucketHead;
        node->key = *keyPtr;
        node->value = nullptr;
    }
    *bucketHead = node;
    ++table->size;

    float load = static_cast<float>(table->size) / static_cast<float>(table->bucketCount);
    if (load > table->maxLoadFactor) {
        sub_1418D6360(table, table->bucketCount * 2u);
    }
    return &node->value;
}

// 0x141fa45c0 (444B) - sub_141FA45C0
extern "C" void sub_141FA45C0(AsyncOwnerObj* self, const AsyncReqParam* req, const void* arg) {
    StrBuf tempStr{};
    sub_140200210(&tempStr, req->data, req->length);
    uint8_t tempArg[0xb0];
    sub_141F9A4B0(tempArg, arg);

    AsyncTaskHolder holder{};
    holder.ptr = reinterpret_cast<void*>(1);
    AsyncTaskObj* task = static_cast<AsyncTaskObj*>(
        sub_14020B0A0(sizeof(AsyncTaskObj), 11, nullptr, 0, -6, 0));
    if (task != reinterpret_cast<AsyncTaskObj*>(&holder)) {
        holder.ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(task) | 1u);
    }
    if (task) {
        task->vtable = &g_va_1425e4720;
        task->owner = self;
        sub_140200210(task->strBuf, tempStr.data, tempStr.length);
        sub_141F9A4B0(task->payload, tempArg);
        task->vtable = &g_va_1428c34c0;
    }
    sub_141F9B050(tempArg);
    if (tempStr.capacityFlags >= 0) {
        sub_14020B190(tempStr.data, &g_va_142be49a0, -6, 0);
    }
    sub_1404E0D10(self->lock);
    sub_141F99920(self->queue, &holder);
    sub_1404E0D40(self->lock);

    uintptr_t raw = reinterpret_cast<uintptr_t>(holder.ptr);
    void* objPtr = nullptr;
    if ((raw & 1u) != 0) {
        objPtr = reinterpret_cast<void*>(raw & ~uintptr_t{1});
        if (!objPtr) {
            return;
        }
    } else {
        objPtr = &holder;
    }
    using DtorFn = void (*)(void*, int32_t);
    DtorFn* vtbl = *reinterpret_cast<DtorFn**>(objPtr);
    vtbl[0](objPtr, 0);

    raw = reinterpret_cast<uintptr_t>(holder.ptr);
    if ((raw & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~uintptr_t{1}), nullptr, -6, 0);
    }
}
