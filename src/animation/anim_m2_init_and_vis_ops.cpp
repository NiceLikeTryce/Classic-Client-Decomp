#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

struct M2BigArray {
    u32 count;
    u32 offset;
};

struct M2SmallArray {
    u16 count;
    u16 ptrHigh;
    u32 ptrLow;
};

struct M2InitSection {
    u32 header;
    M2BigArray arrA;
    M2BigArray arrB;
    M2BigArray arrC;
    M2SmallArray smallA;
    M2SmallArray smallB;
    u32 pad2C;
    M2SmallArray smallC;
};

struct M2VisResult {
    u16 id;
    u8 mode;
    u8 hasBit80;
    u8 usedFallback;
    u8 usedOverride;
};

struct M2VisTable {
    u16 count;
    u16 ptrHigh;
    u32 ptrLow;
};

struct M2VisOverride {
    u8 pad0[0x68];
    const M2VisTable* overrideTbl;
    const void* overrideData;
    u8 pad78[0x18];
    u32 flags;
};

struct M2BatchPair {
    void* first;
    void* second;
    void* pad;
};

struct M2BatchOwner {
    u8 pad0[0x20];
    const u8* configFlags;
    u8 pad28[0xF30];
    void* batchCtx;
    void* batchTarget;
    u8 padF68[0x8];
    M2BatchPair groupA[3];
    u8 padFB8[0x18];
    M2BatchPair groupB[3];
    M2BatchPair groupC[4];
    u8 pad1078[0x18];
    M2BatchPair groupD[2];
    u8 pad10C0[0xCA14];
    u32 pendingCount;
};

struct Db2IterVtbl {
    void* pad0[5];
    const void* (*getRecord)(void* self, i32* cursor);
    void* pad30;
    void (*advance)(void* self, i32* cursor);
};

struct Db2InlineBuf {
    i32 keyA;
    i32 keyB;
    u8* data;
    u64 size;
    u64 cap;
    u8 bytes[0x2010];
};

struct Db2SmallStr {
    u8* data;
    u64 size;
    u64 cap;
    u8 bytes[0x400];
};

struct Db2IterWrap {
    i32 id;
    u8 pad4[0x4];
    void* data;
    u64 size;
    u64 cap;
    u8 inlineData[0x1FE8];
    void* tbl;
    u8 pad2008[0x18];
    void* iterObj;
};

u64 unpack_m2_ptr(const M2VisTable* tbl) {
    return (static_cast<u64>(tbl->ptrHigh) << 32) | static_cast<u64>(tbl->ptrLow);
}

void write_m2_small_ptr(M2SmallArray* arr, u64 ptr) {
    arr->ptrLow = static_cast<u32>(ptr & 0xFFFFFFFFULL);
    arr->ptrHigh = static_cast<u16>((ptr >> 32) & 0xFFFFULL);
}

} // namespace

extern "C" {
extern void* g_m2_init_log;
extern void* g_anim_spell_tbl;
extern void* g_anim_db2_tbl;

void w96e_cs_log_write_14020f6a0(void* log, const char* fmt, ...); // 0x14020F6A0
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
u16 AnimResolveBoneIndex(u16 rawBoneId, const void* data, const void* tbl); // 0x141186000
void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
u16 anim_kit_parent_id_141185c30(void* rec); // 0x141185C30
u32 w91c_vis_flags_141185260(void* rec, i32 idx); // 0x141185E60
void anim_emit_batch_14118d290(void* fn, void* a, void* b, void* ctx); // 0x14118D290
void anim_flush_extra_141167ec0(M2BatchOwner* owner, u32 kind); // 0x141167EC0
void db2_range_copy_140238650(const void* src, void* dst); // 0x140239250
u32 db2_w5_cu32_1410b72f0(const void* rec); // 0x1410B72F0
u8 anim_item_match_141111330(u32 key); // 0x141111330
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void anim_batch_cb_a_1411683e0(); // 0x1411683E0
void anim_batch_cb_b_1411689c0(); // 0x1411689C0
}

// 0x141129A20 (real 0x14112A620, 614B)
i32 anim_m2_init_section(u8* base, u32 totalSize, u32 unused, M2InitSection* sec) {
    (void)unused;
    auto checkBig = [&](M2BigArray* arr, u32 elemShift) -> bool {
        if (arr->offset > totalSize) {
            if (g_m2_init_log != nullptr) {
                w96e_cs_log_write_14020f6a0(
                    g_m2_init_log,
                    "M2Init M2BigArray failure, offset():(%d) > size:(%d)",
                    arr->offset, totalSize);
            }
            return false;
        }
        u32 bytes = arr->count << elemShift;
        if (arr->offset + bytes > totalSize) {
            if (g_m2_init_log != nullptr) {
                w96e_cs_log_write_14020f6a0(
                    g_m2_init_log,
                    "M2Init M2BigArray failure, offset()+bytes():(%d + %d) > size:(%d)",
                    arr->offset, bytes, totalSize);
            }
            return false;
        }
        if (arr->count != 0) {
            arr->offset = static_cast<u32>(
                reinterpret_cast<std::uintptr_t>(base) + arr->offset -
                reinterpret_cast<std::uintptr_t>(arr));
        }
        return true;
    };

    if (!checkBig(&sec->arrA, 1) || !checkBig(&sec->arrB, 1) || !checkBig(&sec->arrC, 2)) {
        return 0;
    }

    auto checkSmall = [&](M2SmallArray* arr, u32 elemSize) -> bool {
        if (arr->ptrLow > totalSize) {
            if (g_m2_init_log != nullptr) {
                w96e_cs_log_write_14020f6a0(
                    g_m2_init_log,
                    "M2Init M2Array failure, offset():(%d) > size:(%d)",
                    arr->ptrLow, totalSize);
            }
            return false;
        }
        u32 bytes = static_cast<u32>(arr->count) * elemSize;
        if (arr->ptrLow + bytes > totalSize) {
            if (g_m2_init_log != nullptr) {
                w96e_cs_log_write_14020f6a0(
                    g_m2_init_log,
                    "M2Init M2Array failure, offset()+bytes():(%d + %d) > size:(%d)",
                    arr->ptrLow, bytes, totalSize);
            }
            return false;
        }
        u64 addr = (arr->count != 0)
            ? reinterpret_cast<std::uintptr_t>(base + arr->ptrLow)
            : 0ULL;
        write_m2_small_ptr(arr, addr);
        return true;
    };

    if (!checkSmall(&sec->smallA, 48u) || !checkSmall(&sec->smallB, 24u) || !checkSmall(&sec->smallC, 12u)) {
        return 0;
    }
    return 1;
}

// 0x1411857B0 (real 0x1411863B0, 607B)
void anim_resolve_vis_slot(
    u32 slotId,
    M2VisResult* outRes,
    const M2VisOverride* ov,
    const M2VisTable* tbl,
    const void* tblData,
    const M2VisTable* skipList) {
    outRes->usedFallback = 0;
    u32 visited[0x688];
    w93_memset_140500610(visited, 0, sizeof(visited));

    i32 weightCur = 1;
    i32 weightAcc = 0;
    u8 bit80 = 0;
    u16 curId = static_cast<u16>(slotId);
    u8 mode = 0;

    for (;;) {
        u16 found = AnimResolveBoneIndex(curId, tblData, tbl);
        if (found < tbl->count) {
            break;
        }
        if ((ov->flags & 1u) != 0) {
            bool skipped = false;
            if (skipList != nullptr && skipList->count != 0) {
                const u16* items = reinterpret_cast<const u16*>(unpack_m2_ptr(skipList));
                for (u16 i = 0; i < skipList->count; ++i) {
                    if (items[i] == curId) {
                        skipped = true;
                        break;
                    }
                }
            }
            if (!skipped) {
                u16 ovFound = AnimResolveBoneIndex(curId, ov->overrideData, ov->overrideTbl);
                if (ovFound < ov->overrideTbl->count) {
                    outRes->usedOverride = 1;
                    break;
                }
            }
        }
        char recBuf[8];
        void* rec = w90_spell_get_record_1408644b0(&g_anim_spell_tbl, curId, 0, recBuf);
        if (curId >= 0x688u || visited[curId] != 0 || rec == nullptr) {
            if (AnimResolveBoneIndex(0, tblData, tbl) < tbl->count) {
                curId = 0;
            } else {
                curId = 0x93u;
                if (AnimResolveBoneIndex(curId, tblData, tbl) >= tbl->count) {
                    const u16* items = reinterpret_cast<const u16*>(unpack_m2_ptr(tbl));
                    curId = items[0];
                }
            }
            outRes->usedFallback = 1;
            outRes->id = curId;
            outRes->mode = 0;
            outRes->hasBit80 = bit80;
            return;
        }
        u16 parent = anim_kit_parent_id_141185c30(rec);
        if (parent == curId) {
            if (AnimResolveBoneIndex(0, tblData, tbl) < tbl->count) {
                curId = 0;
            } else {
                curId = 0x93u;
                if (AnimResolveBoneIndex(curId, tblData, tbl) >= tbl->count) {
                    const u16* items = reinterpret_cast<const u16*>(unpack_m2_ptr(tbl));
                    curId = items[0];
                }
            }
            outRes->usedFallback = 1;
            outRes->id = curId;
            outRes->mode = 0;
            outRes->hasBit80 = bit80;
            return;
        }
        visited[curId] = 1;
        curId = parent;
        u32 f1 = w91c_vis_flags_141185260(rec, 0);
        i32 nextAcc = ((f1 & 0x10u) != 0) ? (weightAcc + weightCur) : weightAcc;
        i32 nextCur = ((f1 & 0x10u) != 0) ? -weightCur : weightCur;
        u32 f2 = w91c_vis_flags_141185260(rec, 0);
        weightAcc = ((f2 & 0x20u) != 0) ? (nextAcc + nextCur) : nextAcc;
        weightCur = ((f2 & 0x20u) != 0) ? 0 : nextCur;
        u32 f3 = w91c_vis_flags_141185260(rec, 0);
        if ((f3 & 0x80u) != 0) {
            bit80 = 1;
        }
    }

    if (weightCur > 0) {
        mode = 0;
    } else if (weightCur < 0) {
        mode = 1;
    } else {
        mode = static_cast<u8>((weightAcc > 0 ? 1 : 0) + 2);
    }
    outRes->id = curId;
    outRes->mode = mode;
    outRes->hasBit80 = bit80;
}

// 0x1411675A0 (real 0x1411681A0, 556B)
void anim_emit_draw_batches(M2BatchOwner* owner, i32 pass) {
    if (owner->batchTarget != nullptr) {
        if (pass < 2) {
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_a_1411683e0), owner->groupA[0].first, owner->groupA[0].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_a_1411683e0), owner->groupA[1].first, owner->groupA[1].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_a_1411683e0), owner->groupA[2].first, owner->groupA[2].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_a_1411683e0), owner->groupB[0].first, owner->groupB[0].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_a_1411683e0), owner->groupB[1].first, owner->groupB[1].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_a_1411683e0), owner->groupB[2].first, owner->groupB[2].second, owner->batchCtx);
        }
        if ((pass & 1) == 0) {
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_a_1411683e0), owner->groupC[0].first, owner->groupC[0].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_b_1411689c0), owner->groupC[1].first, owner->groupC[1].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_b_1411689c0), owner->groupC[2].first, owner->groupC[2].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_b_1411689c0), owner->groupC[3].first, owner->groupC[3].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_b_1411689c0), owner->groupD[0].first, owner->groupD[0].second, owner->batchCtx);
            anim_emit_batch_14118d290(reinterpret_cast<void*>(&anim_batch_cb_b_1411689c0), owner->groupD[1].first, owner->groupD[1].second, owner->batchCtx);
        }
    }
    if ((owner->configFlags[0x1C] & 0x40u) != 0 && owner->pendingCount > 1 && pass < 2) {
        anim_flush_extra_141167ec0(owner, 1);
    }
    if ((owner->configFlags[0x1C] & 0x40u) != 0 && owner->pendingCount > 1 && (pass & 1) == 0) {
        anim_flush_extra_141167ec0(owner, 8);
        anim_flush_extra_141167ec0(owner, 10);
    }
    owner->pendingCount = 0;
}

// 0x141110510 (real 0x141111110, 535B)
u8 anim_db2_has_matching_item(i32 key) {
    constexpr const char* kDbFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    constexpr u64 kInlineCap = 0x8000000000000400ULL;

    Db2IterWrap query = {};
    query.id = -1;
    query.data = query.inlineData;
    query.cap = kInlineCap;
    *reinterpret_cast<i32*>(&query.pad4[0]) = key;
    query.tbl = g_anim_db2_tbl;
    *reinterpret_cast<i32*>(query.inlineData + sizeof(query.inlineData) - 4) = key;

    Db2InlineBuf cur = {};
    db2_range_copy_140238650(&query, &cur);

    Db2SmallStr sentinel = {};
    sentinel.data = sentinel.bytes;
    sentinel.cap = kInlineCap;
    i32 endKey = -1;
    cur.keyB = -1;

    bool found = false;
    if (cur.keyA != -1) {
        do {
            auto* vt = *reinterpret_cast<Db2IterVtbl**>(query.iterObj);
            const void* rec = vt->getRecord(query.iterObj, &cur.keyA);
            u32 val = db2_w5_cu32_1410b72f0(rec);
            if (anim_item_match_141111330(val) != 0) {
                found = true;
                break;
            }
            vt->advance(query.iterObj, &cur.keyA);
        } while (cur.keyA != endKey);
    }

    if (static_cast<i64>(sentinel.cap) >= 0) {
        w57a_SMemFree(sentinel.data, kDbFile, 0xFF);
    }
    if (static_cast<i64>(cur.cap) >= 0) {
        w57a_SMemFree(cur.data, kDbFile, 0xFF);
    }
    if (static_cast<i64>(query.cap) >= 0) {
        w57a_SMemFree(query.data, kDbFile, 0xFF);
    }
    return found ? 1u : 0u;
}
