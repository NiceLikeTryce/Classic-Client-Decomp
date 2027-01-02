#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

static inline void EraseSymbolHash(uint64_t* pool, uint64_t tblOff, uint64_t capOff, uint64_t cntOff, const char* key, uint64_t rttiAddr) {
    uint64_t table = pool[tblOff];
    if (!table) return;
    uint64_t hash = 0;
    for (const char* p = key; *p; ++p) {
        hash = static_cast<uint64_t>(*p) + 5 * hash;
    }
    uint64_t bucket = hash & (pool[capOff] - 1);
    uint64_t** slot = reinterpret_cast<uint64_t**>(table + 8 * bucket);
    uint64_t* node = *slot;
    while (node) {
        if (std::strcmp(key, reinterpret_cast<const char*>(node[1])) == 0) break;
        slot = reinterpret_cast<uint64_t**>(node);
        node = reinterpret_cast<uint64_t*>(*node);
    }
    if (node) {
        uint64_t* next = reinterpret_cast<uint64_t*>(*node);
        reinterpret_cast<void(__fastcall*)(void*, const char*, int64_t)>(0x14020BD90ULL)(
            node, reinterpret_cast<const char*>(rttiAddr), -6);
        *slot = next;
        --pool[cntOff];
    }
}

// 0x1422061B0 (1899B) - ProtobufDescriptorPoolRollback
uint64_t __fastcall ProtobufDescriptorPoolRollback(uint64_t* pool) {
    uint8_t* frame = reinterpret_cast<uint8_t*>(pool[40] + 28ULL * pool[41]);
    int32_t symStart  = *reinterpret_cast<const int32_t*>(frame - 12);
    int32_t fileStart = *reinterpret_cast<const int32_t*>(frame - 8);
    int32_t extStart  = *reinterpret_cast<const int32_t*>(frame - 4);
    int32_t strStart  = *reinterpret_cast<const int32_t*>(frame - 28);
    int32_t msgStart  = *reinterpret_cast<const int32_t*>(frame - 24);
    int32_t tabStart  = *reinterpret_cast<const int32_t*>(frame - 20);
    int32_t bufStart  = *reinterpret_cast<const int32_t*>(frame - 16);

    for (uint64_t i = static_cast<uint64_t>(symStart); i < pool[44]; ++i) {
        const char* name = reinterpret_cast<const char* const*>(pool[43])[i];
        EraseSymbolHash(pool, 28, 27, 29, name, 0x142C50150ULL);
    }
    for (uint64_t i = static_cast<uint64_t>(fileStart); i < pool[47]; ++i) {
        const char* name = reinterpret_cast<const char* const*>(pool[46])[i];
        EraseSymbolHash(pool, 32, 31, 33, name, 0x142C501C0ULL);
    }

    auto rbErase = reinterpret_cast<void(__fastcall*)(void*, void*, void*)>(0x14220B290ULL);
    for (uint64_t i = static_cast<uint64_t>(extStart); i < pool[50]; ++i) {
        const uint8_t* keyEntry = reinterpret_cast<const uint8_t*>(pool[49]) + 16ULL * i;
        uint64_t kPtr = *reinterpret_cast<const uint64_t*>(keyEntry);
        uint32_t kNum = *reinterpret_cast<const uint32_t*>(keyEntry + 8);
        uint64_t* root = reinterpret_cast<uint64_t*>(pool[35]);
        uint64_t* best = pool + 35;
        while (root) {
            uint64_t rPtr = root[4];
            uint32_t rNum = *reinterpret_cast<const uint32_t*>(root + 5);
            if (rPtr < kPtr || (rPtr == kPtr && rNum < kNum)) {
                root = reinterpret_cast<uint64_t*>(root[2]);
            } else if (kPtr >= rPtr && kNum >= rNum) {
                best = root;
                break;
            } else {
                best = root;
                root = reinterpret_cast<uint64_t*>(root[1]);
            }
        }
        if (!root) best = pool + 35;
        uint8_t dummy = 0;
        rbErase(pool + 35, &dummy, best);
    }

    reinterpret_cast<void(__fastcall*)(void*, int64_t)>(0x142145070ULL)(pool + 43, symStart);
    reinterpret_cast<void(__fastcall*)(void*, int64_t)>(0x142145070ULL)(pool + 46, fileStart);

    uint64_t curExt = pool[50];
    if (static_cast<uint64_t>(extStart) < curExt) {
        pool[50] = static_cast<uint64_t>(extStart);
    } else if (static_cast<uint64_t>(extStart) > curExt) {
        reinterpret_cast<void(__fastcall*)(void*, int64_t)>(0x14220E380ULL)(pool + 49, extStart);
        uint8_t* base = reinterpret_cast<uint8_t*>(pool[49]);
        for (uint64_t i = curExt; i < static_cast<uint64_t>(extStart); ++i) {
            uint8_t* e = base + 16ULL * i;
            *reinterpret_cast<uint64_t*>(e) = 0;
            *reinterpret_cast<uint32_t*>(e + 8) = 0;
        }
        pool[50] = static_cast<uint64_t>(extStart);
    }

    auto sFree = reinterpret_cast<void(__fastcall*)(void*, const char*, int64_t)>(0x14020BD90ULL);
    auto sizedFree = reinterpret_cast<void(__fastcall*)(void*, uint64_t)>(0x14020AE60ULL);
    uint64_t** strs = reinterpret_cast<uint64_t**>(pool[15]);
    for (uint64_t i = static_cast<uint64_t>(strStart); i < pool[16]; ++i) {
        uint64_t* s = strs[i];
        if (s) {
            if (static_cast<int64_t>(s[2]) >= 0) {
                sFree(reinterpret_cast<void*>(s[0]), reinterpret_cast<const char*>(0x142BE55A0ULL), -6);
            }
            sizedFree(s, 40);
        }
    }

    uint64_t* objs = reinterpret_cast<uint64_t*>(pool[18]);
    for (uint64_t i = static_cast<uint64_t>(msgStart); i < pool[19]; ++i) {
        void* obj = reinterpret_cast<void*>(objs[i]);
        if (obj) {
            void** vtbl = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void(__fastcall*)(void*, int64_t)>(vtbl[0])(obj, 1);
        }
    }

    uint64_t* tabs = reinterpret_cast<uint64_t*>(pool[21]);
    for (uint64_t i = static_cast<uint64_t>(tabStart); i < pool[22]; ++i) {
        uint8_t* t = reinterpret_cast<uint8_t*>(tabs[i]);
        if (t) {
            reinterpret_cast<void(__fastcall*)(void*)>(0x1421ED9C0ULL)(t + 168);
            reinterpret_cast<void(__fastcall*)(void*)>(0x1421ED810ULL)(t + 128);
            reinterpret_cast<void(__fastcall*)(void*)>(0x1421ED780ULL)(t + 96);
            reinterpret_cast<void(__fastcall*)(void*)>(0x1421ED8A0ULL)(t + 64);
            reinterpret_cast<void(__fastcall*)(void*)>(0x1421ED8A0ULL)(t + 32);
            reinterpret_cast<void(__fastcall*)(void*)>(0x1421ED930ULL)(t);
            sizedFree(t, 200);
        }
    }

    uint64_t* bufs = reinterpret_cast<uint64_t*>(pool[24]);
    for (uint64_t i = static_cast<uint64_t>(bufStart); i < pool[25]; ++i) {
        sFree(reinterpret_cast<void*>(bufs[i]), nullptr, -6);
    }

    auto shrinkOrGrow = [](uint64_t* vec, int64_t target, uint64_t growFn) {
        uint64_t cur = vec[1];
        uint64_t t = static_cast<uint64_t>(target);
        uint64_t ret = cur;
        if (t < cur) {
            uint64_t base = vec[0];
            uint64_t end = base + 8 * cur;
            uint64_t mid = base + 8 * t;
            if (mid != end) {
                ret = reinterpret_cast<uint64_t(__fastcall*)(uint64_t, uint64_t, uint64_t)>(0x1404FFE30ULL)(mid, end, 0);
                vec[1] = (mid - vec[0]) >> 3;
            }
        } else if (t > cur) {
            reinterpret_cast<void(__fastcall*)(void*, int64_t)>(growFn)(vec, target);
            uint64_t* p = reinterpret_cast<uint64_t*>(vec[0]);
            for (uint64_t i = vec[1]; i < t; ++i) {
                p[i] = 0;
            }
            vec[1] = t;
            ret = 0;
        }
        return ret;
    };

    shrinkOrGrow(pool + 15, strStart, 0x14220DEC0ULL);
    shrinkOrGrow(pool + 18, msgStart, 0x14220E120ULL);
    shrinkOrGrow(pool + 21, tabStart, 0x14220DFF0ULL);
    uint64_t res = shrinkOrGrow(pool + 24, bufStart, 0x1403F1100ULL);
    --pool[41];
    return res;
}
