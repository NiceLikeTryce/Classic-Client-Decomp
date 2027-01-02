#include "wow/core.h"

#include <cstdint>
#include <cstring>

// 0x1419057B0 (744B) - Calendar_HandleEventPacket
std::uint64_t __fastcall Calendar_HandleEventPacket(std::uint8_t* pkt) {
    using DestroyEvFn = void(__fastcall*)(std::uint8_t*);
    using FreeSizedFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using InitEvFn = std::uint8_t*(__fastcall*)(std::uint8_t*);
    using ReadEvFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*, std::int32_t*);
    using GetPlayerGuidFn = std::uint8_t*(__fastcall*)(std::uint8_t*);
    using SameGuidFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using PackDateFn = std::uint32_t(__fastcall*)(std::uint32_t, std::uint32_t, std::uint32_t);
    using SetSelectedFn = void(__fastcall*)(std::uint8_t*, std::uint8_t*);
    using FireEvFn = std::uint64_t(__fastcall*)(std::uint8_t*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\Calendar.cpp";
    static constexpr const char* kListType =
        ".?AV?$TSList@UPENDINGINVITENODE@@V?$TSGetLink@UPENDINGINVITENODE@@@@$07@@";

    auto** gCurEv = reinterpret_cast<std::uint8_t**>(0x1431F1650ULL);
    if (*gCurEv) {
        std::uint8_t* old = *gCurEv;
        reinterpret_cast<DestroyEvFn>(0x141947AD0ULL)(old);
        reinterpret_cast<FreeSizedFn>(0x14020AE60ULL)(old, 1344ULL);
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint8_t* raw = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(1344ULL, 29u, kSrcPath, hash, 1218, 0);
    std::uint8_t* ev = reinterpret_cast<InitEvFn>(0x141947A80ULL)(raw);
    *gCurEv = ev;
    if (!ev) {
        return 0ULL;
    }

    std::uint8_t mode = pkt[32];
    std::int32_t err = -1;
    std::uint8_t ok = reinterpret_cast<ReadEvFn>(0x141948E90ULL)(ev, pkt, &err);
    if (!ok) {
        return 0ULL;
    }

    std::uint64_t evId = *reinterpret_cast<const std::uint64_t*>(ev);
    if (err == 0) {
        std::uint8_t playerBuf[40]{};
        std::uint8_t* playerGuid = reinterpret_cast<GetPlayerGuidFn>(0x14099C710ULL)(playerBuf);
        if (reinterpret_cast<SameGuidFn>(0x141C46990ULL)(ev + 1224, playerGuid) != 0u) {
            auto* gPendingHead = reinterpret_cast<std::uint64_t*>(0x142BBF7A0ULL);
            auto** gPendingTail = reinterpret_cast<std::uint8_t***>(0x142BBF798ULL);
            std::uint64_t iter = (*gPendingHead == 0ULL || (*gPendingHead & 1ULL) != 0ULL) ? 0ULL : *gPendingHead;
            bool exists = false;
            while (iter != 0ULL && (iter & 1ULL) == 0ULL) {
                if (*reinterpret_cast<const std::uint64_t*>(iter + 16) == evId) {
                    exists = true;
                    break;
                }
                iter = *reinterpret_cast<const std::uint64_t*>(iter + 8);
            }
            if (!exists) {
                std::uint8_t* node = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(56ULL, 8u, kListType, 0u, -2, 8);
                std::memset(node, 0, 24);
                auto** tail = *gPendingTail;
                *reinterpret_cast<std::uint8_t***>(node) = tail;
                *reinterpret_cast<std::uint8_t**>(node + 8) = tail[1];
                tail[1] = node;
                *gPendingTail = reinterpret_cast<std::uint8_t**>(node);
                *reinterpret_cast<std::uint64_t*>(node + 16) = evId;

                std::uint32_t dateKey = reinterpret_cast<PackDateFn>(0x141902770ULL)(
                    *reinterpret_cast<const std::uint32_t*>(ev + 1240),
                    *reinterpret_cast<const std::uint32_t*>(ev + 1236),
                    *reinterpret_cast<const std::uint32_t*>(ev + 1244));
                std::uint64_t tblOff = ((*reinterpret_cast<const std::uint32_t*>(ev + 1280) & 0xC40u) != 0u) ? 0x50ULL : 0ULL;
                std::uint8_t* tbl = reinterpret_cast<std::uint8_t*>(0x1431F2260ULL + tblOff);
                std::uint32_t numBuckets = *reinterpret_cast<const std::uint32_t*>(tbl + 72);
                if (numBuckets != 0xFFFFFFFFu) {
                    std::uint32_t bucket = dateKey % numBuckets;
                    std::uint8_t* buckets = *reinterpret_cast<std::uint8_t**>(tbl + 48);
                    std::uint8_t* bEntry = buckets + static_cast<std::uint64_t>(bucket) * 24ULL;
                    std::uint64_t bNode = *reinterpret_cast<const std::uint64_t*>(bEntry + 16);
                    if (bNode == 0ULL || (bNode & 1ULL) != 0ULL) {
                        bNode = 0ULL;
                    }
                    std::int32_t nextOff = *reinterpret_cast<const std::int32_t*>(bEntry);
                    while (bNode != 0ULL && (bNode & 1ULL) == 0ULL) {
                        if (*reinterpret_cast<const std::uint32_t*>(bNode + 40) == dateKey) {
                            std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(bNode + 48);
                            std::uint64_t* arr = *reinterpret_cast<std::uint64_t**>(bNode + 56);
                            for (std::uint32_t i = 0; i < count; ++i) {
                                std::uint8_t* rec = reinterpret_cast<std::uint8_t*>(arr[i]);
                                if (*reinterpret_cast<const std::uint64_t*>(rec) == evId) {
                                    *reinterpret_cast<std::uint32_t*>(rec + 164) |= 1u;
                                    std::memcpy(node + 32, rec + 184, 16);
                                    break;
                                }
                            }
                            break;
                        }
                        bNode = *reinterpret_cast<const std::uint64_t*>(bNode + nextOff + 8);
                    }
                }
            }
        }
    }

    if (mode == 1u) {
        return *reinterpret_cast<const std::uint32_t*>(ev + 1324)
            ? reinterpret_cast<FireEvFn>(0x14194A040ULL)(ev, 2ULL)
            : 0ULL;
    }
    if (mode == 2u) {
        return *reinterpret_cast<const std::uint32_t*>(ev + 1324)
            ? reinterpret_cast<FireEvFn>(0x14194A040ULL)(ev, 3ULL)
            : 1ULL;
    }

    auto* selBuf = reinterpret_cast<std::uint8_t*>(0x1431F2530ULL);
    *reinterpret_cast<std::uint64_t*>(selBuf) = evId;
    std::memset(selBuf + 8, 0, 16);
    reinterpret_cast<SetSelectedFn>(0x141C47A00ULL)(selBuf + 8, ev + 1224);
    if (*reinterpret_cast<const std::uint32_t*>(ev + 1324) == 0u) {
        return 0ULL;
    }
    return reinterpret_cast<FireEvFn>(0x14194A040ULL)(ev, 4ULL);
}
