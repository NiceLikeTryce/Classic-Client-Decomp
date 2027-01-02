// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x1405DCEB0 (5,922B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

struct ItemSetFilterInfo {
    i32 slot;        // +0x00
    u8 filterByte;   // +0x04
    u8 pad05[3];
    i32 flagIdx;     // +0x08
    u8 pad0C[0x18];
    u32 matchKey;    // +0x24
};

struct ItemSetKeyValPair {
    u32 key;
    u32 value;
};

struct ItemSetRefList {
    u8 pad00[0x28];
    ItemSetKeyValPair* pairs; // +0x28
    u64 count;                // +0x30
};

struct ItemHashNode {
    ItemHashNode* next; // +0x00
    u32 key;            // +0x08
    u8 matched;         // +0x0C
};

struct ItemHashSet {
    u64 bucketCount;        // +0x00
    ItemHashNode** buckets; // +0x08
    u64 size;               // +0x10
    float maxLoad;          // +0x18
};

struct ItemListNode {
    u64 pad00;
    void* payload;      // +0x08
    ItemListNode* next; // +0x10
    u8 pad18[0x0C];
    u32 id;             // +0x24
    u8 pad28[4];
    u8 active;          // +0x2C
};

struct ItemListHash {
    u64 bucketCount;       // +0x00
    ItemListNode** buckets;// +0x08
    u64 size;              // +0x10
    float maxLoad;         // +0x18
    ItemListNode* head;    // +0x20
    ItemListNode* tail;    // +0x28
    u8 pad30[0x10];
    u64 count;             // +0x40
};

struct ItemFilterBuf {
    u8 head[0xE8];
    void* heapPtr;      // +0xE8
    u64 padF0;
    std::int64_t heapCap; // +0xF8
};

struct ItemDb2CommonEntry {
    i32 key;
    u32 value;
};

struct ItemDb2ColMeta {
    u32 compression; // +0x00
    u32 bitOffset;   // +0x04
    u32 bitWidth;    // +0x08
};

struct ItemDb2CommonMapHdr {
    u64 capacity;                        // +0x00
    const ItemDb2CommonEntry* entries;   // +0x08
    u64 pad10;                           // +0x10
    u64 hasTombstones;                   // +0x18
};

struct ItemDb2LayoutHdr {
    u8 pad00[0x20];
    const u32* offsets;                  // +0x20
};

struct ItemDb2Section {
    u64 pad00;
    u64 basePtr;    // +0x08
    u64 pad10[4];
    u32 recordSize; // +0x30
    u32 pad34[3];
    u32 recordCount;// +0x40
};

struct ItemDb2Storage {
    u64 pad00;
    u8* layout;              // +0x08
    u8* colMeta;             // +0x10
    u64 pad18[2];
    u8* pallet;              // +0x28
    u64 pad30[2];
    u8* arrayPallet;         // +0x40
    u64 pad48[2];
    u8* commonMap;           // +0x58
    u64 pad60[28];
    ItemDb2Section* section; // +0x140
};

struct ItemDb2IterVtbl {
    void* slots[5];
    const u8* (*getRecord)(void* ctx, const void* iter); // +0x28
    void* slot30;
    void (*next)(void* ctx, void* iter);                 // +0x38
};

struct ItemDb2IterCtx {
    ItemDb2IterVtbl* vtbl;
};

struct ItemDb2Iter {
    i32 id;               // +0x00
    u32 pad04;
    u8* data;             // +0x08
    u64 size;             // +0x10
    std::int64_t capacityAndFlag;  // +0x18
    u8 inlineBuf[0x2000]; // +0x20
};

struct ItemDb2Query {
    i32 curId;            // +0x00
    u32 targetKey;        // +0x04
    u8* data;             // +0x08
    u64 size;             // +0x10
    std::int64_t capacityAndFlag;  // +0x18
    u8 inlineBuf[0x2000]; // +0x20
    ItemDb2IterCtx* ctx;  // +0x2020
    u32 keyCopy;          // +0x2028
};

extern const u32 g_dbc_slot_shift_14276d410[]; // 0x14276D410
extern const char g_dbc_gameworld_tag[];       // 0x1425E7A50
extern const char g_dbc_node_tag_142bed808[];  // 0x142BED808
extern const char g_dbc_bucket_tag_142bed6f0[];// 0x142BED6F0
extern const char g_dbc_arr_tag_142bed920[];   // 0x142BED920
extern const char g_dbc_ctx_tag_142bed8e0[];   // 0x142BED8E0
extern const char g_dbc_set_node_tag_142bed7c0[]; // 0x142BED7C0
extern const char g_dbc_set_arr_tag_142bed980[];  // 0x142BED980
extern u8* g_dbc_fallback_1426f62a0;           // 0x1426F62A0
extern u8* g_dbc_fallback_1426f9370;           // 0x1426F9370
extern u8* g_dbc_fallback_1426fbd00;           // 0x1426FBD00
extern u8 g_db2_142ccdd60[];                   // 0x142CCDD60
extern u8 g_db2_142ccfa70[];                   // 0x142CCFA70
extern ItemDb2IterCtx* g_db2_ctx_142ccfb08;    // 0x142CCFB08
extern u8 g_db2_142ccfc60[];                   // 0x142CCFC60
extern ItemDb2IterCtx* g_db2_ctx_142ccfcf8;    // 0x142CCFCF8
extern u8 g_db2_142ccdb70[];                   // 0x142CCDB70
extern u8 g_db2_142cce520[];                   // 0x142CCE520

extern "C" u16 dbc_item_get_base_id_140248a60(const u8* rec); // 0x140248A60
extern "C" ItemDb2Storage* db2_get_store_14071b060(); // 0x14071B060
extern "C" ItemDb2Storage* db2_get_store_140722140(); // 0x140722140
extern "C" ItemDb2Storage* db2_get_store_1407294f0(); // 0x1407294F0
extern "C" ItemDb2Storage* db2_get_store_140729e50(); // 0x140729E50
struct W94dDb2Meta;
extern "C" W94dDb2Meta* w94d_cs_meta_a_1407215f0(); // 0x1407215F0
extern "C" ItemDb2Storage* db2_get_store_140724200(); // 0x140724200
extern "C" void* w94d_cs_find_140600830(i32 slot, u8 filterByte); // 0x140600830
extern "C" u32 w94d_cs_u32a_1405cbb60(const void* rec); // 0x1405CBB60
extern "C" void dbc_filter_init_1405f6420(ItemFilterBuf* buf, const ItemSetFilterInfo* info); // 0x1405F6420
struct W92cCharChoiceInit;
extern "C" void w92c_char_choice_prep_1405f2ab0(W92cCharChoiceInit* init, std::int64_t arg); // 0x1405F2AB0
extern "C" void dbc_filter_collect_1405ff1d0(ItemFilterBuf* buf, i32 one, ItemListHash* out, i32 zero, bool flagA, bool flagB); // 0x1405FF1D0
extern "C" void w93b_char_rb_drop_1405f2d60(void* rb_root, void* val); // 0x1405F2D60
extern "C" void dbc_hash_rehash_1405f3440(ItemHashSet* set, u64 newBuckets); // 0x1405F3440
extern "C" u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
struct Db2RangeQuery;
struct Db2RangeResult;
extern "C" void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern "C" u32 dbc_rec_id_1405cd4b0(const u8* rec); // 0x1405CD4B0
extern "C" u32 w94d_cs_u32b_1405cc300(const void* rec); // 0x1405CC300
extern "C" u8 dbc_sub_prio_1405c5cd0(const u8* sub); // 0x1405C5CD0
extern "C" u8 dbc_sub_mode_1405c5eb0(const u8* sub); // 0x1405C5EB0
extern "C" u32 dbc_sub_flags_1405ce2e0(const u8* sub); // 0x1405CE2E0
extern "C" u32 dbc_sub_group_1405c8d10(const u8* sub); // 0x1405C8D10
extern "C" u32 w94k_cc_m2b_1405c9970(const void* rec); // 0x1405C9970
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

static inline u64 item_db2_fmix64(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static inline u32 item_db2_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline u64 item_db2_bits(const u8* base, u32 bitOff, u32 bitWidth) {
    u32 right = 64u - bitWidth;
    u32 left = right - (bitOff & 7u);
    u64 word = *reinterpret_cast<const u64*>(base + (bitOff >> 3));
    return (word << left) >> right;
}

static inline bool item_db2_in_sec(const ItemDb2Storage* store, const u8* rec) {
    const ItemDb2Section* sec = store->section;
    if (!sec) {
        return false;
    }
    return (reinterpret_cast<u64>(rec) - sec->basePtr) <
           static_cast<u64>(sec->recordCount * sec->recordSize);
}

static u32 item_db2_read_arr3(ItemDb2Storage* store, const u8* rec, const u8* bitBase,
                              u32 colOff, u32 arrOff, const u8* fallback, u32 fallbackOff,
                              u32 index) {
    if (!item_db2_in_sec(store, rec)) {
        i32 base = *reinterpret_cast<const i32*>(fallback + fallbackOff);
        return *reinterpret_cast<const u32*>(rec + base + index * 4);
    }
    const auto* col = reinterpret_cast<const ItemDb2ColMeta*>(store->colMeta + colOff);
    if (col->compression != 4u) {
        return 0;
    }
    u32 palIdx = static_cast<u32>(item_db2_bits(bitBase, col->bitOffset, col->bitWidth));
    const u32* table = *reinterpret_cast<const u32* const*>(store->arrayPallet + arrOff);
    return table[palIdx * 3u + index];
}

static u32 item_db2_read_col(ItemDb2Storage* store, const u8* rec, const u8* bitBase,
                             u32 colOff, u32 palOff, u32 commonOff, u32 fallbackIdx) {
    if (!item_db2_in_sec(store, rec)) {
        const auto* layoutHdr = reinterpret_cast<const ItemDb2LayoutHdr*>(store->layout);
        return *reinterpret_cast<const u32*>(rec + layoutHdr->offsets[fallbackIdx]);
    }
    const auto* col = reinterpret_cast<const ItemDb2ColMeta*>(store->colMeta + colOff);
    u32 comp = col->compression;
    u32 bitOff = col->bitOffset;
    u32 bitWidth = col->bitWidth;
    switch (comp) {
        case 1:
            return static_cast<u32>(item_db2_bits(bitBase, bitOff, bitWidth));
        case 2: {
            i32 id = static_cast<i32>(db2_get_bitfield_64(store, const_cast<u8*>(rec)));
            const auto* map = reinterpret_cast<const ItemDb2CommonMapHdr*>(store->commonMap + commonOff);
            u64 cap = map->capacity;
            const ItemDb2CommonEntry* entries = map->entries;
            bool hasTomb = (map->hasTombstones != 0);
            u64 mask = cap - 1;
            u64 idx = item_db2_fmix64(static_cast<u64>(static_cast<std::int64_t>(id))) & mask;
            u64 step = 0;
            for (;;) {
                i32 cur = entries[idx].key;
                if (cur == -2) {
                    return bitOff;
                }
                if ((!hasTomb || cur != -3) && cur == id) {
                    return entries[idx].value;
                }
                ++step;
                idx = (idx + step) & mask;
            }
        }
        case 3: {
            u32 palIdx = static_cast<u32>(item_db2_bits(bitBase, bitOff, bitWidth));
            const u32* table = *reinterpret_cast<const u32* const*>(store->pallet + palOff);
            return table[palIdx];
        }
        case 5: {
            u32 sign = 1u << (bitWidth - 1u);
            u32 raw = static_cast<u32>(item_db2_bits(bitBase, bitOff, bitWidth));
            return (raw ^ sign) - sign;
        }
        default:
            return 0;
    }
}

static ItemHashNode** item_set_find_slot(ItemHashSet* set, u32 key) {
    u64 idx = item_db2_fmix64(static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(key)))) &
              (set->bucketCount - 1);
    ItemHashNode** slot = &set->buckets[idx];
    while (*slot && (*slot)->key != key) {
        slot = &(*slot)->next;
    }
    return slot;
}

static void item_set_free(ItemHashSet* set) {
    for (u64 i = 0; i < set->bucketCount; ++i) {
        ItemHashNode* node = set->buckets[i];
        while (node) {
            ItemHashNode* next = node->next;
            w57a_SMemFree(node, g_dbc_set_node_tag_142bed7c0, -6);
            node = next;
        }
    }
    w57a_SMemFree(set->buckets, g_dbc_set_arr_tag_142bed980, -6);
}

static inline void item_free_iter(ItemDb2Iter* iter) {
    if (iter->capacityAndFlag >= 0) {
        w57a_SMemFree(iter->data, g_dbc_gameworld_tag, 0xFF);
        iter->data = nullptr;
    }
}

static inline void item_free_query(ItemDb2Query* query) {
    if (query->capacityAndFlag >= 0) {
        w57a_SMemFree(query->data, g_dbc_gameworld_tag, 0xFF);
        query->data = nullptr;
    }
}

// 0x1405DCEB0 (5,922B) — Resolve item display ID + 3 appearance fields using filter set rules
bool DbcResolveItemDisplay(u32* outData, i32 targetSetId, const u8* srcRec, const u8* filterPtr) {
    if (!srcRec) {
        outData[0] = 0;
        outData[1] = 0;
        outData[2] = 0;
        outData[3] = 0;
        return false;
    }

    outData[0] = dbc_item_get_base_id_140248a60(srcRec);
    for (u32 i = 0; i < 3; ++i) {
        outData[i + 1] = item_db2_read_arr3(db2_get_store_14071b060(), srcRec, srcRec,
                                            0x248, 0xC0, g_dbc_fallback_1426f62a0, 0x60, i);
    }
    if (!filterPtr) {
        return false;
    }

    const auto* filter = reinterpret_cast<const ItemSetFilterInfo*>(filterPtr);
    const u8* exactEntry = static_cast<const u8*>(w94d_cs_find_140600830(filter->slot, filter->filterByte));
    if (exactEntry && static_cast<i32>(w94d_cs_u32a_1405cbb60(exactEntry + 0x18)) == targetSetId) {
        ItemFilterBuf buf{};
        dbc_filter_init_1405f6420(&buf, filter);
        w92c_char_choice_prep_1405f2ab0(reinterpret_cast<W92cCharChoiceInit*>(&buf), 4);

        ItemListHash list{};
        list.bucketCount = 8;
        list.maxLoad = 1.0f;
        list.head = reinterpret_cast<ItemListNode*>(&list.head);
        list.tail = reinterpret_cast<ItemListNode*>(&list.head);
        dbc_filter_collect_1405ff1d0(&buf, 1, &list, 0, false, false);

        bool matched = false;
        if (list.count > 0) {
            char found = 0;
            const u8* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_db2_142ccdd60, list.head->id, 0, &found));
            if (rec) {
                outData[0] = dbc_rec_id_1405cd4b0(rec);
                for (u32 i = 0; i < 3; ++i) {
                    outData[i + 1] = item_db2_read_arr3(db2_get_store_140722140(), rec, rec,
                                                        0x20, 0x08, g_dbc_fallback_1426f9370, 0x04, i);
                }
                matched = true;
            }
        }

        ItemListNode* node = list.head;
        while (node) {
            w93b_char_rb_drop_1405f2d60(&list.head, node->payload);
            ItemListNode* next = node->next;
            node->active = 0;
            w57a_SMemFree(node, g_dbc_node_tag_142bed808, -6);
            node = next;
        }
        if (list.buckets) {
            for (u64 i = 0; i < list.bucketCount; ++i) {
                u8* bNode = reinterpret_cast<u8*>(list.buckets[i]);
                while (bNode) {
                    u8* next = *reinterpret_cast<u8**>(bNode);
                    bNode[0x1C] = 0;
                    w57a_SMemFree(bNode, g_dbc_bucket_tag_142bed6f0, -6);
                    bNode = next;
                }
            }
            w57a_SMemFree(list.buckets, g_dbc_arr_tag_142bed920, -6);
            list.buckets = nullptr;
        }
        if (buf.heapCap >= 0) {
            w57a_SMemFree(buf.heapPtr, g_dbc_ctx_tag_142bed8e0, -6);
        }
        return matched;
    }

    if (w91b_db2_fk_count_140863810(g_db2_142ccfa70, static_cast<u32>(targetSetId)) == 0) {
        return false;
    }

    u8 filterByte = filter->filterByte;
    u64 slotMask = 0;
    if (filter->slot > 0 && filter->slot <= 0x25) {
        u32 bit = g_dbc_slot_shift_14276d410[filter->slot];
        if (bit < 64u) {
            slotMask = 1ULL << bit;
        }
    }
    u32 flagMask = (filter->flagIdx >= 0) ? (1u << (filter->flagIdx - 1)) : 0u;
    i32 bestOverall = -1;
    i32 bestPrio[3]{-1, -1, -1};
    bool foundAny = false;

    ItemDb2Query query{};
    query.curId = -1;
    query.targetKey = static_cast<u32>(targetSetId);
    query.data = query.inlineBuf;
    query.capacityAndFlag = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.ctx = g_db2_ctx_142ccfb08;
    query.keyCopy = static_cast<u32>(targetSetId);

    ItemDb2Iter iter{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&query), reinterpret_cast<Db2RangeResult*>(&iter));

    while (iter.id != -1) {
        const u8* rec = query.ctx->vtbl->getRecord(query.ctx, &iter);
        const u8* sub = rec + 8;
        u32 candId = w94d_cs_u32b_1405cc300(sub);
        i32 prio = static_cast<std::int8_t>(dbc_sub_prio_1405c5cd0(sub));
        bool hasValid = (candId != 0 && prio >= -1);
        bool slotMatched[3]{};
        bool anySlot = hasValid;
        for (u32 i = 0; i < 3; ++i) {
            u32 val = item_db2_read_arr3(db2_get_store_1407294f0(), rec, sub,
                                         0x98, 0x30, g_dbc_fallback_1426fbd00, 0x18, i);
            slotMatched[i] = (val != 0 && prio >= bestPrio[i]);
            anySlot = anySlot || slotMatched[i];
        }
        if (anySlot) {
            u8 mode = dbc_sub_mode_1405c5eb0(sub);
            bool modeOk = false;
            if (mode == 0xFF) {
                modeOk = true;
            } else if (mode == 0 || mode == 1) {
                modeOk = (filterByte == mode || filterByte == 3);
            } else if (mode == 2) {
                modeOk = (filterByte == 2 || filterByte == 0xFF);
            } else if (mode == 3) {
                modeOk = ((filterByte & 0xFC) == 0 && filterByte != 2);
            }

            u64 recSlot = *reinterpret_cast<const u64*>(rec);
            u32 recFlags = dbc_sub_flags_1405ce2e0(sub);
            if (modeOk && (recSlot == 0 || (recSlot & slotMask) != 0) &&
                (recFlags == 0 || (recFlags & flagMask) != 0)) {
                bool reqOk = true;
                u32 group = dbc_sub_group_1405c8d10(sub);
                if (w91b_db2_fk_count_140863810(g_db2_142ccfc60, group) > 0) {
                    ItemHashSet reqSet{};
                    reqSet.bucketCount = 8;
                    reqSet.maxLoad = 1.0f;

                    ItemDb2Query reqQ{};
                    reqQ.curId = -1;
                    reqQ.targetKey = group;
                    reqQ.data = reqQ.inlineBuf;
                    reqQ.capacityAndFlag = static_cast<std::int64_t>(0x8000000000000400ULL);
                    reqQ.ctx = g_db2_ctx_142ccfcf8;
                    reqQ.keyCopy = group;

                    ItemDb2Iter reqIt{};
                    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&reqQ), reinterpret_cast<Db2RangeResult*>(&reqIt));
                    while (reqIt.id != -1) {
                        const u8* reqRec = reqQ.ctx->vtbl->getRecord(reqQ.ctx, &reqIt);
                        u32 keyA = item_db2_read_col(db2_get_store_140729e50(), reqRec, reqRec,
                                                     0x20, 0x18, 0x28, 1);
                        char foundA = 0;
                        const u8* link = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_db2_142ccdb70, keyA, 0, &foundA));
                        if (link) {
                            u32 keyB = item_db2_read_col(reinterpret_cast<ItemDb2Storage*>(w94d_cs_meta_a_1407215f0()), link, link + 4,
                                                         0x38, 0x30, 0x50, 2);
                            char foundB = 0;
                            const u8* refRec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_db2_142cce520, keyB, 0, &foundB));
                            if (refRec) {
                                u32 refVal = item_db2_read_col(db2_get_store_140724200(), refRec,
                                                               refRec + 4, 0x68, 0x60, 0xA0, 4);
                                if (refVal == filter->matchKey) {
                                    if (!reqSet.buckets) {
                                        dbc_hash_rehash_1405f3440(&reqSet, reqSet.bucketCount);
                                    }
                                    u32 checkKey = item_db2_read_col(reinterpret_cast<ItemDb2Storage*>(w94d_cs_meta_a_1407215f0()), link, link + 4,
                                                                     0x38, 0x30, 0x50, 2);
                                    ItemHashNode** slot = item_set_find_slot(&reqSet, checkKey);
                                    if (!*slot) {
                                        auto* n = static_cast<ItemHashNode*>(
                                            w57a_AllocTagged(0x10, item_db2_fnv1a(g_dbc_set_node_tag_142bed7c0), g_dbc_set_node_tag_142bed7c0, 0, -6, 0));
                                        if (n) {
                                            n->next = nullptr;
                                            n->key = w94k_cc_m2b_1405c9970(link + 4);
                                            n->matched = 0;
                                        }
                                        slot = item_set_find_slot(&reqSet, n->key);
                                        if (*slot) {
                                            w57a_SMemFree(n, g_dbc_set_node_tag_142bed7c0, -6);
                                        } else {
                                            n->next = nullptr;
                                            *slot = n;
                                            ++reqSet.size;
                                            if (static_cast<float>(reqSet.size) / static_cast<float>(reqSet.bucketCount) > reqSet.maxLoad) {
                                                dbc_hash_rehash_1405f3440(&reqSet, reqSet.bucketCount * 2);
                                            }
                                        }
                                    }
                                    const auto* refList = reinterpret_cast<const ItemSetRefList*>(refRec);
                                    for (u64 p = 0; p < refList->count; ++p) {
                                        if (refList->pairs[p].value != keyA) {
                                            continue;
                                        }
                                        if (!reqSet.buckets) {
                                            dbc_hash_rehash_1405f3440(&reqSet, reqSet.bucketCount);
                                        }
                                        ItemHashNode** pSlot = item_set_find_slot(&reqSet, refList->pairs[p].key);
                                        ItemHashNode* existing = *pSlot;
                                        if (!existing) {
                                            existing = static_cast<ItemHashNode*>(
                                                w57a_AllocTagged(0x10, item_db2_fnv1a(g_dbc_set_node_tag_142bed7c0), g_dbc_set_node_tag_142bed7c0, 0, -6, 0));
                                            if (existing) {
                                                existing->next = *pSlot;
                                                existing->key = refList->pairs[p].key;
                                                existing->matched = 0;
                                            }
                                            *pSlot = existing;
                                            ++reqSet.size;
                                            if (static_cast<float>(reqSet.size) / static_cast<float>(reqSet.bucketCount) > reqSet.maxLoad) {
                                                dbc_hash_rehash_1405f3440(&reqSet, reqSet.bucketCount * 2);
                                            }
                                        }
                                        existing->matched = 1;
                                    }
                                }
                            }
                        }
                        reqQ.ctx->vtbl->next(reqQ.ctx, &reqIt);
                    }
                    item_free_iter(&reqIt);
                    item_free_query(&reqQ);
                    if (reqSet.buckets) {
                        for (u64 b = 0; b < reqSet.bucketCount; ++b) {
                            for (ItemHashNode* n = reqSet.buckets[b]; n; n = n->next) {
                                reqOk = reqOk && (n->matched != 0);
                            }
                        }
                        item_set_free(&reqSet);
                    }
                }
                if (reqOk) {
                    if (hasValid) {
                        bestOverall = prio;
                        outData[0] = candId;
                    }
                    for (u32 i = 0; i < 3; ++i) {
                        if (slotMatched[i]) {
                            bestPrio[i] = prio;
                            outData[i + 1] = item_db2_read_arr3(db2_get_store_1407294f0(), rec, sub,
                                                                0x98, 0x30, g_dbc_fallback_1426fbd00, 0x18, i);
                        }
                    }
                    foundAny = true;
                }
            }
        }
        query.ctx->vtbl->next(query.ctx, &iter);
    }

    (void)bestOverall;
    item_free_iter(&iter);
    item_free_query(&query);
    return foundAny;
}

} // namespace wow
