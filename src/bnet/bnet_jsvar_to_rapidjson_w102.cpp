#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using BoolCheckFn = uint8_t (*)(const void*);
using GetBoolFn = uint8_t (*)(const void*);
using PushBoolFn = void (*)(void*, const void*, uint8_t, int64_t);
using GetDoubleFn = double (*)(const void*);
using PushDoubleFn = void (*)(void*, const void*, double, int64_t);
using GetInt64Fn = int64_t (*)(const void*);
using ReallocFn = int64_t (*)(int64_t, uint64_t, uint64_t, uint64_t);
using MallocFn = int64_t (*)(int64_t, uint64_t);
using GetStringFn = void* (*)(const void*, void*);
using GetArrayFn = void* (*)(const void*, void*);
using MemcpyFn = void* (*)(void*, const void*, uint64_t);
using FreeFn = void (*)(uint64_t, const char*, uint32_t);
using AllocFn = uint64_t (*)(int32_t, int32_t, const char*, int32_t, int32_t, int32_t);
using SmallStrCtorFn = void (*)(void*, uint64_t, uint64_t);
using CopyElemFn = void (*)(uint64_t, uint64_t);
using DtorArrayFn = void (*)(void*);

const auto fn_isBool = reinterpret_cast<BoolCheckFn>(0x1405AE970ULL);
const auto fn_getBool = reinterpret_cast<GetBoolFn>(0x14029FE40ULL);
const auto fn_pushBool = reinterpret_cast<PushBoolFn>(0x141FA6490ULL);
const auto fn_isNumber = reinterpret_cast<BoolCheckFn>(0x141F9A0C0ULL);
const auto fn_getNumber = reinterpret_cast<GetDoubleFn>(0x141F9A060ULL);
const auto fn_pushNumber = reinterpret_cast<PushDoubleFn>(0x141F92DB0ULL);
const auto fn_isFunc = reinterpret_cast<BoolCheckFn>(0x141F9A0B0ULL);
const auto fn_getFunc = reinterpret_cast<GetInt64Fn>(0x1402DB5C0ULL);
const auto fn_isString = reinterpret_cast<BoolCheckFn>(0x141F9A0D0ULL);
const auto fn_getString = reinterpret_cast<GetStringFn>(0x141F9A070ULL);
const auto fn_isArray = reinterpret_cast<BoolCheckFn>(0x141F9A0A0ULL);
const auto fn_getArray = reinterpret_cast<GetArrayFn>(0x141F9A040ULL);
const auto fn_rjRealloc = reinterpret_cast<ReallocFn>(0x141F98FC0ULL);
const auto fn_rjMalloc = reinterpret_cast<MallocFn>(0x141F98F00ULL);
const auto fn_memcpy = reinterpret_cast<MemcpyFn>(0x1404FFE30ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_smallStrCtor = reinterpret_cast<SmallStrCtorFn>(0x140200E10ULL);
const auto fn_copyElem = reinterpret_cast<CopyElemFn>(0x1418F4380ULL);
const auto fn_dtorArray = reinterpret_cast<DtorArrayFn>(0x1418F4480ULL);

const char* const kTagD = reinterpret_cast<const char*>(0x142BE55A0ULL);
const char* const kTagJSVariable = reinterpret_cast<const char*>(0x142C38838ULL);

struct RjVal {
    uint64_t lo;
    uint64_t hi;
};

struct SmallStr {
    uint64_t ptr;
    uint64_t len;
    int64_t cap;
};

struct JsVar {
    int32_t kind;
    int32_t pad;
    double num;
    SmallStr str;
    uint64_t arrPtr;
    uint64_t arrCount;
    int64_t arrCap;
};

static inline void ensureObjCap(uint8_t* out, int64_t alloc, uint32_t minFree) {
    uint32_t count = *reinterpret_cast<uint32_t*>(out);
    uint32_t cap = *reinterpret_cast<uint32_t*>(out + 4);
    if (count < cap) return;
    uint32_t newCap = cap ? (cap + ((cap + 1u) >> 1)) : 16u;
    if (!cap || newCap > cap) {
        if (newCap < minFree) newCap = minFree;
        uint64_t* slot = reinterpret_cast<uint64_t*>(out + 8);
        uint64_t oldPtr = *slot & 0xFFFFFFFFFFFFULL;
        uint64_t np = static_cast<uint64_t>(fn_rjRealloc(alloc, oldPtr, 32ULL * cap, 32ULL * newCap));
        *slot = (*slot & 0xFFFF000000000000ULL) | np;
        *reinterpret_cast<uint32_t*>(out + 4) = newCap;
    }
}

static inline void pushMember(uint8_t* out, int64_t alloc, const RjVal& k, const RjVal& v) {
    ensureObjCap(out, alloc, 16u);
    uint32_t idx = *reinterpret_cast<uint32_t*>(out);
    uint64_t base = *reinterpret_cast<uint64_t*>(out + 8) & 0xFFFFFFFFFFFFULL;
    auto* dst = reinterpret_cast<RjVal*>(base + 32ULL * idx);
    dst[0] = k;
    dst[1] = v;
    *reinterpret_cast<uint32_t*>(out) = idx + 1;
}

} // namespace

// 0x141FA8C10 (1755B) - BnetJSVariableToRapidJson
int64_t BnetJSVariableToRapidJson(int64_t outPtr, const void* jsVar, int64_t alloc) {
    auto* out = reinterpret_cast<uint8_t*>(outPtr);
    std::memset(out, 0, 16);
    *reinterpret_cast<uint16_t*>(out + 14) = 3;

    if (fn_isBool(jsVar)) {
        uint8_t b = fn_getBool(jsVar);
        struct { const char* s; uint32_t len; uint32_t pad; } key = { "bool", 4, 0 };
        fn_pushBool(out, &key, b, alloc);
    }

    if (fn_isNumber(jsVar)) {
        double d = fn_getNumber(jsVar);
        struct { const char* s; uint32_t len; uint32_t pad; } key = { "number", 6, 0 };
        fn_pushNumber(out, &key, d, alloc);
    }

    if (fn_isFunc(jsVar)) {
        int64_t fv = fn_getFunc(jsVar);
        RjVal k = { 0, 0 };
        *reinterpret_cast<uint32_t*>(&k) = 8;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&k) + 14) = 1029;
        k.hi = (k.hi & 0xFFFF000000000000ULL) | reinterpret_cast<uint64_t>("function");

        RjVal v = { static_cast<uint64_t>(fv), 0x0096000000000000ULL };
        uint16_t flags = 0x0096u;
        if (fv < 0) {
            if (fv >= static_cast<int64_t>(0xFFFFFFFF80000000ULL)) flags = 182u;
        } else {
            flags = ((static_cast<uint64_t>(fv) & 0xFFFFFFFF00000000ULL) == 0) ? 470u : 406u;
            if ((static_cast<uint64_t>(fv) & 0xFFFFFFFF80000000ULL) == 0) flags |= 0x20u;
        }
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&v) + 14) = flags;
        pushMember(out, alloc, k, v);
    }

    if (fn_isString(jsVar)) {
        SmallStr ss{};
        fn_getString(jsVar, &ss);
        const char* str = reinterpret_cast<const char*>(ss.ptr);
        uint32_t len = static_cast<uint32_t>(std::strlen(str));

        RjVal v = { 0, 0 };
        uint8_t* dst = nullptr;
        if (len > 13u) {
            *reinterpret_cast<uint32_t*>(&v) = len;
            *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&v) + 14) = 3077;
            uint64_t buf = static_cast<uint64_t>(fn_rjMalloc(alloc, len + 1u));
            v.hi = (v.hi & 0xFFFF000000000000ULL) | buf;
            dst = reinterpret_cast<uint8_t*>(buf);
        } else {
            dst = reinterpret_cast<uint8_t*>(&v);
            *reinterpret_cast<uint16_t*>(dst + 14) = 7173;
            dst[13] = static_cast<uint8_t>(13u - len);
        }
        fn_memcpy(dst, str, len);
        dst[len] = 0;
        if (ss.cap >= 0) {
            fn_free(ss.ptr, kTagD, 0xFFFFFFFAu);
        }

        RjVal k = { 0, 0 };
        *reinterpret_cast<uint32_t*>(&k) = 6;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&k) + 14) = 1029;
        k.hi = (k.hi & 0xFFFF000000000000ULL) | reinterpret_cast<uint64_t>("string");
        pushMember(out, alloc, k, v);
    }

    if (!fn_isArray(jsVar)) {
        return outPtr;
    }

    RjVal arrVal = { 0, 0 };
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&arrVal) + 14) = 4;

    SmallStr vec{};
    fn_getArray(jsVar, &vec);
    uint64_t base = vec.ptr;
    uint64_t count = vec.len;
    for (uint64_t i = 0; i < count; ++i) {
        const auto* elem = reinterpret_cast<const JsVar*>(base + i * 80);
        struct {
            int32_t kind;
            int32_t pad;
            double num;
            uint64_t str[3];
            uint64_t arrPtr;
            uint64_t arrCount;
            int64_t arrCap;
        } copy{};
        copy.kind = elem->kind;
        copy.num = elem->num;
        fn_smallStrCtor(copy.str, elem->str.ptr, elem->str.len);

        uint32_t h = 2166136261u;
        for (const char* p = kTagJSVariable; *p; ++p) {
            h = 16777619u * (h ^ static_cast<uint8_t>(*p));
        }
        uint64_t subCount = elem->arrCount;
        uint64_t subBuf = fn_alloc(static_cast<int32_t>(80 * subCount), 11,
                                   kTagJSVariable, static_cast<int32_t>(h), -6, 0);
        copy.arrPtr = subBuf;
        copy.arrCap = static_cast<int64_t>(subCount & 0x7FFFFFFFFFFFFFFFULL);
        uint64_t curDst = subBuf;
        uint64_t curSrc = elem->arrPtr;
        for (uint64_t j = 0; j < subCount; ++j) {
            if (curDst) fn_copyElem(curDst, curSrc);
            curDst += 80;
            curSrc += 80;
        }
        copy.arrCount = subCount;

        RjVal childVal{};
        BnetJSVariableToRapidJson(reinterpret_cast<int64_t>(&childVal), &copy, alloc);

        uint32_t sz = *reinterpret_cast<uint32_t*>(&arrVal);
        uint32_t cap = *(reinterpret_cast<uint32_t*>(&arrVal) + 1);
        if (sz >= cap) {
            uint32_t newCap = cap ? (cap + ((cap + 1u) >> 1)) : 16u;
            if (!cap || newCap > cap) {
                uint64_t oldP = arrVal.hi & 0xFFFFFFFFFFFFULL;
                uint64_t np = static_cast<uint64_t>(fn_rjRealloc(alloc, oldP, 16ULL * cap, 16ULL * newCap));
                *(reinterpret_cast<uint32_t*>(&arrVal) + 1) = newCap;
                arrVal.hi = (arrVal.hi & 0xFFFF000000000000ULL) | np;
            }
        }
        auto* dstArr = reinterpret_cast<RjVal*>(arrVal.hi & 0xFFFFFFFFFFFFULL);
        dstArr[sz] = childVal;
        *reinterpret_cast<uint32_t*>(&arrVal) = sz + 1;

        fn_dtorArray(&copy.arrPtr);
        if (static_cast<int64_t>(copy.str[2]) >= 0) {
            fn_free(copy.str[0], kTagD, 0xFFFFFFFAu);
        }
    }

    for (uint64_t i = 0; i < count; ++i) {
        uint64_t ep = base + i * 80;
        fn_dtorArray(reinterpret_cast<void*>(ep + 56));
        if (*reinterpret_cast<int64_t*>(ep + 32) >= 0) {
            fn_free(*reinterpret_cast<uint64_t*>(ep + 16), kTagD, 0xFFFFFFFAu);
        }
    }
    if (vec.cap >= 0) {
        fn_free(base, kTagJSVariable, 0xFFFFFFFAu);
    }

    RjVal k = { 0, 0 };
    *reinterpret_cast<uint32_t*>(&k) = 5;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&k) + 14) = 1029;
    k.hi = (k.hi & 0xFFFF000000000000ULL) | reinterpret_cast<uint64_t>("array");
    pushMember(out, alloc, k, arrVal);
    return outPtr;
}

} // namespace wow
