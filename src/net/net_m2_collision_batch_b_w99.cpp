// Wave 99 Batch 22: NetEngine / OsTcp / ActivePlayer / QuestCache / M2 Sort rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/net.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99nb_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99nbOsTcpPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
static const char kW99nbActivePlayerPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActivePlayer_C.cpp";
static const char kW99nbRestrictedAuraTag[] = ".?AURestrictedTargetingAuraData@@";
static const char kW99nbJamInvItemTag[] = ".?AUJamInvItem@@";
static const char kW99nbHeldMsgTag[] =
    ".?AV?$TSList@UHELDMESSAGE@NetClient@@V?$TSGetLink@UHELDMESSAGE@NetClient@@@@$07@@";
static const char kW99nbNetStatsFmt[] =
    "Client net stats: %lu bytes sent, %lu bytes received, %lu msec elapsed";

inline u32 w99nb_fnv1a(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

inline void w99nb_unlink_node(u64* link) noexcept {
    const u64 next = link[0];
    if (next == 0) {
        return;
    }
    const u64 prev = link[1];
    u64* prev_next = (prev == 0 || (prev & 1ULL) != 0)
        ? reinterpret_cast<u64*>(prev & ~1ULL)
        : reinterpret_cast<u64*>(prev + static_cast<i64>(reinterpret_cast<u64>(link) - w99nb_at<u32>(reinterpret_cast<void*>(next), 8)));
    *prev_next = next;
    w99nb_at<u64>(reinterpret_cast<void*>(next), 8) = prev;
    link[0] = 0;
    link[1] = 0;
}

inline void w99nb_link_head(u64* head_slot, u64* link, u64 owner) noexcept {
    const u64 old_head = *head_slot;
    link[0] = old_head;
    link[1] = w99nb_at<u64>(reinterpret_cast<void*>(old_head), 8);
    w99nb_at<u64>(reinterpret_cast<void*>(old_head), 8) = owner;
    *head_slot = reinterpret_cast<u64>(link);
}

} // namespace

extern "C" {

extern u32 dword_1427B8B30[];
extern u64 qword_142B8E018;
extern u8* qword_142B8E020;
extern void (*off_142B8E038)();
extern void* off_1427BC998;
extern void* off_1427C2120;
extern void* qword_142CFC4B0;
extern u8* qword_142F87F60;
extern u8 byte_143170A50;
extern char* off_142BA68A0[];
extern char* off_142BA6890[];
extern char* off_142BA6898[];
extern char* off_142BA68B8[];
extern void* off_1427BC268;
extern u16 word_142F44BD8;
extern i32 (*qword_142F44BF0)(void*, u64, i32*, u8*);
extern u8 byte_142F44C52;
extern u64 qword_142F44C88;
extern void* qword_142F44C40;
extern u8 byte_142F44C50;
extern u32 dword_142F44C3C;
extern u32 dword_142BA6848;
extern u32 dword_142F44CB4;
extern u64 qword_142F44CA8;
extern u8 byte_142BA6854;
extern void* off_1425F3A68;
extern u32 dword_142F42118;
extern u32 dword_142F42124;
extern u32 dword_142F42130;

extern i32 sub_141159F80(u8 a1, u64 a2);
extern u64 sub_14118C690(void* cmp, void* arr, u64 count, void* ctx);
extern void sub_1411674A0();

extern u32* QuestCacheHashMapGetOrInsert(u64* table, const i32* key);
extern i32 sub_1417BA090(u32 quest_id, u64 a2, void* a3, void* a4);
extern u32 sub_1417BFE40(u32 idx);
extern u32 sub_1417C16D0(i32 a1, u32 quest_id, u8 flag, i32 a4, i32 a5);
extern u8 cfgrt_14126cfa0(u32 idx);
extern void j_cb_relay_3da3fbffabfce6af_8070(u32 quest_id);

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void sub_14020A260(void* ptr, u64 size);
extern void sub_1404E1330(void* crit);
extern void sub_1411D9AF0(void* accept_ctx);
extern void sub_1404E1320(void* lock);
extern void sub_1404E1360(void* lock);
extern void sub_1411D5200(void* iter);
extern void sub_1411DB5C0(const char* fmt, const char* tag);
extern void sub_1411D8450(void* listener, u64 flag);

extern void* sub_141268AF0(void* a1, void* a2);
extern u8 sub_1412B6EC0(void* a1, void* a2, u64 a3, u64 a4);
extern void* cfg2_1411077e0(u32 spell_id, u32* out_count);
extern u16 sub_14027C420(void* effect);
extern u8* sub_141262660(void* vec);
extern void sub_1404FF230(void* dst, const void* src, u64 bytes);

extern u8 sub_14168D600(u64 kind);
extern void cfgn2_1415dd5f0(void* out_guid, void* out_owner, u32* out_slot);
extern u64 sub_1415D6B20(u64 flag);
extern void* sub_141484770(const void* guid, u64 type_mask, const char* file, u64 line);
extern void struct_ctor_140a9b150(void* pkt);
extern void cfgrt_1402bd910(void* pkt);
extern u8 sub_141268700(void* player, const void* guid);
extern u8 sub_1413301C0(void* item);
extern u8 sub_1413302F0(void* item);
extern u8 sub_141329320(void* item);
extern void sub_141264F20();
extern u32 sub_1409AAFC0(void* mgr, u32 item_id, void* cb, u32 a4, u32 a5);
extern u64 (*sub_14126CB60(void* player, void* item))(u32);
extern u32 sub_141267FE0();
extern u32 sub_14132AB10(void* item);
extern void sub_1415E5490(void* guid, u64 flag);
extern void sub_1424D31A0(void* pkt);
extern void sub_141273870(void* vec, u64 count);
extern u8 sub_141268030(void* player, const void* bag_guid, void* item);

extern void kbr_1404dd0c0(void* once_flag, void* fn_obj);

extern void* sub_141285E90();
extern void sub_14118DBD0(void* obj, const float* delta);
extern void sub_1411992A0(void* mover, const float* delta);
extern u8 sub_14119DB40(void* list);
extern u32* sub_140210D80(void* list);
extern void* sub_1411ACDF0(u32 timestamp, u64 kind);
extern void j_cfgrt_1411ad890(void* list, void* node);
extern u64 sub_14119A650(void* obj);

extern u64 sub_1411D1330();
extern u64 sub_1411D11F0(const u64* delta, const i32* rect);
extern u64 sub_1411D1CD0(u32 now_ms, const u64* pos);

extern void sub_1405B8F60(void* a1, void* a2, void* a3, void* a4);
extern void tsg32_grow_1411c6a80(void* vec, u64 add, void* retaddr);
extern void inflateEnd_1403d5b10(void* stream);
extern void cfg18_1411c6b90(void* obj);
extern u32 sub_1411CE3D0();
extern void sub_1406CEE20(u64 level, const char* fmt, u32 sent, u32 recv, u32 elapsed);
extern u64 sub_1411C2F90(void* client, u8 flag);

} // extern "C"

namespace wow::net {

// 0x141168010 (960B) - M2RenderBatchAssignBlendGroupAndSort
u64 M2RenderBatchAssignBlendGroupAndSort(void* scene, u32 bucket_idx) {
    u32* count_ptr = reinterpret_cast<u32*>(static_cast<u8*>(scene) + 24ULL * (bucket_idx + 165ULL));
    const u32 count = *count_ptr;
    u32* idx_arr = w99nb_at<u32*>(scene, 24ULL * bucket_idx + 3952);
    u8* batches = w99nb_at<u8*>(scene, 3928);

    i32 group_id = 0;
    i32 in_blend_run = 0;
    for (u32 i = 0; i < count; ++i) {
        u8* batch = batches + 136ULL * idx_arr[i];
        void* model_ref = w99nb_at<void*>(batch, 16);
        void* owner = (w99nb_at<u16>(model_ref, 14) == 0) ? model_ref : nullptr;
        u8* skin = w99nb_at<u8*>(w99nb_at<void*>(owner, 976), 472);

        i32 blend_mode = 0;
        const u64 kind = (w99nb_at<u64>(batch, 0) >> 31) & 0xFULL;
        if (kind == 0 || kind == 2 || kind == 3) {
            const u64 tex_tbl = w99nb_at<u32>(skin, 116) | (static_cast<u64>(w99nb_at<u16>(skin, 114)) << 32);
            const u16 mat_idx = w99nb_at<u16>(w99nb_at<void*>(batch, 64), 10);
            blend_mode = *reinterpret_cast<const u16*>(tex_tbl + 4ULL * mat_idx + 2);
        } else if (kind == 4) {
            const u64 rib_tbl = w99nb_at<u32>(skin, 292) | (static_cast<u64>(w99nb_at<u16>(skin, 290)) << 32);
            const u32 rib_idx = w99nb_at<u32>(batch, 48);
            const u64 mat_ptr = w99nb_at<u32>(reinterpret_cast<void*>(rib_tbl), 176ULL * rib_idx + 32)
                | (static_cast<u64>(w99nb_at<u16>(reinterpret_cast<void*>(rib_tbl), 176ULL * rib_idx + 30)) << 32);
            const u64 tex_tbl = w99nb_at<u32>(skin, 116) | (static_cast<u64>(w99nb_at<u16>(skin, 114)) << 32);
            blend_mode = *reinterpret_cast<const u16*>(tex_tbl + 4ULL * (*reinterpret_cast<const u16*>(mat_ptr)) + 2);
        } else if (kind == 5) {
            void* emitter = w99nb_at<void*>(batch, 48);
            const u8 mode = ((w99nb_at<u32>(emitter, 480) & 0x04000000u) != 0)
                ? 3u
                : w99nb_at<u8>(emitter, 284);
            blend_mode = sub_141159F80(mode, 0);
        }

        if (static_cast<u32>(dword_1427B8B30[blend_mode] - 3u) > 1u) {
            ++group_id;
            in_blend_run = 0;
        } else {
            if (in_blend_run == 0) {
                ++group_id;
            }
            in_blend_run = 1;
        }
        w99nb_at<i32>(batch, 96) = group_id;
    }

    return sub_14118C690(reinterpret_cast<void*>(&sub_1411674A0), idx_arr, count, batches);
}

// 0x1412666C0 (923B) - QuestCacheLookupAndTrigger
void QuestCacheLookupAndTrigger(i32 player_ctx, i32 quest_id, i32 arg3, i32 arg4) {
    if (quest_id <= 0) {
        return;
    }
    u32* rec = nullptr;
    if (qword_142B8E020 != nullptr) {
        u64 h = static_cast<u64>(quest_id);
        h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
        h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
        h ^= (h >> 33);
        const u64 bucket = (qword_142B8E018 - 1ULL) & h;
        u64* slot = reinterpret_cast<u64*>(qword_142B8E020 + 8ULL * bucket);
        u64* cur = reinterpret_cast<u64*>(*slot);
        while (cur != nullptr) {
            if (static_cast<i32>(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(cur) + 8)) == quest_id) {
                break;
            }
            slot = cur;
            cur = reinterpret_cast<u64*>(*cur);
        }
        if (*slot != 0) {
            rec = reinterpret_cast<u32*>(*slot + 16ULL);
        }
    }
    if (rec == nullptr) {
        i32 key = quest_id;
        rec = QuestCacheHashMapGetOrInsert(&qword_142B8E018, &key);
        rec[3030] = static_cast<u32>(key);
    }

    const u32 state = rec[3044];
    if ((state & 1u) != 0) {
        if ((rec[24] & 0x10000u) != 0) {
            const i32 slot_idx = sub_1417BA090(rec[0], 0, nullptr, qword_142B8E020);
            if (sub_1417BFE40(static_cast<u32>(slot_idx - 1)) == 0) {
                if (sub_1417C16D0(player_ctx, rec[0], 1, arg3, arg4) != 0) {
                    if (rec[1] != 3u && cfgrt_14126cfa0(static_cast<u32>(slot_idx - 1)) == 0) {
                        j_cb_relay_3da3fbffabfce6af_8070(rec[0]);
                    }
                }
            }
        }
    } else if ((state & 2u) == 0) {
        off_142B8E038();
        rec[3044] |= 2u;
    }
}

// 0x1411D4400 (893B) - OsTcpListenerInitAndAllocAcceptPool
void* OsTcpListenerInitAndAllocAcceptPool(void* listener, u64 sock, u16 port, void* cb, void* user_ctx, u32 pool_count) {
    w99nb_at<void*>(listener, 0) = off_1427BC998;
    w99nb_at<u64>(listener, 8) = sock;
    w99nb_at<u64>(listener, 16) = 0;
    w99nb_at<u64>(listener, 24) = 0;
    w99nb_at<u32>(listener, 32) = port;
    w99nb_at<void*>(listener, 40) = cb;
    w99nb_at<void*>(listener, 48) = user_ctx;
    w99nb_at<u32>(listener, 56) = 1;
    w99nb_at<u32>(listener, 64) = 0;
    const u64 list_addr = reinterpret_cast<u64>(static_cast<u8*>(listener) + 72);
    w99nb_at<u64>(listener, 72) = list_addr;
    w99nb_at<u64>(listener, 80) = list_addr | 1ULL;

    const u32 hash = w99nb_fnv1a(kW99nbOsTcpPath);
    for (u32 i = 0; i < pool_count; ++i) {
        void* ctx = sub_14020B0A0(176u, 19, kW99nbOsTcpPath, hash, 1405, 0);
        w99nb_at<u64>(ctx, 0) = 0;
        w99nb_at<u64>(ctx, 8) = 0;
        sub_1404E1330(static_cast<u8*>(ctx) + 56);
        w99nb_at<void*>(ctx, 160) = listener;
        w99nb_at<i64>(ctx, 168) = -1;
        std::memset(static_cast<u8*>(ctx) + 16, 0, 32);
        w99nb_at<u32>(ctx, 48) = 2;
        sub_1411D9AF0(ctx);
        w99nb_unlink_node(reinterpret_cast<u64*>(ctx));
        w99nb_link_head(reinterpret_cast<u64*>(static_cast<u8*>(listener) + 72),
                        reinterpret_cast<u64*>(ctx),
                        reinterpret_cast<u64>(ctx));
    }
    return listener;
}

// 0x14126D1C0 (855B) - UnitCheckRestrictedTargetingAuras
u8 UnitCheckRestrictedTargetingAuras(void* unit_a, void* unit_b) {
    if (!unit_b) {
        return 1;
    }
    void* target = sub_141268AF0(unit_a, unit_b);
    if (!target) {
        return 1;
    }

    const bool not_friendly = sub_1412B6EC0(target, unit_b, 0, 0) == 0;

    struct AuraEntry {
        u32 spell_id;
        u32 pad;
        u64 caster_lo;
        u64 caster_hi;
    };
    struct SmallAuraVec {
        AuraEntry* data;
        u64 size;
        u64 cap_flags;
        AuraEntry inline_buf[10];
    };

    SmallAuraVec vec322{vec322.inline_buf, 0, 0x800000000000000AULL, {}};
    SmallAuraVec vec486{vec486.inline_buf, 0, 0x800000000000000AULL, {}};
    SmallAuraVec vec323{vec323.inline_buf, 0, 0x800000000000000AULL, {}};

    const auto has_restrict_flags = [](void* u, bool check_enemy) -> bool {
        if (check_enemy && ((w99nb_at<u8>(u, 59316) & 0x0Cu) != 0)) {
            return true;
        }
        return (w99nb_at<u8>(u, 59336) & 0x40u) != 0;
    };

    u8 blocked = 0;
    if (has_restrict_flags(target, not_friendly) || has_restrict_flags(unit_b, not_friendly)) {
        if (has_restrict_flags(unit_a, true)) {
            const u32 aura_cnt = w99nb_at<u32>(unit_a, 7032);
            for (u32 i = 0; i < aura_cnt; ++i) {
                u8* aura = static_cast<u8*>(unit_a) + 176ULL * i;
                const u64* caster = reinterpret_cast<const u64*>(aura + 7144);
                const u32 spell_id = *reinterpret_cast<const u32*>(aura + 7176);
                const u32 eff_mask = *reinterpret_cast<const u32*>(aura + 7200);
                u32 eff_cnt = 0;
                void* eff_list = cfg2_1411077e0(spell_id, &eff_cnt);
                void** effs = w99nb_at<void**>(eff_list, 8);
                for (u32 e = 0; e < eff_cnt; ++e) {
                    if (!effs[e] || ((eff_mask >> e) & 1u) == 0) {
                        continue;
                    }
                    const u16 aura_type = sub_14027C420(effs[e]);
                    if (not_friendly && (aura_type == 322u || aura_type == 323u)) {
                        SmallAuraVec* dst_vec = (aura_type == 322u) ? &vec322 : &vec323;
                        auto* entry = reinterpret_cast<AuraEntry*>(sub_141262660(dst_vec));
                        entry->spell_id = spell_id;
                        entry->caster_lo = caster[0];
                        entry->caster_hi = caster[1];
                    }
                    if (aura_type == 486u) {
                        auto* entry = reinterpret_cast<AuraEntry*>(sub_141262660(&vec486));
                        entry->spell_id = spell_id;
                        entry->caster_lo = caster[0];
                        entry->caster_hi = caster[1];
                    }
                }
            }
        }

        if (has_restrict_flags(unit_b, true)) {
            const u32 aura_cnt = w99nb_at<u32>(unit_b, 7032);
            for (u32 i = 0; i < aura_cnt && blocked == 0; ++i) {
                u8* aura = static_cast<u8*>(unit_b) + 176ULL * i;
                const u64* caster = reinterpret_cast<const u64*>(aura + 7144);
                const u32 spell_id = *reinterpret_cast<const u32*>(aura + 7176);
                const u32 eff_mask = *reinterpret_cast<const u32*>(aura + 7200);
                u32 eff_cnt = 0;
                void* eff_list = cfg2_1411077e0(spell_id, &eff_cnt);
                void** effs = w99nb_at<void**>(eff_list, 8);
                for (u32 e = 0; e < eff_cnt && blocked == 0; ++e) {
                    if (!effs[e] || ((eff_mask >> e) & 1u) == 0) {
                        continue;
                    }
                    const u16 aura_type = sub_14027C420(effs[e]);
                    if (not_friendly && aura_type == 322u) {
                        bool found = false;
                        for (u64 k = 0; k < vec322.size; ++k) {
                            if (vec322.data[k].spell_id == spell_id &&
                                vec322.data[k].caster_lo == caster[0] &&
                                vec322.data[k].caster_hi == caster[1]) {
                                const u64 tail = vec322.size - k - 1;
                                sub_1404FF230(&vec322.data[k], &vec322.data[k + 1], 24ULL * tail);
                                --vec322.size;
                                found = true;
                                break;
                            }
                        }
                        if (!found) {
                            blocked = 1;
                            break;
                        }
                    } else if (not_friendly && aura_type == 323u) {
                        bool found = false;
                        for (u64 k = 0; k < vec323.size; ++k) {
                            if (vec323.data[k].spell_id == spell_id &&
                                vec323.data[k].caster_lo == caster[0] &&
                                vec323.data[k].caster_hi == caster[1]) {
                                vec323.size = 0;
                                found = true;
                                break;
                            }
                        }
                        if (!found) {
                            blocked = 1;
                            break;
                        }
                    }
                    if (aura_type == 486u) {
                        bool found = false;
                        for (u64 k = 0; k < vec486.size; ++k) {
                            if (vec486.data[k].spell_id == spell_id) {
                                const u64 tail = vec486.size - k - 1;
                                sub_1404FF230(&vec486.data[k], &vec486.data[k + 1], 24ULL * tail);
                                --vec486.size;
                                found = true;
                                break;
                            }
                        }
                        if (!found) {
                            blocked = 1;
                            break;
                        }
                    }
                }
            }
        }

        if (blocked == 0) {
            if ((not_friendly && (vec322.size != 0 || vec323.size != 0)) || vec486.size != 0) {
                blocked = 1;
            }
        }
    }

    if (static_cast<i64>(vec323.cap_flags) >= 0) {
        sub_14020B190(vec323.data, kW99nbRestrictedAuraTag, -6, 0);
    }
    if ((vec322.cap_flags & 0x8000000000000000ULL) == 0) {
        sub_14020B190(vec322.data, kW99nbRestrictedAuraTag, -6, 0);
    }
    if ((vec486.cap_flags & 0x8000000000000000ULL) == 0) {
        sub_14020B190(vec486.data, kW99nbRestrictedAuraTag, -6, 0);
    }
    return blocked;
}

// 0x1412654E0 (851B) - ActivePlayerCursorSwapOrEquipItem
u64 ActivePlayerCursorSwapOrEquipItem(void* player, i32 skip_confirm) {
    const u8 ok = sub_14168D600(22ULL);
    if (ok == 0) {
        return ok;
    }

    u64 item_guid[2] = {0, 0};
    u64 owner_guid[2] = {0, 0};
    u32 slot = 0;
    cfgn2_1415dd5f0(item_guid, owner_guid, &slot);
    if ((item_guid[1] >> 58) == 0) {
        return 0;
    }

    const u64* player_guid = w99nb_at<const u64*>(player, 16);
    if (player_guid[0] == owner_guid[0] && player_guid[1] == owner_guid[1] && slot < 23u) {
        return sub_1415D6B20(1ULL);
    }

    u32 clear_cursor = 0;
    if ((owner_guid[1] >> 58) != 0) {
        void* item = sub_141484770(item_guid, 2ULL, kW99nbActivePlayerPath, 4594ULL);
        if (!item) {
            return 0;
        }
        struct PacketBuf {
            u64 hdr[4];
            u64 vec[3];
            u8 bag;
            u8 dst_slot;
        };
        PacketBuf pkt{};

        if (byte_143170A50 == 8u) {
            struct_ctor_140a9b150(&pkt);
            *reinterpret_cast<u32*>(pkt.vec[0]) = w99nb_at<u32>(w99nb_at<void*>(item, 16), 16);
            cfgrt_1402bd910(&pkt);
            return sub_1415D6B20(1ULL);
        }

        const u8 bag_idx = sub_141268700(player, owner_guid);
        if ((!sub_1413301C0(item) || !sub_1413302F0(item) || sub_141329320(item)) && skip_confirm == 0) {
            pkt.hdr[0] = reinterpret_cast<u64>(&off_1427C2120);
            pkt.hdr[1] = reinterpret_cast<u64>(&sub_141264F20);
            const u32 item_entry = w99nb_at<u32>(w99nb_at<void*>(item, 16), 16);
            const u32 pending = sub_1409AAFC0(&qword_142CFC4B0, item_entry, &pkt, 0, 0);
            if (pending != 0) {
                return pending;
            }
            auto confirm_fn = sub_14126CB60(player, item);
            if (confirm_fn != nullptr) {
                const u32 idx = sub_141267FE0();
                u8* rec = qword_142F87F60 + 56ULL * idx;
                std::memcpy(rec, owner_guid, 16);
                std::memset(rec + 16, 0, 16);
                *reinterpret_cast<u32*>(rec + 32) = slot;
                *reinterpret_cast<u32*>(rec + 36) = 0;
                *reinterpret_cast<u32*>(rec + 40) = item_entry;
                return confirm_fn(idx);
            }
        }

        if (sub_14132AB10(item) == 6u) {
            clear_cursor = 1;
            struct_ctor_140a9b150(&pkt);
            *reinterpret_cast<u32*>(pkt.vec[0]) = w99nb_at<u32>(w99nb_at<void*>(item, 16), 16);
            cfgrt_1402bd910(&pkt);
        } else {
            sub_1415E5490(w99nb_at<void*>(item, 16), 1ULL);
            sub_1424D31A0(&pkt);
            sub_141273870(pkt.vec, 1ULL);
            u64 bag_guid[2];
            std::memcpy(bag_guid, static_cast<u8*>(w99nb_at<void*>(item, 392)) + 16, 16);
            *reinterpret_cast<u8*>(pkt.vec[0]) = sub_141268700(player, bag_guid);
            *reinterpret_cast<u8*>(pkt.vec[0] + 1) = sub_141268030(player, bag_guid, item);
            pkt.bag = bag_idx;
            pkt.dst_slot = static_cast<u8>(slot);
            cfgrt_1402bd910(&pkt);
            if (static_cast<i64>(pkt.vec[2]) >= 0) {
                sub_14020B190(reinterpret_cast<void*>(pkt.vec[0]), kW99nbJamInvItemTag, -6, 0);
            }
        }
    }
    return sub_1415D6B20(clear_cursor);
}

// 0x1411E00E0 (837B) - OsTcpBindListenAndRegister
u64 OsTcpBindListenAndRegister(void* mgr, u16 port, void* cb, void* user_ctx) {
    if (!cb) {
        return 0;
    }
    struct ListIter {
        u8* list_base;
        void* cur;
        void* next;
        u64 pad;
        i32 bucket;
    };
    ListIter iter{static_cast<u8*>(mgr) + 2288, nullptr, nullptr, 0, 0};
    void* lock = static_cast<u8*>(mgr) + 2320;
    sub_1404E1320(lock);
    sub_1411D5200(&iter);

    void* node = iter.cur;
    while (node != nullptr) {
        using GetTypeFn = u32 (*)(void*);
        void** vtbl = *reinterpret_cast<void***>(node);
        if (reinterpret_cast<GetTypeFn>(vtbl[16 / 8])(node) == 0 && w99nb_at<u32>(node, 32) == port) {
            w99nb_at<void*>(node, 40) = cb;
            w99nb_at<void*>(node, 48) = user_ctx;
            sub_1411D8450(node, 1ULL);
            sub_1404E1360(iter.list_base + 8LL * (iter.bucket + 4LL * (iter.bucket + 1)));
            return 1;
        }
        node = iter.next;
        iter.cur = node;
        if (!node) {
            break;
        }
        const i32 link_off = *reinterpret_cast<const i32*>(iter.list_base + 24LL * iter.bucket + 8);
        u64 nxt = w99nb_at<u64>(node, link_off + 8);
        iter.next = ((nxt & 1ULL) != 0) ? nullptr : reinterpret_cast<void*>(nxt);
    }

    sub_1404E1360(iter.list_base + 8LL * (iter.bucket + 4LL * (iter.bucket + 1)));

    const u32 pool_count = (w99nb_at<u64>(mgr, 2280) == 0 && w99nb_at<u64>(mgr, 2720) != 0) ? 16u : 0u;
    const u32 hash = w99nb_fnv1a(kW99nbOsTcpPath);
    void* listener = sub_14020B0A0(88u, 19, kW99nbOsTcpPath, hash, 2791, 0);
    OsTcpListenerInitAndAllocAcceptPool(listener, 0ULL, port, cb, user_ctx, pool_count);

    ++w99nb_at<i32>(mgr, 2360);
    sub_1404E1320(lock);
    const i32 link_off = w99nb_at<i32>(mgr, 2296);
    u64* link = reinterpret_cast<u64*>(static_cast<u8*>(listener) + link_off);
    w99nb_unlink_node(link);
    w99nb_link_head(reinterpret_cast<u64*>(static_cast<u8*>(mgr) + 2304),
                    link,
                    reinterpret_cast<u64>(listener));
    sub_1404E1360(lock);
    ++w99nb_at<i32>(mgr, 2364);
    (void)off_142BA68A0;
    (void)off_142BA6890;
    (void)off_142BA6898;
    (void)off_142BA68B8;
    (void)&sub_1411DB5C0;
    return 1;
}

// 0x1411CF990 (781B) - OsWindowGetDpiScale
float OsWindowGetDpiScale(void* hwnd) {
    u64 fn_obj[7] = {reinterpret_cast<u64>(&off_1427BC268)};
    kbr_1404dd0c0(&word_142F44BD8, fn_obj);

    u64* target = ((fn_obj[0] & 1ULL) != 0)
        ? reinterpret_cast<u64*>(fn_obj[0] & ~1ULL)
        : fn_obj;
    if (target != nullptr) {
        using DtorFn = void (*)(void*, u64);
        void** vtbl = reinterpret_cast<void**>(*target);
        reinterpret_cast<DtorFn>(vtbl[0])(target, 0ULL);
        if ((fn_obj[0] & 1ULL) != 0) {
            sub_14020B190(target, nullptr, -6, 0);
        }
    }

    if (hwnd != nullptr && qword_142F44BF0 != nullptr) {
        i32 dpi_x = 96;
        u8 dpi_y = 0;
        if (qword_142F44BF0(hwnd, 0ULL, &dpi_x, &dpi_y) >= 0) {
            return static_cast<float>(dpi_x) * 0.010416667f;
        }
    }
    return 1.0f;
}

// 0x14119BD30 (775B) - ObjectMoveAllOffsetsAndQueueUpdate
u64 ObjectMoveAllOffsetsAndQueueUpdate(const float* delta) {
    void* mgr = sub_141285E90();
    if (!mgr) {
        return 0;
    }
    u64 result = reinterpret_cast<u64>(mgr);
    u64 node = w99nb_at<u64>(mgr, 312);
    while (node != 0 && (node & 1ULL) == 0) {
        const i32 next_off = w99nb_at<i32>(mgr, 296);
        const u64 next = w99nb_at<u64>(reinterpret_cast<void*>(node), next_off + 8);
        auto* obj = reinterpret_cast<void*>(node);
        w99nb_at<float>(obj, 100) += delta[0];
        w99nb_at<float>(obj, 104) += delta[1];
        w99nb_at<float>(obj, 108) += delta[2];
        sub_14118DBD0(obj, delta);
        if (void* mover = w99nb_at<void*>(obj, 216)) {
            sub_1411992A0(mover, delta);
        }
        const u32 flags = w99nb_at<u32>(obj, 92);
        result = flags >> 21;
        if ((flags & 0x200000u) != 0) {
            u32 ts = w99nb_at<u32>(sub_141285E90(), 348);
            void* queue = static_cast<u8*>(obj) + 400;
            if (sub_14119DB40(queue) != 0) {
                const u32* head = sub_140210D80(queue);
                if (static_cast<i32>(ts - head[4]) >= 0) {
                    ts = head[4];
                }
            }
            void* evt = sub_1411ACDF0(ts, 77ULL);
            w99nb_at<u8>(evt, 76) |= 2u;
            w99nb_at<u32>(evt, 140) |= 0x400u;
            j_cfgrt_1411ad890(queue, evt);
            result = sub_14119A650(obj);
        }
        node = next;
    }
    return result;
}

// 0x1411D14A0 (767B) - OsCursorConstrainToWindowRect
u64 OsCursorConstrainToWindowRect(u32 now_ms) {
    const u64 cur_pos = byte_142F44C52 ? qword_142F44C88 : sub_1411D1330();
    const i32 cur_x = static_cast<i32>(cur_pos & 0xFFFFFFFFULL);
    const i32 cur_y = static_cast<i32>(cur_pos >> 32);

    i32 rect[4] = {0, 0, 1024, 768};
    const i32 width = rect[2] - rect[0];
    const i32 height = rect[3] - rect[1];
    i32 pad_x = width / 4;
    i32 pad_y = height / 4;
    bool snap_mode = false;
    if (!byte_142F44C50 && (now_ms - dword_142F44C3C) < dword_142BA6848) {
        snap_mode = true;
        if (width > 400 && height > 400) {
            pad_x = 100;
            pad_y = 100;
        }
    }

    const i32 inner[4] = {rect[0] + pad_x, rect[1] + pad_y, rect[2] - pad_x, rect[3] - pad_y};
    u64 vel = 0;
    if ((now_ms - dword_142F44CB4) < 250u) {
        vel = qword_142F44CA8;
    }
    const i32 vx = static_cast<i32>(vel & 0xFFFFFFFFULL);
    const i32 vy = static_cast<i32>(vel >> 32);

    u64 target_pos = cur_pos;
    if ((cur_x < inner[0] && (snap_mode || vx < 0)) ||
        (cur_x > inner[2] && (snap_mode || vx > 0)) ||
        (cur_y < inner[1] && (snap_mode || vy < 0)) ||
        (cur_y > inner[3] && (snap_mode || vy > 0)) ||
        byte_142BA6854 != 0) {
        const i32 margin_x = width / 3;
        const i32 margin_y = height / 3;
        const i32 clamp_rect[4] = {rect[0] + margin_x, rect[1] + margin_y, rect[2] - margin_x, rect[3] - margin_y};
        target_pos = sub_1411D11F0(&vel, clamp_rect);
        if (static_cast<i32>(target_pos & 0xFFFFFFFFULL) != cur_x ||
            static_cast<i32>(target_pos >> 32) != cur_y) {
            return sub_1411D1CD0(now_ms, &target_pos);
        }
    }
    (void)qword_142F44C40;
    return vel;
}

// 0x14118CDE0 (763B) - IndexedHeapSiftDownAndUp
u32 IndexedHeapSiftDownAndUp(u32* heap, i64 hole, i64 len, const u32* val, void* cmp_pair) {
    using CmpFn = i32 (*)(u32, u32, void*);
    auto cmp = *reinterpret_cast<CmpFn*>(cmp_pair);
    void* ctx = *reinterpret_cast<void**>(static_cast<u8*>(cmp_pair) + 8);

    i64 cur = hole;
    i64 child = 2 * hole + 2;
    while (child < len) {
        if (cmp(heap[child], heap[child - 1], ctx) < 0) {
            --child;
        }
        heap[cur] = heap[child];
        cur = child;
        child = 2 * child + 2;
    }
    if (child == len) {
        heap[cur] = heap[child - 1];
        cur = child - 1;
    }

    while (cur > hole) {
        const i64 parent = (cur - 1) >> 1;
        if (cmp(heap[parent], *val, ctx) >= 0) {
            break;
        }
        heap[cur] = heap[parent];
        cur = parent;
    }
    heap[cur] = *val;
    return *val;
}

// 0x1411C55F0 (688B) - NetClientDisconnectAndLogStats
u64 NetClientDisconnectAndLogStats(void* client) {
    sub_1404E1320(static_cast<u8*>(client) + 112);

    for (u32 q = 0; q < 2; ++q) {
        void* list = static_cast<u8*>(client) + 464 + 24ULL * q;
        while (void* node = sub_140210D80(list)) {
            w99nb_at<void*>(node, 24) = off_1425F3A68;
            if (w99nb_at<i32>(node, 44) != -1) {
                sub_1405B8F60(static_cast<u8*>(node) + 24,
                              static_cast<u8*>(node) + 32,
                              static_cast<u8*>(node) + 40,
                              static_cast<u8*>(node) + 44);
            }
            w99nb_unlink_node(reinterpret_cast<u64*>(node));
            sub_14020B190(node, kW99nbHeldMsgTag, -2, 0);
        }
    }

    if (w99nb_at<u32>(client, 152) == 0) {
        sub_1404E1360(static_cast<u8*>(client) + 112);
        return 0;
    }

    using NotifyFn = void (*)(void*, u64);
    void** vtbl = *reinterpret_cast<void***>(client);
    reinterpret_cast<NotifyFn>(vtbl[88 / 8])(client, 13ULL);

    void* conn = w99nb_at<void*>(client, 400);
    sub_1404E1320(static_cast<u8*>(client) + 720);
    tsg32_grow_1411c6a80(static_cast<u8*>(client) + 760, 1ULL, nullptr);
    const u32 idx = w99nb_at<u32>(client, 760);
    w99nb_at<void**>(client, 768)[idx] = conn;
    w99nb_at<u32>(client, 760) = idx + 1u;
    sub_1404E1360(static_cast<u8*>(client) + 720);
    w99nb_at<void*>(client, 400) = nullptr;

    void** streams = reinterpret_cast<void**>(static_cast<u8*>(client) + 432);
    for (u32 i = 0; i < 4; ++i) {
        if (void* st = streams[i]) {
            streams[i] = nullptr;
            inflateEnd_1403d5b10(st);
            sub_14020A260(st, 88ULL);
        }
    }

    if (void* crypto = w99nb_at<void*>(client, 160)) {
        cfg18_1411c6b90(crypto);
        sub_14020A260(crypto, 72ULL);
    }
    w99nb_at<void*>(client, 160) = nullptr;
    w99nb_at<u32>(client, 152) = 0;

    const u32 now_ms = sub_1411CE3D0();
    sub_1406CEE20(0ULL, kW99nbNetStatsFmt, dword_142F42118, dword_142F42124, now_ms - dword_142F42130);
    sub_1404E1360(static_cast<u8*>(client) + 112);
    return sub_1411C2F90(client, 1u);
}

} // namespace wow::net
