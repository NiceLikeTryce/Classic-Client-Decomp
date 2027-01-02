// Wave 98: FriendList status handler & local who query (Tier 3 social)
#include "wow/social.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
static inline T& w98_at(std::uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}
template <typename T>
static inline T& w98_at(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}
#endif

extern "C" {
std::int64_t sub_1415D8E00(std::uint32_t err, void* arg);
std::int64_t cfg14_1402c4100();
void sub_141667820(void* guid, std::int32_t flag);
void sub_14166A510(void* guid, std::int64_t flags);
void sub_14020BD60(void* dst, std::int64_t a2, std::int64_t a3);
std::int64_t sub_141484770(const void* guid, std::int64_t mask, const char* file, std::int64_t line);
void sub_1412F8970(std::int64_t unit);
std::int32_t sub_1402C2640(void* base, void* guid, std::uint32_t flags);
void sub_1402C8100(void* base, void* guid, std::int64_t online);
std::int64_t sub_1402C6040();
void sub_1402C5F40(void* base, void* guid1, void* guid2, std::uint32_t a4, std::int32_t a5);
void sub_1402C28E0(void* base, void* entry, std::int64_t flag);
void sub_141907AF0(std::int64_t a1, std::int64_t a2);
void cfg20_1416c08b0();
int sub_1402C6EB0(const void* a, const void* b);
std::int64_t sub_141042230();
std::int64_t sub_1402C3F20();
std::int64_t sub_1409BC490(void* cache, const void* guid, std::int64_t (*cb)(), std::int64_t param);
std::int64_t sub_1409BC3A0(std::int64_t info, void* buf, std::int64_t sz, std::int64_t mode);
std::int64_t sub_14166AF00(void* guid, void* buf, std::int64_t mode);
std::int64_t sub_1402C85B0(void* base, void* guid, std::int64_t name);
int sub_1402C6E30(const void* a, const void* b);
std::int64_t sub_141042220(std::int64_t arg);

std::int64_t sub_141268AF0(std::int64_t a1, std::int64_t a2);
const char* sub_140962A00(const char* name, std::int64_t a2, std::int64_t a3);
void sub_1404FF230(void* dst, const void* src, std::size_t len);
std::int64_t sub_1416B4720();
std::int64_t sub_1409BB9D0(void* cache, std::int32_t id, void* out_guid, std::int32_t a4, std::int64_t a5);
const char* sub_1412CFB60(void* unit, std::int64_t a2, std::int64_t a3, std::int64_t a4);
std::uint32_t sub_14020B8F0(const char* a, const char* b, std::int64_t limit);
std::int64_t sub_14020CA20(const char* hay, const char* needle);
const char* od_unit_entry_ptr_141246478(void* unit);
std::int32_t od_unit_entry_val_141246538(void* unit);
std::uint8_t sub_1412B7AF0(void* a, void* b);
std::uint8_t sub_1402C65D0(std::int64_t a1, void* unit, std::int64_t info, void* filters);
void sub_1402C6C10(const char* name, std::int32_t realm, const char* guild, std::int32_t guild_realm,
                   std::int32_t level, std::int32_t cls, std::int32_t race, std::int32_t area,
                   std::uint8_t sex, std::uint8_t flag);

extern std::uint8_t off_142B8DE90[];
extern std::uint8_t off_142B8DEE8[];
extern std::uint32_t dword_142CACCC0;
extern std::uint32_t dword_142CACCC4;
extern std::uintptr_t qword_142CACCC8;
extern std::uint32_t dword_14276C810[];
extern std::uint32_t dword_143171618;
extern std::uint8_t unk_142CAA420[];
}

static inline void w98_copy_str(char* dst, const char* src, std::size_t max_chars) {
    for (std::size_t i = 0; i < max_chars; ++i) {
        char c = src[i];
        dst[i] = c;
        if (!c) return;
    }
    dst[max_chars] = '\0';
}

static inline bool w98_guid_eq(const void* a, const void* b) {
    return w98_at<std::uint64_t>(const_cast<void*>(a), 0) == w98_at<std::uint64_t>(const_cast<void*>(b), 0) &&
           w98_at<std::uint64_t>(const_cast<void*>(a), 8) == w98_at<std::uint64_t>(const_cast<void*>(b), 8);
}

// 0x1402C61A0 (2440B) [IDA 0x1402C55A0]
std::int64_t FriendListHandleStatus(char* Base, char* a2) {
    char is_friend = 0;
    char is_ignore = 0;
    char raf_flag = 0;
    char* pkt = a2;
    std::uint32_t msg_id = 1050;
    char* guid_ptr = nullptr;
    std::int64_t cb_param = 1050;
    std::int64_t (*cb_fn)() = nullptr;
    bool allow_notify = true;

    switch (a2[32]) {
        case 0:
        case 4:
        case 10:
            return sub_1415D8E00(303, a2);
        case 1:
            return sub_1415D8E00(298, a2);
        case 2: {
            guid_ptr = a2 + 40;
            cb_param = 301;
            msg_id = 301;
            for (std::uint32_t i = 0; i < 100; ++i) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(i);
                if (w98_guid_eq(guid_ptr, slot + 544)) {
                    slot[1] = pkt[589];
                    w98_at<std::uint32_t>(slot, 568) = w98_at<std::uint32_t>(pkt, 592);
                    w98_at<std::uint32_t>(slot, 560) = w98_at<std::uint32_t>(pkt, 596);
                    w98_at<std::uint32_t>(slot, 564) = w98_at<std::uint32_t>(pkt, 600);
                    raf_flag = pkt[604];
                    slot[573] = raf_flag;
                    break;
                }
            }
            for (std::uint32_t i = 0; i < 100; ++i) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(i);
                if (w98_guid_eq(guid_ptr, slot + 544)) {
                    slot[0] = 1;
                    sub_141667820(guid_ptr, 0);
                    break;
                }
            }
            cb_fn = cfg14_1402c4100;
            is_friend = 1;
            break;
        }
        case 3: {
            guid_ptr = a2 + 40;
            cb_param = 302;
            msg_id = 302;
            for (std::uint32_t i = 0; i < 100; ++i) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(i);
                if (w98_guid_eq(guid_ptr, slot + 544)) {
                    raf_flag = slot[573];
                    break;
                }
            }
            for (std::uint32_t i = 0; i < 100; ++i) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(i);
                if (w98_guid_eq(guid_ptr, slot + 544)) {
                    slot[0] = 0;
                    sub_14166A510(guid_ptr, 32);
                    break;
                }
            }
            cb_fn = cfg14_1402c4100;
            is_friend = 1;
            break;
        }
        case 5: {
            guid_ptr = a2 + 40;
            char flags = 0;
            for (std::uint32_t i = 0; i < 100; ++i) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(i);
                if (w98_guid_eq(guid_ptr, slot + 544)) {
                    flags = slot[572];
                    break;
                }
            }
            allow_notify = (flags & 1) == 0;
            for (std::uint32_t i = 0; i < 100; ++i) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(i);
                if (w98_guid_eq(guid_ptr, slot + 544)) {
                    std::memset(slot + 544, 0, 16);
                    w98_at<std::uint32_t>(slot, 536) = 0;
                    slot[572] = 0;
                    sub_14020BD60(slot + 8, 0, 0);
                    w98_at<std::uint64_t>(slot, 8) = 0;
                    break;
                }
            }
            sub_14166A510(guid_ptr, 4);
            is_friend = 1;
            std::int64_t unit = sub_141484770(
                guid_ptr, 8,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowSvcs\\WowSvcsClient\\FriendList.cpp",
                181);
            if (unit) sub_1412F8970(unit);
            if (!allow_notify) return sub_1415D8E00(msg_id, a2);
            cb_param = 1050;
            cb_fn = cfg14_1402c4100;
            break;
        }
        case 6: {
            guid_ptr = a2 + 40;
            msg_id = 299;
            std::int32_t idx = sub_1402C2640(Base, guid_ptr, w98_at<std::uint32_t>(a2, 72));
            if (idx >= 0) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(idx);
                w98_copy_str(slot + 16, pkt + 76, 512);
                slot[1] = pkt[589];
                w98_at<std::uint32_t>(slot, 568) = w98_at<std::uint32_t>(pkt, 592);
                w98_at<std::uint32_t>(slot, 560) = w98_at<std::uint32_t>(pkt, 596);
                w98_at<std::uint32_t>(slot, 564) = w98_at<std::uint32_t>(pkt, 600);
                raf_flag = pkt[604];
                slot[573] = raf_flag;
            }
            sub_141667820(guid_ptr, 0);
            sub_1402C8100(Base, guid_ptr, 1);
            is_friend = 1;
            std::int64_t unit = sub_141484770(
                guid_ptr, 8,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowSvcs\\WowSvcsClient\\FriendList.cpp",
                181);
            if (unit) sub_1412F8970(unit);
            cb_param = 299;
            cb_fn = cfg14_1402c4100;
            break;
        }
        case 7: {
            guid_ptr = a2 + 40;
            msg_id = 299;
            std::int32_t idx = sub_1402C2640(Base, guid_ptr, w98_at<std::uint32_t>(a2, 72));
            if (idx >= 0) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(idx);
                w98_copy_str(slot + 16, pkt + 76, 512);
            }
            sub_141667820(guid_ptr, 0);
            sub_1402C8100(Base, guid_ptr, 0);
            cb_fn = cfg14_1402c4100;
            is_friend = 1;
            cb_param = 299;
            break;
        }
        case 8:
            guid_ptr = a2 + 40;
            cb_param = 308;
            msg_id = 308;
            sub_1402C2640(Base, guid_ptr, w98_at<std::uint32_t>(a2, 72));
            cb_fn = cfg14_1402c4100;
            is_friend = 1;
            break;
        case 9:
            return sub_1415D8E00(309, a2);
        case 11:
            return sub_1415D8E00(311, a2);
        case 12:
            return sub_1415D8E00(312, a2);
        case 13:
            return sub_1415D8E00(313, a2);
        case 14:
            guid_ptr = a2 + 40;
            cb_param = 314;
            msg_id = 314;
            cb_fn = sub_1402C6040;
            is_ignore = 1;
            break;
        case 15:
            guid_ptr = a2 + 40;
            cb_param = 315;
            msg_id = 315;
            sub_1402C5F40(Base, a2 + 40, a2 + 56, w98_at<std::uint32_t>(a2, 72), 1);
            cb_fn = sub_1402C6040;
            is_ignore = 1;
            break;
        case 16: {
            guid_ptr = a2 + 40;
            char* ign_begin = Base + 57624;
            char* ign_end = Base + 61224;
            allow_notify = true;
            for (char* it = ign_begin; it != ign_end; it += 72) {
                if (w98_guid_eq(guid_ptr, it + 8)) {
                    allow_notify = (it[64] & 1) == 0;
                    break;
                }
            }
            for (char* it = ign_begin; it != ign_end; it += 72) {
                if (w98_guid_eq(guid_ptr, it + 8)) {
                    sub_1402C28E0(Base, it, 0);
                    std::memset(it + 8, 0, 16);
                    it[64] = 0;
                    std::memset(it + 24, 0, 16);
                    w98_at<std::uint32_t>(it, 0) = 0;
                    w98_at<std::uint64_t>(it, 56) = 0;
                    std::memset(it + 40, 0, 16);
                    sub_141907AF0(1, 0);
                    cfg20_1416c08b0();
                    if (!w98_at<std::uint32_t>(Base, 61224)) {
                        std::qsort(ign_begin, 50, 72, sub_1402C6EB0);
                        sub_141042230();
                    }
                    break;
                }
            }
            is_ignore = 1;
            if (!allow_notify) return sub_1415D8E00(msg_id, ign_end);
            cb_param = 1050;
            cb_fn = sub_1402C6040;
            break;
        }
        case 17:
            return sub_1415D8E00(317, a2);
        case 18:
            return sub_1415D8E00(msg_id, a2);
        case 19: {
            for (std::uint32_t i = 0; i < 100; ++i) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(i);
                if (w98_guid_eq(pkt + 40, slot + 544)) {
                    slot[1] = pkt[589];
                    sub_141042220(576LL * static_cast<std::int64_t>(i));
                    return sub_1415D8E00(msg_id, a2);
                }
            }
            sub_141042220(0);
            return sub_1415D8E00(msg_id, a2);
        }
        case 20: {
            for (std::uint32_t i = 0; i < 100; ++i) {
                char* slot = Base + 576 * static_cast<std::ptrdiff_t>(i);
                if (w98_guid_eq(pkt + 40, slot + 544)) {
                    w98_at<std::uint32_t>(slot, 568) = w98_at<std::uint32_t>(pkt, 592);
                    slot[573] = pkt[604];
                    sub_141042220(0);
                    return sub_1415D8E00(msg_id, a2);
                }
            }
            sub_141042220(0);
            return sub_1415D8E00(msg_id, a2);
        }
        default:
            return sub_1415D8E00(307, a2);
    }

    std::int64_t info = sub_1409BC490(off_142B8DE90, guid_ptr, cb_fn, cb_param);
    if (!info) {
        if (is_friend) {
            ++w98_at<std::uint32_t>(Base, 57600);
        } else if (is_ignore) {
            ++w98_at<std::uint32_t>(Base, 61224);
        }
        return 0;
    }

    if (is_ignore) {
        char* ign_begin = Base + 57624;
        char* ign_end = Base + 61224;
        for (char* it = ign_begin; it != ign_end; it += 72) {
            if (w98_guid_eq(guid_ptr, it + 8)) {
                std::memcpy(it + 40, reinterpret_cast<const void*>(info + 88), 16);
                w98_at<std::uint64_t>(it, 56) = w98_at<std::uint64_t>(static_cast<std::uintptr_t>(info), 104);
                sub_1402C28E0(Base, it, 1);
                break;
            }
        }
    }

    char name_plain[320];
    char name_full[320];
    std::int64_t name_res = sub_1409BC3A0(info, name_plain, 306, 0);
    sub_1409BC3A0(info, name_full, 306, 1);
    std::int64_t res = sub_14166AF00(guid_ptr, name_full, 0);
    if (msg_id == 299) {
        res = sub_1402C85B0(Base, guid_ptr, name_res);
    }
    if (is_friend) {
        std::qsort(Base, 100, 576, sub_1402C6E30);
        res = sub_141042220(0);
    } else if (is_ignore) {
        std::qsort(Base + 57624, 50, 72, sub_1402C6EB0);
        res = sub_141042230();
    }
    if (name_res) {
        if ((msg_id != 299 && (msg_id - 301) > 1) || !raf_flag) {
            return sub_1415D8E00(msg_id, reinterpret_cast<void*>(name_res));
        }
        return res;
    }
    return sub_1415D8E00(msg_id, a2);
}

// 0x1402C4300 (1965B) [IDA 0x1402C3700]
std::uint32_t FriendListWhoQueryLocal(std::int64_t a1, std::int64_t a2) {
    std::uint32_t count = 0;
    std::int64_t player = sub_141268AF0(a1, a2);
    if (!player) return 0;

    const char* seps = sub_140962A00("REALM_SEPARATORS", -1, 0);
    std::int64_t self_info = sub_1409BC490(
        off_142B8DE90, reinterpret_cast<const void*>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(player), 16)),
        nullptr, 0);

    bool echo_chat = false;
    if (!dword_142CACCC4) {
        std::int32_t lim = qword_142CACCC8 ? w98_at<std::int32_t>(qword_142CACCC8, 92) : 3;
        if (lim < 0 || static_cast<std::uint32_t>(lim) >= dword_142CACCC0) {
            echo_chat = true;
        }
    }

    char parsed_filters[256];
    const char* raw_filter = reinterpret_cast<const char*>(a1 + 62448);
    std::int32_t num_filters = w98_at<std::int32_t>(static_cast<std::uintptr_t>(a1), 62444);
    for (std::int32_t i = 0; i < 4; ++i, raw_filter += 128) {
        char* entry = parsed_filters + 64 * i;
        entry[0] = '\0';
        w98_at<std::uintptr_t>(entry, 56) = 0;
        if (i < num_filters) {
            const char* sep = std::strpbrk(raw_filter, seps);
            if (sep && sep > raw_filter) {
                std::size_t len = static_cast<std::size_t>(sep - raw_filter);
                if (len < 0x31 && sep[1]) {
                    sub_1404FF230(entry, raw_filter, len);
                    entry[len] = '\0';
                    w98_at<const char*>(entry, 56) = sep + 1;
                }
            }
        }
    }

    const char* name_filter = reinterpret_cast<const char*>(a1 + 61768);
    const char* realm_filter = reinterpret_cast<const char*>(a1 + 61817);
    const char* guild_filter = reinterpret_cast<const char*>(a1 + 62074);
    const char* guild_realm_filter = reinterpret_cast<const char*>(a1 + 62171);

    std::int64_t group = sub_1416B4720();
    if (!group || (w98_at<std::uint32_t>(static_cast<std::uintptr_t>(group), 400) & 2) == 0) {
        return 0;
    }

    std::uint32_t member_count = w98_at<std::uint32_t>(static_cast<std::uintptr_t>(group), 376);
    for (std::uint32_t idx = 0; idx < member_count; ++idx) {
        if (dword_142CACCC0 >= 50) return count;
        std::uintptr_t slot = (idx < 40) ? w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(group), 8 * idx) : 0;
        if (!slot) continue;
        std::uint64_t guid[2];
        guid[0] = w98_at<std::uint64_t>(slot, 16);
        guid[1] = w98_at<std::uint64_t>(slot, 24);
        if ((guid[1] >> 58) == 0) continue;

        std::int64_t unit = sub_141484770(
            guid, 16,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowSvcs\\WowSvcsClient\\FriendList.cpp",
            2086);
        if (!unit) continue;

        std::uintptr_t u_ptr = static_cast<std::uintptr_t>(unit);
        std::uintptr_t fields = w98_at<std::uintptr_t>(u_ptr, 392);
        std::int64_t race_mask = w98_at<std::int64_t>(static_cast<std::uintptr_t>(a1), 62432);
        if (race_mask != -1) {
            std::uint8_t race = w98_at<std::uint8_t>(fields, 180);
            std::uint64_t bit = 0;
            if (static_cast<std::uint8_t>(race - 1) <= 0x24) {
                std::uint32_t shift = dword_14276C810[race];
                if (shift < 64) bit = 1ULL << shift;
            }
            if ((bit & static_cast<std::uint64_t>(race_mask)) == 0) continue;
        }

        std::uint32_t class_mask = w98_at<std::uint32_t>(static_cast<std::uintptr_t>(a1), 62440);
        std::uint8_t cls = w98_at<std::uint8_t>(fields, 181);
        if ((class_mask & (1U << (cls & 31))) == 0) continue;

        std::int64_t info = sub_1409BC490(off_142B8DE90, guid, nullptr, 0);
        if (!info) continue;

        std::uintptr_t pdata = w98_at<std::uintptr_t>(u_ptr, 59808);
        std::uintptr_t self_pdata = w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(player), 59808);

        if (name_filter[0]) {
            std::uint64_t zero_guid[2] = {0, 0};
            std::int64_t realm_rec = sub_1409BB9D0(off_142B8DEE8, w98_at<std::int32_t>(pdata, 1844), zero_guid, 0, 0);
            const char* realm_name = realm_rec ? reinterpret_cast<const char*>(realm_rec + 264) : nullptr;
            bool match = false;
            if (w98_at<std::uint8_t>(static_cast<std::uintptr_t>(a1), 62960)) {
                if (!realm_filter[0] && w98_at<std::int32_t>(pdata, 1844) != w98_at<std::int32_t>(self_pdata, 1844)) {
                    continue;
                }
                const char* uname = sub_1412CFB60(reinterpret_cast<void*>(unit), 0, 1, 0);
                match = (sub_14020B8F0(uname, name_filter, 0x7FFFFFFF) == 0);
                if (realm_filter[0] && (!realm_name || sub_14020B8F0(realm_name, realm_filter, 0x7FFFFFFF) != 0)) {
                    continue;
                }
            } else {
                const char* uname = sub_1412CFB60(reinterpret_cast<void*>(unit), 0, 1, 0);
                match = (sub_14020CA20(uname, name_filter) != 0);
                if (realm_filter[0] && (!realm_name || !sub_14020CA20(realm_name, realm_filter))) {
                    continue;
                }
            }
            if (!match) continue;
        }

        if (guild_filter[0]) {
            if ((w98_at<std::uint64_t>(fields, 836) >> 58) == 0) continue;
            const char* gname = od_unit_entry_ptr_141246478(reinterpret_cast<void*>(unit));
            if (!gname || !sub_14020CA20(gname, guild_filter)) continue;
            if (guild_realm_filter[0]) {
                std::int32_t grealm = od_unit_entry_val_141246538(reinterpret_cast<void*>(unit));
                if (!grealm) continue;
                std::uint64_t zero_guid[2] = {0, 0};
                std::int64_t gr = sub_1409BB9D0(off_142B8DEE8, grealm, zero_guid, 0, 0);
                const char* gr_name = gr ? reinterpret_cast<const char*>(gr + 264) : nullptr;
                if (!gr_name || !sub_14020CA20(gr_name, guild_realm_filter)) continue;
            }
        }

        if (unit != player && !sub_1412B7AF0(reinterpret_cast<void*>(player), reinterpret_cast<void*>(unit))) {
            continue;
        }

        std::int32_t level = w98_at<std::int32_t>(fields, 292);
        if (level < w98_at<std::int32_t>(static_cast<std::uintptr_t>(a1), 61760) ||
            level > w98_at<std::int32_t>(static_cast<std::uintptr_t>(a1), 61764)) {
            continue;
        }
        if (w98_at<std::int32_t>(static_cast<std::uintptr_t>(self_info), 64) ==
            w98_at<std::int32_t>(static_cast<std::uintptr_t>(info), 64)) {
            continue;
        }
        if (!sub_1402C65D0(a1, reinterpret_cast<void*>(unit), info, parsed_filters)) continue;

        std::uint32_t area = dword_143171618;
        if (dword_142CACCC0 < 50) {
            std::uint32_t dst_idx = dword_142CACCC0;
            std::uint8_t* dst = unk_142CAA420 + 208 * static_cast<std::ptrdiff_t>(dst_idx);
            w98_copy_str(reinterpret_cast<char*>(dst), reinterpret_cast<const char*>(info + 1), 48);
            std::memcpy(dst + 56, reinterpret_cast<const void*>(w98_at<std::uintptr_t>(u_ptr, 16)), 16);
            const char* gname = od_unit_entry_ptr_141246478(reinterpret_cast<void*>(unit));
            if (gname) {
                w98_copy_str(reinterpret_cast<char*>(dst + 76), gname, 96);
                w98_at<std::int32_t>(dst, 176) = od_unit_entry_val_141246538(reinterpret_cast<void*>(unit));
            } else {
                dst[76] = 0;
                w98_at<std::int32_t>(dst, 176) = 0;
            }
            w98_at<std::int32_t>(dst, 72) = w98_at<std::int32_t>(static_cast<std::uintptr_t>(info), 64);
            dword_142CACCC0 = dst_idx + 1;
            w98_at<std::int32_t>(dst, 180) = w98_at<std::int32_t>(fields, 292);
            w98_at<std::uint32_t>(dst, 188) = w98_at<std::uint8_t>(fields, 181);
            w98_at<std::uint32_t>(dst, 184) = w98_at<std::uint8_t>(fields, 180);
            dst[192] = w98_at<std::uint8_t>(pdata, 70);
            w98_at<std::uint32_t>(dst, 196) = area;
            dst[200] = (w98_at<std::uint32_t>(pdata, 48) & 8) != 0 ? 1 : 0;
            ++count;
        }

        if (echo_chat) {
            std::uint8_t sex = w98_at<std::uint8_t>(pdata, 70);
            std::int32_t u_race = w98_at<std::uint8_t>(fields, 180);
            std::int32_t u_cls = w98_at<std::uint8_t>(fields, 181);
            std::int32_t u_lvl = w98_at<std::int32_t>(fields, 292);
            std::int32_t grealm = od_unit_entry_val_141246538(reinterpret_cast<void*>(unit));
            const char* gname = od_unit_entry_ptr_141246478(reinterpret_cast<void*>(unit));
            sub_1402C6C10(reinterpret_cast<const char*>(info + 1),
                          w98_at<std::int32_t>(static_cast<std::uintptr_t>(info), 64),
                          gname, grealm, u_lvl, u_cls, u_race, static_cast<std::int32_t>(area), sex, 0);
        }
    }

    return count;
}
