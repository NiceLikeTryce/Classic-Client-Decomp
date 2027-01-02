#include "wow/ui.h"
#include <cstdint>

struct PortraitListNode {
    PortraitListNode* prev;
    PortraitListNode* next;
};

static inline void UnlinkIntrusiveNode(uint8_t* node) {
    uint8_t* next = *reinterpret_cast<uint8_t**>(node);
    if (!next) return;
    uintptr_t prevRaw = *reinterpret_cast<uintptr_t*>(node + 8);
    uint8_t** prevSlot = (prevRaw & 1u) || !prevRaw
        ? reinterpret_cast<uint8_t**>(prevRaw & ~uintptr_t(1))
        : reinterpret_cast<uint8_t**>(prevRaw + static_cast<int64_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)))
            - *reinterpret_cast<int32_t*>(next + 8));
    *prevSlot = next;
    *reinterpret_cast<uint64_t*>(next + 8) = *reinterpret_cast<uint64_t*>(node + 8);
    *reinterpret_cast<uint64_t*>(node) = 0;
    *reinterpret_cast<uint64_t*>(node + 8) = 0;
}

static inline void UnlinkBucketNode(uint8_t* node, uint64_t offset) {
    uint8_t* next = *reinterpret_cast<uint8_t**>(node + offset);
    if (!next) return;
    uintptr_t prevRaw = *reinterpret_cast<uintptr_t*>(node + offset + 8);
    uint8_t** prevSlot = (prevRaw & 1u) || !prevRaw
        ? reinterpret_cast<uint8_t**>(prevRaw & ~uintptr_t(1))
        : reinterpret_cast<uint8_t**>(prevRaw + static_cast<int64_t>(static_cast<int32_t>(reinterpret_cast<uintptr_t>(node + offset)))
            - *reinterpret_cast<int32_t*>(next + 8));
    *prevSlot = next;
    *reinterpret_cast<uint64_t*>(next + 8) = *reinterpret_cast<uint64_t*>(node + offset + 8);
    *reinterpret_cast<uint64_t*>(node + offset) = 0;
    *reinterpret_cast<uint64_t*>(node + offset + 8) = 0;
}

// 0x1419E97D0 (1919B) - PortraitButtonUpdate
uint8_t __fastcall PortraitButtonUpdate() {
    if (!reinterpret_cast<uint8_t(__fastcall*)()>(0x1403E39B0ULL)()) {
        return 0;
    }

    auto& gPendingHead = *reinterpret_cast<uintptr_t*>(0x142BC1140ULL);
    auto& gFreeHead = *reinterpret_cast<uint8_t**>(0x142BC1150ULL);
    const char* srcFile = reinterpret_cast<const char*>(0x142824A20ULL);

    uint8_t dirty = 0;
    uintptr_t cur = (gPendingHead & 1u) ? 0 : gPendingHead;
    while (cur && !(cur & 1u)) {
        uint8_t* node = reinterpret_cast<uint8_t*>(cur);
        uintptr_t next = *reinterpret_cast<uintptr_t*>(node + 8);
        uint64_t key[2] = { *reinterpret_cast<uint64_t*>(node + 16), *reinterpret_cast<uint64_t*>(node + 24) };
        uint32_t tok = reinterpret_cast<uint8_t(__fastcall*)()>(0x1413EA990ULL)();
        void* tex = reinterpret_cast<void*(__fastcall*)(uint64_t*, uint32_t, const char*, int64_t)>(0x141485300ULL)(
            key, tok, srcFile, 311);
        if (!tex) {
            UnlinkIntrusiveNode(node);
            uint8_t** fh = reinterpret_cast<uint8_t**>(gFreeHead);
            *reinterpret_cast<uint8_t**>(node) = gFreeHead;
            *reinterpret_cast<uint8_t**>(node + 8) = fh[1];
            fh[1] = node;
            gFreeHead = node;
        } else {
            uint32_t isLoading = reinterpret_cast<uint32_t(__fastcall*)(void*)>(0x1413EC110ULL)(tex);
            if ((!isLoading || reinterpret_cast<uint32_t(__fastcall*)(void*)>(0x1413EACD0ULL)(tex)) &&
                reinterpret_cast<uint32_t(__fastcall*)(void*)>(0x1413EB240ULL)(tex)) {
                uint32_t flags = *reinterpret_cast<uint32_t*>(node + 32);
                UnlinkIntrusiveNode(node);
                uint8_t** fh = reinterpret_cast<uint8_t**>(gFreeHead);
                *reinterpret_cast<uint8_t**>(node) = gFreeHead;
                *reinterpret_cast<uint8_t**>(node + 8) = fh[1];
                fh[1] = node;
                gFreeHead = node;
                if (flags & 2u) {
                    uint64_t k2[2] = { key[0], key[1] };
                    reinterpret_cast<void(__fastcall*)(uint64_t*)>(0x1410428C0ULL)(k2);
                }
                if (flags & 1u) {
                    uint64_t k2[2] = { key[0], key[1] };
                    reinterpret_cast<void(__fastcall*)(uint64_t*)>(0x1410427E0ULL)(k2);
                }
                dirty = 1;
            }
        }
        cur = next;
    }

    if (dirty) {
        reinterpret_cast<void(__fastcall*)()>(0x1410423D0ULL)();
    }

    auto& gReqHead = *reinterpret_cast<uintptr_t*>(0x142BC1170ULL);
    cur = (gReqHead & 1u) ? 0 : gReqHead;
    while (cur && !(cur & 1u)) {
        uint8_t* node = reinterpret_cast<uint8_t*>(cur);
        uintptr_t next = *reinterpret_cast<uintptr_t*>(node + 8);
        bool keep = false;
        if (*reinterpret_cast<void**>(node + 48)) {
            if (!reinterpret_cast<uint32_t(__fastcall*)()>(0x1405E3120ULL)()) {
                keep = true;
            } else {
                reinterpret_cast<void(__fastcall*)(void*)>(0x1405D9520ULL)(*reinterpret_cast<void**>(node + 48));
                *reinterpret_cast<void**>(node + 48) = nullptr;
            }
        }
        if (!keep && reinterpret_cast<uint8_t(__fastcall*)(void*)>(0x141A57450ULL)(*reinterpret_cast<void**>(node + 16))) {
            if (reinterpret_cast<uint8_t(__fastcall*)(void*)>(0x1403E2BB0ULL)(node + 60) &&
                reinterpret_cast<uint8_t(__fastcall*)(void*)>(0x1419E7610ULL)(*reinterpret_cast<void**>(node + 16))) {
                uint8_t* sys = reinterpret_cast<uint8_t*(__fastcall*)()>(0x1403E4190ULL)();
                if (sys[171]) {
                    *reinterpret_cast<uint32_t*>(node + 60) = 0;
                } else {
                    reinterpret_cast<void(__fastcall*)(void*)>(0x1403E2C00ULL)(node + 60);
                }
            }
            if (reinterpret_cast<uint8_t(__fastcall*)(uint32_t)>(0x1403E2BF0ULL)(*reinterpret_cast<uint32_t*>(node + 60))) {
                reinterpret_cast<void(__fastcall*)(void*)>(0x141A57630ULL)(*reinterpret_cast<void**>(node + 16));
                reinterpret_cast<void(__fastcall*)(void*)>(0x141A4E110ULL)(*reinterpret_cast<void**>(node + 24));
                reinterpret_cast<void(__fastcall*)(void*)>(0x1414C6480ULL)(node + 40);
                UnlinkIntrusiveNode(node);
                reinterpret_cast<void(__fastcall*)(void*, const char*, int64_t)>(0x14020BD90ULL)(
                    node, reinterpret_cast<const char*>(0x142C3C1B0ULL), -2);
            }
        }
        cur = next;
    }

    auto sweepList = [](uintptr_t headAddr, uintptr_t linkOffAddr, uintptr_t countAddr, uintptr_t mgrAddr, uint64_t objOff) {
        uintptr_t h = *reinterpret_cast<uintptr_t*>(headAddr);
        int32_t linkOff = *reinterpret_cast<int32_t*>(linkOffAddr);
        uintptr_t c = (h & 1u) ? 0 : h;
        while (c && !(c & 1u)) {
            uint8_t* n = reinterpret_cast<uint8_t*>(c);
            uintptr_t nxtRaw = *reinterpret_cast<uintptr_t*>(n + linkOff + 8);
            uintptr_t nxt = (nxtRaw & 1u) ? 0 : nxtRaw;
            void* obj = *reinterpret_cast<void**>(n + objOff);
            if (obj && reinterpret_cast<uint32_t(__fastcall*)(void*)>(0x1403AAA90ULL)(obj) == 1u) {
                if (*reinterpret_cast<void**>(n + 8)) {
                    UnlinkBucketNode(n, 0);
                    UnlinkBucketNode(n, 16);
                    *reinterpret_cast<uint64_t*>(n + 32) = 0;
                    --(*reinterpret_cast<uint32_t*>(countAddr));
                }
                void** vtbl = *reinterpret_cast<void***>(mgrAddr);
                reinterpret_cast<void(__fastcall*)(void*, void*)>(vtbl[0])(reinterpret_cast<void*>(mgrAddr), n);
            }
            c = nxt;
        }
    };

    sweepList(0x142BC1198ULL, 0x142BC1188ULL, 0x142BC11A0ULL, 0x142BC1180ULL, 64);
    sweepList(0x142BC11E8ULL, 0x142BC11D8ULL, 0x142BC11F0ULL, 0x142BC11D0ULL, 48);

    uint8_t ret = static_cast<uint8_t>(*reinterpret_cast<uint64_t*>(0x142BC1220ULL));
    uint64_t** buckets = *reinterpret_cast<uint64_t***>(0x142BC1228ULL);
    if (!buckets) return ret;
    uint64_t bucketCount = *reinterpret_cast<uint64_t*>(0x142BC1220ULL);
    uint64_t** endBucket = buckets + bucketCount;
    uint64_t** curB = buckets;
    uint64_t* node = *curB;
    while (!node && ++curB < endBucket) {
        node = *curB;
    }
    while (node) {
        void* ref = reinterpret_cast<void*>(node[3]);
        if (ref && reinterpret_cast<uint32_t(__fastcall*)(void*)>(0x1403AAA90ULL)(ref) == 1u) {
            uint64_t* prev = reinterpret_cast<uint64_t*>(curB);
            uint64_t* scan = *curB;
            while (scan && scan != node) {
                prev = scan;
                scan = reinterpret_cast<uint64_t*>(*scan);
            }
            if (scan) {
                uint64_t* nextNode = reinterpret_cast<uint64_t*>(*scan);
                uint64_t** nextB = curB;
                if (!nextNode) {
                    ++nextB;
                    while (nextB < endBucket && !*nextB) ++nextB;
                    if (nextB < endBucket) nextNode = *nextB;
                }
                if (scan[5]) {
                    reinterpret_cast<void(__fastcall*)(uint64_t, const char*, int64_t)>(0x14020BD90ULL)(
                        scan[5], reinterpret_cast<const char*>(0x142C1B1D8ULL), -2);
                }
                reinterpret_cast<void(__fastcall*)(void*)>(0x1414C6480ULL)(scan + 3);
                ret = reinterpret_cast<uint8_t(__fastcall*)(void*, const char*, int64_t)>(0x14020BD90ULL)(
                    scan, reinterpret_cast<const char*>(0x142C3C270ULL), -6);
                *prev = reinterpret_cast<uint64_t>(nextNode);
                --(*reinterpret_cast<uint64_t*>(0x142BC1230ULL));
                node = nextNode;
                curB = nextB;
            } else {
                node = nullptr;
                curB = endBucket;
            }
        } else {
            node = reinterpret_cast<uint64_t*>(*node);
            while (!node && ++curB < endBucket) {
                node = *curB;
            }
        }
    }
    return ret;
}
