#include "wow/ui.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

using StrReserveFn = void (*)(void*, uint64_t);
using MemMoveFn = void* (*)(void*, const void*, uint64_t);
using InitKeyFn = void (*)(void*, uint64_t, uint32_t);
using FindSlotFn = uint8_t* (*)(void*, const void*);
using OpenFileFn = int64_t (*)(const char*, uint32_t, uint32_t, uint32_t, uint32_t);
using WriteFileFn = void (*)(int64_t, const void*, uint32_t, uint32_t*);
using CloseFileFn = void (*)(int64_t);
using FileIdAFn = uint32_t (*)(const char*, uint32_t);
using FileIdBFn = uint32_t (*)(const char*, uint32_t, uint32_t, uint8_t);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using GetNowFn = int64_t (*)();
using ProcessQueueFn = void (*)(void*);
using ReleaseStreamFn = void (*)(void*, void*, void*, void*);
using DtorVecsFn = void (*)(void*);
using DeleteObjFn = void (*)(void*, uint64_t);

const auto fn_strReserve = reinterpret_cast<StrReserveFn>(0x1401FF710ULL);
const auto fn_memmove = reinterpret_cast<MemMoveFn>(0x1404FFE30ULL);
const auto fn_initKey = reinterpret_cast<InitKeyFn>(0x1401FF690ULL);
const auto fn_findSlot = reinterpret_cast<FindSlotFn>(0x1418C4EA0ULL);
const auto fn_openFile = reinterpret_cast<OpenFileFn>(0x1411CA960ULL);
const auto fn_writeFile = reinterpret_cast<WriteFileFn>(0x1411CCA00ULL);
const auto fn_closeFile = reinterpret_cast<CloseFileFn>(0x1411CA740ULL);
const auto fn_fileIdA = reinterpret_cast<FileIdAFn>(0x1405ACBE0ULL);
const auto fn_fileIdB = reinterpret_cast<FileIdBFn>(0x1405AB630ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_getNow = reinterpret_cast<GetNowFn>(0x1402B97B0ULL);
const auto fn_processQueue = reinterpret_cast<ProcessQueueFn>(0x1418C54A0ULL);
const auto fn_releaseStream = reinterpret_cast<ReleaseStreamFn>(0x1405B9B60ULL);
const auto fn_dtorVecs = reinterpret_cast<DtorVecsFn>(0x1402A47D0ULL);
const auto fn_deleteObj = reinterpret_cast<DeleteObjFn>(0x14020AE60ULL);

static const char* const * const g_cacheDirs = reinterpret_cast<const char* const*>(0x142814528ULL);
static const char* const kTagStr = reinterpret_cast<const char*>(0x142BE55A0ULL);
static const void* const kStreamVtbl = reinterpret_cast<const void*>(0x1425F4668ULL);

struct SmallStr {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr) == 0x28, "SmallStr size");

static inline void initStr(SmallStr* s, const char* src, size_t len) {
    s->ptr = s->inlineBuf;
    s->len = 0;
    s->cap = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
    fn_strReserve(s, len);
    if (len) fn_memmove(s->ptr, src, len);
    s->ptr[len] = '\0';
    s->len = len;
}

static inline void freeStr(SmallStr* s) {
    if (!(s->cap & 0x8000000000000000ULL)) {
        fn_free(s->ptr, kTagStr, -6, 0);
    }
}

} // namespace

// 0x1418C5D30 (1147B) - AvatarTextureSaveEntry
void AvatarTextureSaveEntry(uint8_t* mgr, int32_t status, uint8_t* req) {
    int32_t bucketIdx = reinterpret_cast<const UiAvatarTexture_ReqLayout*>(req)->off_0x278_int32_t;
    uint8_t* bucket = mgr + static_cast<size_t>(bucketIdx) * 0xA8;
    const char* dir = g_cacheDirs[bucketIdx];

    SmallStr path{};
    initStr(&path, dir, dir[0] ? std::strlen(dir) : 0);
    if (req[0x270]) {
        constexpr char kIndex[] = "Index.json";
        size_t oldLen = path.len;
        fn_strReserve(&path, oldLen + 10);
        fn_memmove(path.ptr + oldLen, kIndex, 10);
        path.len = oldLen + 10;
        path.ptr[path.len] = '\0';
    } else {
        fn_initKey(&path, reinterpret_cast<const UiAvatarTexture_BucketLayout*>(bucket)->off_0x78_uint64_t, reinterpret_cast<const UiAvatarTexture_ReqLayout*>(req)->off_0x274_uint32_t);
    }

    uint8_t* targetBucket = mgr + static_cast<size_t>(reinterpret_cast<const UiAvatarTexture_ReqLayout*>(req)->off_0x278_int32_t) * 0xA8;
    uint8_t* slot = req[0x270] ? (targetBucket + 0x38) : fn_findSlot(targetBucket + 0x18, req + 0x274);

    bool ok = false;
    if (status == 1) {
        int64_t fh = fn_openFile(path.ptr, 0x40000000u, 0, 2, 0x80);
        if (fh != -1) {
            void* data = nullptr;
            uint32_t len = 0;
            uint8_t* stream = req + 0x248;
            auto getBuf = reinterpret_cast<void (*)(void*, void**, uint32_t*, uint32_t)>((*reinterpret_cast<void***>(stream))[0x40 / 8]);
            getBuf(stream, &data, &len, 0);
            uint32_t written = 0;
            fn_writeFile(fh, data, len, &written);
            fn_closeFile(fh);
            goto finish_ok;
        }
    } else if (status == 10 || req[0x2D4]) {
        goto finish_ok;
    } else if (status == 0x1D) {
        goto finish_ok;
    } else {
        reinterpret_cast<UiAvatarTexture_SlotLayout*>(slot)->off_0xC_uint32_t = reinterpret_cast<const UiAvatarTexture_TargetbucketLayout*>(targetBucket)->off_0xA0_uint32_t;
        goto notify;
    }

finish_ok:
    if (reinterpret_cast<const UiAvatarTexture_SlotLayout*>(slot)->off_0xC_uint32_t == 0) {
        uint32_t fid = fn_fileIdA(path.ptr, 0);
        if (!fid) fid = fn_fileIdB(path.ptr, 0, 0, 1);
        reinterpret_cast<UiAvatarTexture_SlotLayout*>(slot)->off_0xC_uint32_t = fid;
    }
    {
        SmallStr tag{};
        initStr(&tag, reinterpret_cast<char*>(reinterpret_cast<const UiAvatarTexture_ReqLayout*>(req)->off_0x2A8_void), reinterpret_cast<const UiAvatarTexture_ReqLayout*>(req)->off_0x2B0_uint64_t);
        auto* dst = reinterpret_cast<SmallStr*>(slot + 0x18);
        if (!(tag.cap & 0x8000000000000000ULL)) {
            freeStr(dst);
            dst->ptr = tag.ptr;
            dst->len = tag.len;
            dst->cap = tag.cap & 0x7FFFFFFFFFFFFFFFULL;
            tag.ptr = tag.inlineBuf;
            tag.len = 0;
            tag.cap = 0x800000000000000FULL;
            tag.inlineBuf[0] = '\0';
        } else {
            fn_strReserve(dst, tag.len);
            if (tag.len) fn_memmove(dst->ptr, tag.ptr, tag.len);
            dst->ptr[tag.len] = '\0';
            dst->len = tag.len;
        }
        freeStr(&tag);
    }
    if (int32_t ttl = reinterpret_cast<const UiAvatarTexture_ReqLayout*>(req)->off_0x2D0_int32_t) {
        *reinterpret_cast<int64_t*>(slot) = fn_getNow() + ttl;
    }
    ok = true;

notify:
    if (!req[0x2D4]) {
        uint8_t* cb = req + 0x280;
        uintptr_t raw = *reinterpret_cast<const uintptr_t*>(cb);
        void* obj = (raw & 1u) ? reinterpret_cast<void*>(raw & ~1ULL) : cb;
        if (obj) {
            uint8_t flag = ok ? 1 : 0;
            uint32_t fid = reinterpret_cast<const UiAvatarTexture_SlotLayout*>(slot)->off_0xC_uint32_t;
            if (raw & 1u) {
                auto invoke = reinterpret_cast<void (*)(void*, uint8_t*, uint32_t*, void*)>((*reinterpret_cast<void***>(obj))[1]);
                invoke(obj, &flag, &fid, req + 0x268);
            }
        }
    }
    reinterpret_cast<UiAvatarTexture_MgrLayout*>(mgr)->off_0x168_uint64_t = 0;
    fn_processQueue(mgr);
    freeStr(&path);
}

// 0x1418C61B0 (364B) - AvatarTextureCompleteRequest
void AvatarTextureCompleteRequest(uint8_t* req, int32_t status) {
    uint8_t* stream = req + 0x248;
    auto closeStream = reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(stream))[0x38 / 8]);
    closeStream(stream);

    uint8_t* ctrl = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAvatarTexture_ReqLayout*>(req)->off_0x240_void);
    if (ctrl) {
        int32_t cur = reinterpret_cast<const UiAvatarTexture_CtrlLayout*>(ctrl)->off_0x8_int32_t;
        while (cur != 0) {
            int32_t prev = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(ctrl + 8), cur + 1, cur);
            if (prev == cur) {
                if (uint8_t* mgr = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAvatarTexture_ReqLayout*>(req)->off_0x238_void)) {
                    AvatarTextureSaveEntry(mgr, status, req);
                }
                break;
            }
            cur = prev;
        }
    }

    if (reinterpret_cast<UiAvatarTexture_ReqLayout*>(req)->off_0x2B8_int64_t >= 0) {
        fn_free(reinterpret_cast<UiAvatarTexture_ReqLayout*>(req)->off_0x2A8_void, kTagStr, -6, 0);
    }
    uint8_t* cb = req + 0x280;
    uintptr_t raw = *reinterpret_cast<const uintptr_t*>(cb);
    void* obj = (raw & 1u) ? reinterpret_cast<void*>(raw & ~1ULL) : cb;
    if (obj) {
        auto dtor = reinterpret_cast<void (*)(void*, int32_t)>(*reinterpret_cast<void***>(obj)[0]);
        dtor(obj, 0);
        if (raw & 1u) fn_free(obj, nullptr, -6, 0);
        *reinterpret_cast<uint64_t*>(cb) = 1;
    }
    *reinterpret_cast<const void**>(stream) = kStreamVtbl;
    if (reinterpret_cast<UiAvatarTexture_StreamLayout*>(stream)->off_0x14_int32_t != -1) {
        fn_releaseStream(stream, stream + 8, stream + 0x10, stream + 0x14);
    }
    if (uint8_t* c = reinterpret_cast<uint8_t*>(reinterpret_cast<UiAvatarTexture_ReqLayout*>(req)->off_0x240_void)) {
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(c + 0x0C), -1) == 1) {
            auto del = reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(c))[3]);
            del(c);
        }
    }
    fn_dtorVecs(req);
    fn_deleteObj(req, 0x2D8);
    if (ctrl) {
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(ctrl + 8), -1) == 1) {
            auto destroy = reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(ctrl))[2]);
            destroy(ctrl);
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(ctrl + 0x0C), -1) == 1) {
                auto del = reinterpret_cast<void (*)(void*)>((*reinterpret_cast<void***>(ctrl))[3]);
                del(ctrl);
            }
        }
    }
}

} // namespace wow
