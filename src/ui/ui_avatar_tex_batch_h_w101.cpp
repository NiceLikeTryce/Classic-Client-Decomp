#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101u8_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline std::uint64_t w101u8_hash32(std::int32_t key) {
    std::uint64_t h = static_cast<std::uint64_t>(static_cast<std::int64_t>(key));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

inline void w101u8_invoke_cb_destroy(std::uint64_t* cbSlot) {
    std::uint64_t* obj = (cbSlot[0] & 1ULL)
                             ? reinterpret_cast<std::uint64_t*>(cbSlot[0] & ~1ULL)
                             : cbSlot;
    if (!obj) {
        return;
    }
    auto destroyFn = reinterpret_cast<void (*)(std::uint64_t*, std::uint64_t)>(*reinterpret_cast<std::uintptr_t*>(*obj));
    destroyFn(obj, 0ULL);
    if (cbSlot[0] & 1ULL) {
        auto freeMem = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
        freeMem(cbSlot[0] & ~1ULL, 0ULL, 4294967290ULL);
    }
}

inline void w101u8_invoke_cb_notify(std::uint64_t* cbSlot, std::int32_t texHandle, void* reqPtr) {
    std::uint64_t* obj = (cbSlot[0] & 1ULL)
                             ? reinterpret_cast<std::uint64_t*>(cbSlot[0] & ~1ULL)
                             : cbSlot;
    if (!obj) {
        return;
    }
    std::int32_t handle = texHandle;
    std::uint8_t ok = 1;
    auto notifyFn = reinterpret_cast<void (*)(std::uint64_t*, std::uint8_t*, std::int32_t*, void*)>(
        *reinterpret_cast<std::uintptr_t*>(*obj + 8));
    notifyFn(obj, &ok, &handle, reqPtr);
}

struct W101SmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    char inlineBuf[16];
};

inline void w101u8_str_init_cstr(W101SmallStr* s, const char* src) {
    auto reserveFn = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1401FF710ULL);
    auto copyFn = reinterpret_cast<void (*)(void*, const void*, std::uint64_t)>(0x1404FFE30ULL);
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
    std::uint64_t n = 0;
    if (src && *src) {
        while (src[n]) {
            ++n;
        }
        reserveFn(s, n);
        if (n) {
            copyFn(s->data, src, n);
        }
    } else {
        reserveFn(s, 0);
    }
    s->data[n] = '\0';
    s->len = n;
}

inline void w101u8_str_free(W101SmallStr* s) {
    if ((s->cap & 0x8000000000000000ULL) == 0) {
        auto freeMem = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
        freeMem(s->data, 0x142BE55A0ULL, 4294967290ULL);
    }
}

} // namespace

// 0x1418C54A0 (1986B) - AvatarTextureProcessRequestQueue
void AvatarTextureProcessRequestQueue(std::uint64_t* mgr, std::int64_t unusedArg) {
    auto getTimeNow = reinterpret_cast<std::int64_t (*)(void*, std::int64_t)>(0x1402B97B0ULL);
    auto popRequest = reinterpret_cast<void (*)(void*, void*, void*)>(0x1418C67E0ULL);
    auto reserveStr = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1401FF710ULL);
    auto copyMem = reinterpret_cast<void (*)(void*, const void*, std::uint64_t)>(0x1404FFE30ULL);
    auto formatPath = reinterpret_cast<void (*)(void*, const char*, std::uint32_t)>(0x1401FF690ULL);
    auto fileExists = reinterpret_cast<std::uint8_t (*)(const char*)>(0x1411CB150ULL);
    auto ensureDir = reinterpret_cast<void (*)(const char*, std::uint8_t, std::int64_t)>(0x1411CA7F0ULL);
    auto allocMem = reinterpret_cast<std::uintptr_t (*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t)>(0x14020BCA0ULL);
    auto createHttpTask = reinterpret_cast<std::uint64_t (*)(std::uintptr_t, void*, void*)>(0x1418C48E0ULL);
    auto lookupEntry = reinterpret_cast<std::uintptr_t (*)(void*, std::uint32_t*)>(0x1418C4EA0ULL);
    auto appendStr = reinterpret_cast<std::uintptr_t* (*)(void*, std::uintptr_t, std::uint64_t)>(0x140200E90ULL);
    auto setHeader = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(0x1402A4FE0ULL);
    auto enqueueHttp = reinterpret_cast<void (*)(std::uintptr_t, std::uint64_t)>(0x1402A8F00ULL);
    auto findTex = reinterpret_cast<std::int32_t (*)(const char*, std::int64_t)>(0x1405ACBE0ULL);
    auto loadTex = reinterpret_cast<std::int32_t (*)(const char*, std::int64_t, std::int64_t, std::uint8_t)>(0x1405AB630ULL);
    auto dirTable = reinterpret_cast<const char* const*>(0x142814528ULL);

    if (mgr[45]) {
        return;
    }

    struct ReqItem {
        std::uint64_t pad0;
        std::uint8_t isIndex;
        std::uint8_t useDefaultId;
        std::uint16_t pad1;
        std::uint32_t avatarId;
        std::int64_t category;
        std::uint64_t cb[5];
    };

    while (mgr[44] != 0) {
        std::int64_t now = getTimeNow(mgr, unusedArg);
        ReqItem req{};
        popRequest(mgr, &req, mgr + 42);

        std::int32_t catIdx = static_cast<std::int32_t>(req.category);
        std::uint64_t* cat = &mgr[21 * catIdx];
        std::uint32_t id = req.avatarId;
        if (req.useDefaultId && cat[1] != 0) {
            id = *reinterpret_cast<std::uint32_t*>(cat[0]);
            req.avatarId = id;
        }

        std::uintptr_t hashNode = 0;
        std::uint64_t* buckets = reinterpret_cast<std::uint64_t*>(cat[4]);
        if (buckets) {
            std::uint64_t idx = (cat[3] - 1ULL) & w101u8_hash32(static_cast<std::int32_t>(id));
            std::uint64_t* prev = &buckets[idx];
            std::uint64_t* cur = reinterpret_cast<std::uint64_t*>(*prev);
            while (cur) {
                if (id == *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(cur) + 8)) {
                    break;
                }
                prev = cur;
                cur = reinterpret_cast<std::uint64_t*>(*cur);
            }
            hashNode = static_cast<std::uintptr_t>(*prev);
        }

        std::uintptr_t entry = 0;
        if (req.isIndex) {
            entry = reinterpret_cast<std::uintptr_t>(cat + 7);
        } else if (hashNode && w101u8_at<std::uint8_t>(hashNode, 33) != 0) {
            entry = lookupEntry(cat + 3, &req.avatarId);
            catIdx = static_cast<std::int32_t>(req.category);
        } else {
            std::int32_t fallbackTex = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(cat) + 160);
            w101u8_invoke_cb_notify(req.cb, fallbackTex, &req);
            w101u8_invoke_cb_destroy(req.cb);
            if (mgr[45]) {
                return;
            }
            continue;
        }

        std::int32_t cachedHandle = w101u8_at<std::int32_t>(entry, 12);
        if (cachedHandle != 0) {
            w101u8_invoke_cb_notify(req.cb, cachedHandle, &req);
            w101u8_invoke_cb_destroy(req.cb);
            if (mgr[45]) {
                return;
            }
            continue;
        }

        W101SmallStr dirStr{};
        w101u8_str_init_cstr(&dirStr, dirTable[catIdx]);

        W101SmallStr pathStr{};
        w101u8_str_init_cstr(&pathStr, dirTable[static_cast<std::int32_t>(req.category)]);

        if (req.isIndex) {
            const char* idxName = "Index.json";
            std::uint64_t newLen = pathStr.len + 10;
            std::uint64_t rel = static_cast<std::uint64_t>(idxName - pathStr.data);
            reserveStr(&pathStr, newLen);
            if (rel >= pathStr.len) {
                std::memcpy(pathStr.data + pathStr.len, idxName, 10);
            } else {
                copyMem(pathStr.data + pathStr.len, pathStr.data + rel, 10);
            }
            pathStr.data[newLen] = '\0';
            pathStr.len = newLen;
        } else {
            formatPath(&pathStr, reinterpret_cast<const char*>(mgr[21 * req.category + 15]), req.avatarId);
        }

        std::uint8_t exists = fileExists(pathStr.data);
        if (!exists || w101u8_at<std::int64_t>(entry, 0) <= now) {
            ensureDir(dirStr.data, 1, 0);
            const char* srcPath = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\AvatarTexture.cpp";
            std::uint32_t fnv = 0x811C9DC5U;
            const char* p = srcPath + 1;
            std::uint32_t ch = static_cast<std::uint8_t>(srcPath[0]);
            do {
                fnv = 16777619U * (fnv ^ ch);
                ch = static_cast<std::uint8_t>(*p++);
            } while (ch != 0);

            std::uintptr_t mem = allocMem(728, 34, srcPath, fnv, 508, 0);
            mgr[45] = createHttpTask(mem, reinterpret_cast<void*>(0x1431F0A18ULL), &req);
            if (exists) {
                std::uintptr_t etagEntry = lookupEntry(cat + 3, &req.avatarId);
                if (w101u8_at<std::uint64_t>(etagEntry, 32) != 0) {
                    std::uintptr_t task = static_cast<std::uintptr_t>(mgr[45]);
                    std::uintptr_t info = lookupEntry(cat + 3, &req.avatarId);
                    W101SmallStr hdr{};
                    hdr.data = hdr.inlineBuf;
                    hdr.len = 0;
                    hdr.cap = 0x800000000000000FULL;
                    hdr.inlineBuf[0] = '\0';
                    reserveStr(&hdr, 19);
                    std::memcpy(hdr.data, reinterpret_cast<const void*>(0x1428147D0ULL), 16);
                    *reinterpret_cast<std::uint16_t*>(hdr.data + 16) = 14949;
                    hdr.data[18] = ' ';
                    hdr.data[19] = '\0';
                    hdr.len = 19;
                    std::uintptr_t* combined = appendStr(
                        &hdr,
                        w101u8_at<std::uintptr_t>(info, 24),
                        w101u8_at<std::uint64_t>(info, 32));
                    setHeader(task, *combined);
                    w101u8_str_free(&hdr);
                }
            }
            std::uintptr_t httpMgr = *reinterpret_cast<std::uintptr_t*>(0x142CA9510ULL);
            enqueueHttp(httpMgr, mgr[45]);
            w101u8_str_free(&pathStr);
            w101u8_str_free(&dirStr);
            w101u8_invoke_cb_destroy(req.cb);
            return;
        }

        std::int32_t texHandle = w101u8_at<std::int32_t>(entry, 12);
        if (!texHandle) {
            texHandle = findTex(pathStr.data, 0);
            w101u8_at<std::int32_t>(entry, 12) = texHandle;
            if (!texHandle) {
                texHandle = loadTex(pathStr.data, 0, 0, 1);
                w101u8_at<std::int32_t>(entry, 12) = texHandle;
            }
        }
        w101u8_invoke_cb_notify(req.cb, texHandle, &req);
        w101u8_str_free(&pathStr);
        w101u8_str_free(&dirStr);
        w101u8_invoke_cb_destroy(req.cb);

        if (mgr[45]) {
            return;
        }
    }
}

} // namespace wow
