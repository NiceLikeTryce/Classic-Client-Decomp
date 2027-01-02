// Wave 98: ActivePlayer petition item search & packet send (Tier 3 player)
#include "wow/player.h"
#include <cstdint>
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
void sub_1413CFED0(std::int64_t inv, std::uint32_t* out_range);
std::int64_t sub_141484770(const void* guid, std::int64_t mask, const char* file, std::int64_t line);
std::int64_t sub_1406F6420(void* cache, const std::int32_t* id, const void* guid,
                           std::int64_t (*cb)(), std::int64_t ctx, std::int64_t a6);
std::int64_t cfg23_14126f110();
std::int64_t sub_1406DB710(void* map, const std::int32_t* key);
void* sub_14020B0A0(std::int32_t sz, std::int32_t align, const char* tag, std::uint32_t hash, std::int32_t line, std::int32_t flags);
void struct_ctor_140a9c9f0(void* pkt);
void cfgrt_1402bd910(void* pkt);
void sub_1415D8E00(std::int64_t err, std::int64_t arg);

extern std::int32_t dword_1431EE400;
extern std::int32_t dword_142BBD570;
extern std::int32_t dword_142BBD574;
extern std::int32_t dword_142BBD578;
extern std::int32_t dword_142BBD57C;
extern std::int32_t dword_142BBD580;
extern std::uint8_t off_142B8E0B0[];
extern std::uint64_t qword_142B8E0B8;
extern std::uintptr_t qword_142B8E0C0;
extern void (*off_142B8E0D8)();
}

static bool w98_item_is_petition_owner(std::uintptr_t item) {
    std::uint8_t scratch[64];
    using fn_t = std::uintptr_t (*)(std::uintptr_t, void*);
    std::uintptr_t owner = item + 384;
    std::uintptr_t res = w98_at<fn_t>(w98_at<std::uintptr_t>(owner, 0), 0)(owner, scratch);
    return (w98_at<std::uint32_t>(res, 12) & 0x2000U) != 0;
}

static std::uint32_t w98_hash_tag(const char* s) {
    std::uint32_t h = 2166136261U;
    for (; *s; ++s) {
        h = 16777619U * (h ^ static_cast<std::uint8_t>(*s));
    }
    return h;
}

// 0x141268D60 (1425B) [IDA 0x141268160]
std::uint8_t ActivePlayerFindPetitionItem(std::int64_t a1, std::int32_t a2, std::uint8_t a3) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActivePlayer_C.cpp";
    static const char kNodeTag[] =
        ".?AU?$list_node@UCallbackNode@?$DataCache@U?$JamToCache@UJamCliPetitionInfo@@$01@@UDataCacheIDKeyTraits@@@@@blz@@";

    std::uintptr_t inv = static_cast<std::uintptr_t>(a1 + 167904);
    std::int32_t expected_sigs = dword_1431EE400;
    std::int32_t tabard_vals[5] = {
        dword_142BBD570, dword_142BBD574, dword_142BBD578, dword_142BBD57C, dword_142BBD580
    };

    std::uint32_t range[2] = {0, 0};
    sub_1413CFED0(a1 + 167904, range);

    std::int64_t found_item = 0;
    bool found = false;

    for (std::uint32_t slot = range[0]; slot != range[1]; ++slot) {
        std::uint64_t guid[2] = {0, 0};
        if (slot < w98_at<std::uint32_t>(inv, 0)) {
            std::uintptr_t arr = w98_at<std::uintptr_t>(inv, 8);
            guid[0] = w98_at<std::uint64_t>(arr, 16 * slot);
            guid[1] = w98_at<std::uint64_t>(arr, 16 * slot + 8);
        }
        if ((guid[1] >> 58) == 0) continue;
        found_item = sub_141484770(guid, 2, kFile, 6479);
        if (!found_item) continue;
        std::uintptr_t it = static_cast<std::uintptr_t>(found_item);
        if (!w98_item_is_petition_owner(it)) continue;
        std::int32_t pet_id = w98_item_is_petition_owner(it)
            ? w98_at<std::int32_t>(w98_at<std::uintptr_t>(it, 392), 96) : 0;
        std::int64_t rec = sub_1406F6420(off_142B8E0B0, &pet_id, guid, cfg23_14126f110, a3, 0);
        if (rec && w98_at<std::int32_t>(static_cast<std::uintptr_t>(rec), 4292) == a2 &&
            (!a3 || a2 != 1 || w98_at<std::int32_t>(static_cast<std::uintptr_t>(rec), 4248) == expected_sigs - 1)) {
            found = true;
            break;
        }
    }

    if (!found) {
        for (std::uint32_t bag_slot = 19; bag_slot <= 22 && !found; ++bag_slot) {
            std::uint64_t bag_guid[2] = {0, 0};
            if (bag_slot < w98_at<std::uint32_t>(inv, 0)) {
                std::uintptr_t arr = w98_at<std::uintptr_t>(inv, 8);
                bag_guid[0] = w98_at<std::uint64_t>(arr, 16 * bag_slot);
                bag_guid[1] = w98_at<std::uint64_t>(arr, 16 * bag_slot + 8);
            }
            std::int64_t bag = sub_141484770(bag_guid, 2, kFile, 6497);
            if (!bag) continue;
            using get_slots_t = std::uintptr_t (*)(std::int64_t);
            std::uintptr_t b = static_cast<std::uintptr_t>(bag);
            std::uintptr_t bag_slots = w98_at<get_slots_t>(w98_at<std::uintptr_t>(b, 0), 848)(bag);
            std::uint32_t n_slots = w98_at<std::uint32_t>(bag_slots, 0);

            for (std::uint32_t s = 0; s < n_slots; ++s) {
                std::uintptr_t cur_slots = w98_at<get_slots_t>(w98_at<std::uintptr_t>(b, 0), 848)(bag);
                std::uint64_t iguid[2] = {0, 0};
                if (s < w98_at<std::uint32_t>(cur_slots, 0)) {
                    std::uintptr_t arr = w98_at<std::uintptr_t>(cur_slots, 8);
                    iguid[0] = w98_at<std::uint64_t>(arr, 16 * s);
                    iguid[1] = w98_at<std::uint64_t>(arr, 16 * s + 8);
                }
                if ((iguid[1] >> 58) == 0) continue;
                found_item = sub_141484770(iguid, 2, kFile, 6506);
                if (!found_item) continue;
                std::uintptr_t it = static_cast<std::uintptr_t>(found_item);
                if (!w98_item_is_petition_owner(it) || !w98_item_is_petition_owner(it)) continue;

                std::int32_t pet_id = w98_at<std::int32_t>(w98_at<std::uintptr_t>(it, 392), 96);
                if (pet_id < 1) continue;

                std::uintptr_t entry = 0;
                if (qword_142B8E0C0) {
                    std::uint64_t h = static_cast<std::uint64_t>(static_cast<std::int64_t>(pet_id));
                    h ^= (h >> 33); h *= 0xFF51AFD7ED558CCDULL;
                    h ^= (h >> 33); h *= 0xC4CEB9FE1A85EC53ULL;
                    h ^= (h >> 33);
                    std::uint64_t bucket = (qword_142B8E0B8 - 1) & h;
                    std::uintptr_t node = w98_at<std::uintptr_t>(qword_142B8E0C0, 8 * bucket);
                    while (node) {
                        if (w98_at<std::int32_t>(node, 8) == pet_id) {
                            entry = node + 16;
                            break;
                        }
                        node = w98_at<std::uintptr_t>(node, 0);
                    }
                }
                if (!entry) {
                    entry = static_cast<std::uintptr_t>(sub_1406DB710(&qword_142B8E0B8, &pet_id));
                    w98_at<std::int32_t>(entry, 4944) = pet_id;
                }

                std::uint32_t st = w98_at<std::uint32_t>(entry, 5000);
                if ((st & 1) != 0) {
                    if (w98_at<std::int32_t>(entry, 4292) == a2 &&
                        (!a3 || a2 != 1 || w98_at<std::int32_t>(entry, 4248) == expected_sigs - 1)) {
                        found = true;
                        break;
                    }
                } else {
                    if ((st & 2) == 0) {
                        off_142B8E0D8();
                        w98_at<std::uint32_t>(entry, 5000) |= 2U;
                    }
                    std::uintptr_t list_head = entry + 4952;
                    bool dup = false;
                    for (std::uintptr_t cur = w98_at<std::uintptr_t>(list_head, 8);
                         cur != list_head;
                         cur = w98_at<std::uintptr_t>(cur, 8)) {
                        if (w98_at<std::uintptr_t>(cur, 56) == reinterpret_cast<std::uintptr_t>(cfg23_14126f110) &&
                            w98_at<std::uint64_t>(cur, 64) == a3 &&
                            w98_at<std::uint64_t>(cur, 32) == iguid[0] &&
                            w98_at<std::uint64_t>(cur, 40) == iguid[1]) {
                            dup = true;
                            break;
                        }
                    }
                    if (!dup) {
                        std::uintptr_t cb_node = reinterpret_cast<std::uintptr_t>(
                            sub_14020B0A0(72, 11, kNodeTag, w98_hash_tag(kNodeTag), -6, 0));
                        if (cb_node) {
                            std::memset(reinterpret_cast<void*>(cb_node + 16), 0, 56);
                            std::uintptr_t first = w98_at<std::uintptr_t>(list_head, 0);
                            w98_at<std::uintptr_t>(cb_node, 0) = first;
                            w98_at<std::uintptr_t>(cb_node, 8) = list_head;
                            w98_at<std::uintptr_t>(list_head, 0) = cb_node;
                            w98_at<std::uintptr_t>(first, 8) = cb_node;
                            ++w98_at<std::uint64_t>(list_head, 16);
                            w98_at<std::uintptr_t>(cb_node, 56) = reinterpret_cast<std::uintptr_t>(cfg23_14126f110);
                            w98_at<std::uint64_t>(cb_node, 64) = a3;
                            w98_at<std::uint64_t>(cb_node, 32) = iguid[0];
                            w98_at<std::uint64_t>(cb_node, 40) = iguid[1];
                        }
                    }
                }
            }
        }
    }

    if (a3) {
        if (found) {
            std::uint8_t pkt[64];
            struct_ctor_140a9c9f0(pkt);
            std::memcpy(pkt + 32,
                        reinterpret_cast<const void*>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(found_item), 16)),
                        16);
            std::memcpy(pkt + 48, tabard_vals, sizeof(tabard_vals));
            cfgrt_1402bd910(pkt);
            return 1;
        }
        sub_1415D8E00(a2 ? 148 : 611, 0);
        return 0;
    }
    return found ? 1 : 0;
}
