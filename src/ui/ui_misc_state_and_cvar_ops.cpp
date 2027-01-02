#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_142be49a0; // 0x142be49a0
char g_va_1428bbd3c; // 0x1428bbd3c
char g_va_1425f3cec; // 0x1425f3cec
char g_va_142bb6800; // 0x142bb6800
char g_va_142bb6808; // 0x142bb6808
char g_va_142bb6838; // 0x142bb6838
char g_va_142bb6840; // 0x142bb6840
char g_va_143171a90; // 0x143171a90
char g_va_143171a98; // 0x143171a98
char g_va_143171aa0; // 0x143171aa0
char g_va_143171aa8; // 0x143171aa8
char g_va_1431a5c38; // 0x1431a5c38
char g_va_1431c158c; // 0x1431c158c
char g_va_1431c1590; // 0x1431c1590
char g_va_1431c15a0; // 0x1431c15a0
char g_va_1431c15a8; // 0x1431c15a8
char g_va_1431c15b0; // 0x1431c15b0
char g_va_1431c15c0; // 0x1431c15c0
char g_va_1431c15c8; // 0x1431c15c8
char g_va_14277c2bc; // 0x14277c2bc
char g_va_14280b5d8; // 0x14280b5d8
char g_va_14280b610; // 0x14280b610
char g_va_1425e5640; // 0x1425e5640
char g_va_14280b620; // 0x14280b620
char g_va_14280b668; // 0x14280b668
char g_va_14280b67c; // 0x14280b67c
char g_va_14280b688; // 0x14280b688
char g_va_14280b6c0; // 0x14280b6c0
char g_va_1425eaf08; // 0x1425eaf08
char g_va_14280b6e0; // 0x14280b6e0
char g_va_14280b730; // 0x14280b730

void sub_14191D6B0(void* dst);
void sub_140200320(void* dst, const void* src, uint64_t len);
void sub_140200210(void* dst, const void* src, uint64_t len);
void sub_140CC61A0(void* dst, void* src);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
void sub_14020A260(void* ptr, uint64_t size);
int32_t sub_140500070(const void* a, const void* b, uint64_t len);
void sub_141662F70(void* arr, uint32_t extra, void* allocCtx);
void sub_1406CEB70(void* view, uint8_t typeTag);
uint8_t sub_1406CD030(void* view, uint32_t idx);
void sub_1416736B0(void* owner, uint32_t idx);
void sub_1406CD240(const char* name, const char* desc, uint32_t scope, const char* defaultVal,
                   void* callback, uint32_t flags, uint8_t a7, void* a8, uint8_t a9);
uint32_t sub_1418C3160(void* luaState);
void* sub_140963720(void** outErr, void* luaState, uint32_t idx, int32_t flag, uint8_t a5, uint8_t a6);
void sub_140591520(void* luaState, const char* msg);
void sub_1405DFA10(int32_t mode, int32_t arg, uint32_t id, char* outBuf, uint32_t bufSize);
void sub_14058FC10(void* luaState, const char* str);
void sub_14186EE60(void* dst, const void* src);
void sub_14160BCF0(void);
void sub_141098D10(void);
}

namespace {

struct BlzOwnedString {
    char* data;
    uint64_t len;
    int64_t cap;
};

struct StrView {
    const char* data;
    uint64_t len;
};

struct GroupMsgSrc {
    uint64_t header;
    uint8_t pad08[0x18];
    StrView* kindView;
    uint32_t kindTag;
    uint8_t pad2C[0x1c];
    const char* strA;
    uint64_t strALen;
    uint8_t pad58[0x18];
    const char* strB;
    uint64_t strBLen;
    uint8_t pad80[0x18];
    const char* strC;
    uint64_t strCLen;
    uint8_t padA8[0x30];
    StrView* tailView;
    uint8_t padE0[0x28];
    uint32_t tailCode;
};

struct GroupMsgDst {
    uint64_t header;
    uint8_t strA[0x28];
    uint8_t strB[0x30];
    uint8_t strC[0x28];
    uint8_t strD[0x28];
    uint8_t groupFlag;
    uint8_t padB1[0x03];
    uint32_t tailCode;
};

struct FourStringHolder {
    uint8_t pad00[0x08];
    BlzOwnedString first;
    uint8_t pad20[0x10];
    BlzOwnedString second;
    uint8_t pad48[0x10];
    uint8_t hasSecond;
    uint8_t pad59[0x07];
    BlzOwnedString third;
    uint8_t pad78[0x10];
    BlzOwnedString fourth;
    uint8_t padA0[0x1c];
    uint8_t flagBC;
    uint8_t padBD[0x0b];
    uint8_t flagC8;
    uint8_t padC9[0x0f];
    uint8_t flagD8;
    uint8_t padD9[0x08];
    uint8_t flagE1;
};

struct SmallPtrList {
    uint32_t count;
    uint32_t pad04;
    uint64_t* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t reserveFlag;
    uint8_t pad1C[0x64];
    int32_t pendingInline;
};

struct CVarEntry {
    uint8_t pad00[0x50];
    const char* value;
    uint8_t pad58[0x04];
    int32_t intValue;
    uint8_t pad60[0x20];
    const char* defaultValue;
};

struct CVarView {
    CVarEntry* var;
    uint8_t active;
};

struct CVarListenerList {
    uint8_t pad00[0x68];
    void** items;
    uint32_t count;
};

struct ItemSlotObj {
    uint8_t pad00[0x578];
    uint32_t entryId;
};

struct EntryBlock128 {
    uint32_t id;
    uint8_t flags[5];
    uint8_t pad09[0x07];
    uint8_t body[0x70];
};

static bool cvar_is_default(const CVarEntry* var) {
    if (var->defaultValue == nullptr) {
        return false;
    }
    return std::strcmp(var->value, var->defaultValue) == 0;
}

static void free_if_heap_str(const BlzOwnedString* str) {
    if (str->cap >= 0) {
        sub_14020B190(str->data, &g_va_142be49a0, -6, 0);
    }
}

} // namespace

// 0x1419200d0 (1632B) - sub_1419200D0
void* sub_1419200D0(void* dstPtr, const void* srcPtr) {
    auto* dst = static_cast<GroupMsgDst*>(dstPtr);
    const auto* src = static_cast<const GroupMsgSrc*>(srcPtr);

    sub_14191D6B0(dst);
    dst->header = src->header;
    sub_140200320(dst->strA, src->strA, src->strALen);

    if (src->strBLen == 0) {
        uint8_t tmp[0x30];
        tmp[0x28] = 0;
        sub_140CC61A0(dst->strB, tmp);
        if (tmp[0x28] != 0) {
            auto* owned = reinterpret_cast<const BlzOwnedString*>(tmp);
            free_if_heap_str(owned);
        }
    } else {
        uint8_t tmp[0x30];
        tmp[0x28] = 1;
        sub_140200210(tmp, src->strB, src->strBLen);
        sub_140CC61A0(dst->strB, tmp);
        if (tmp[0x28] != 0) {
            auto* owned = reinterpret_cast<const BlzOwnedString*>(tmp);
            free_if_heap_str(owned);
        }
    }

    sub_140200320(dst->strC, src->strC, src->strCLen);

    uint32_t expectedTag = *reinterpret_cast<const uint32_t*>(&g_va_1428bbd3c);
    uint8_t isGroup = 3;
    if (src->kindTag == expectedTag) {
        uint64_t len = src->kindView->len;
        uint64_t cmpLen = (len > 5) ? 5 : len;
        if (cmpLen == 0 || sub_140500070(src->kindView->data, &g_va_1425f3cec, cmpLen) == 0) {
            if (len == 5) {
                isGroup = 0;
            }
        }
    }
    dst->groupFlag = isGroup;
    sub_140200320(dst->strD, src->tailView->data, src->tailView->len);
    dst->tailCode = src->tailCode;
    return dst;
}

// 0x1418fa910 (1117B) - sub_1418FA910
void* sub_1418FA910(void* objPtr, uint8_t flags) {
    auto* obj = static_cast<FourStringHolder*>(objPtr);
    obj->flagE1 = 0;
    obj->flagD8 = 0;
    obj->flagC8 = 0;
    obj->flagBC = 0;
    free_if_heap_str(&obj->fourth);
    free_if_heap_str(&obj->third);
    if (obj->hasSecond != 0) {
        free_if_heap_str(&obj->second);
    }
    obj->hasSecond = 0;
    free_if_heap_str(&obj->first);
    if ((flags & 1) != 0) {
        sub_14020A260(obj, 0xe8);
    }
    return obj;
}

// 0x14165e0f0 (772B) - sub_14165E0F0
void sub_14165E0F0(void* listPtr, void* unusedArg, void* allocCtx) {
    (void)unusedArg;
    auto* list = static_cast<SmallPtrList*>(listPtr);
    uint64_t inlineCopy[4];
    uint32_t inlineCount = static_cast<uint32_t>(list->pendingInline);
    if (inlineCount > 4) {
        inlineCount = 4;
    }
    if (inlineCount != 0) {
        std::memcpy(inlineCopy, listPtr, static_cast<size_t>(inlineCount) * sizeof(uint64_t));
    }

    auto* srcBase = static_cast<uint64_t*>(listPtr);
    list->count = 0;
    list->data = nullptr;
    list->cap = 0;
    list->reserveFlag = 0;

    sub_141662F70(list, inlineCount, allocCtx);
    for (uint32_t i = 0; i < inlineCount; ++i) {
        list->data[list->count + i] = inlineCopy[i];
    }
    list->count += inlineCount;

    uint32_t remCount = static_cast<uint32_t>(list->pendingInline) - inlineCount;
    sub_141662F70(list, remCount, allocCtx);
    uint64_t* remSrc = srcBase + inlineCount;
    for (uint32_t i = 0; i < remCount; ++i) {
        list->data[list->count + i] = remSrc[i];
    }
    list->count += remCount;
    list->pendingInline = -1;
}

// 0x1416729a0 (718B) - sub_1416729A0
void sub_1416729A0(void) {
    uint32_t pair[2];
    std::memcpy(pair, &g_va_142bb6838, sizeof(pair));

    CVarEntry* varA8 = *reinterpret_cast<CVarEntry**>(&g_va_143171aa8);
    *reinterpret_cast<int32_t*>(&g_va_1431a5c38) = varA8->intValue;

    CVarEntry* var90 = *reinterpret_cast<CVarEntry**>(&g_va_143171a90);
    CVarView view{};
    view.var = var90;
    view.active = 1;
    uint8_t firstByte = 0;
    if (var90 != nullptr) {
        firstByte = static_cast<uint8_t>(var90->value[0]);
    }
    if (var90 == nullptr || firstByte != 2) {
        sub_1406CEB70(&view, firstByte);
    }

    uint32_t mask = pair[0];
    for (uint32_t bit = 0; bit < 2; ++bit) {
        if (sub_1406CD030(&view, bit) != view.active) {
            mask |= (1u << bit);
        } else {
            mask &= ~(1u << bit);
        }
    }
    pair[0] = mask;

    CVarEntry* varA0 = *reinterpret_cast<CVarEntry**>(&g_va_143171aa0);
    pair[1] = cvar_is_default(varA0) ? static_cast<uint32_t>(-1) : static_cast<uint32_t>(varA0->intValue);

    CVarEntry* var98 = *reinterpret_cast<CVarEntry**>(&g_va_143171a98);
    uint32_t val98 = cvar_is_default(var98) ? static_cast<uint32_t>(-1) : static_cast<uint32_t>(var98->intValue);

    std::memcpy(&g_va_142bb6838, pair, sizeof(pair));
    *reinterpret_cast<uint32_t*>(&g_va_142bb6840) = val98;

    auto* listeners = *reinterpret_cast<CVarListenerList**>(&g_va_142bb6808);
    if (listeners == nullptr) {
        return;
    }
    void* target = &g_va_142bb6800;
    uint32_t found = listeners->count;
    for (uint32_t i = 0; i < listeners->count; ++i) {
        uint32_t revIdx = listeners->count - i - 1;
        if (listeners->items[revIdx] == target) {
            found = revIdx;
            break;
        }
    }
    if (found < listeners->count) {
        sub_1416736B0(listeners, found);
    }
}

// 0x141816350 (605B) - sub_141816350
void sub_141816350(void) {
    *reinterpret_cast<uint8_t*>(&g_va_1431c158c) = 0xff;
    std::memset(&g_va_1431c1590, 0, 0x10);
    *reinterpret_cast<uint64_t*>(&g_va_1431c15a0) = 0;
    *reinterpret_cast<uint32_t*>(&g_va_1431c15a8) = 0;
    std::memset(&g_va_1431c15b0, 0, 0x10);
    *reinterpret_cast<uint64_t*>(&g_va_1431c15c0) = 0;
    *reinterpret_cast<uint32_t*>(&g_va_1431c15c8) = 0;

    sub_1406CD240(&g_va_14280b610, &g_va_14280b5d8, 0, &g_va_14277c2bc, nullptr, 5, 0, nullptr, 0);
    sub_1406CD240(&g_va_14280b668, &g_va_14280b620, 0, &g_va_1425e5640, nullptr, 5, 0, nullptr, 0);
    sub_1406CD240(&g_va_14280b6c0, &g_va_14280b688, 0, &g_va_14280b67c, nullptr, 5, 0, nullptr, 0);
    sub_1406CD240(&g_va_14280b730, &g_va_14280b6e0, 0, &g_va_1425eaf08, nullptr, 5, 0, nullptr, 0);
}

// 0x1418c2560 (514B) - sub_1418C2560
int32_t sub_1418C2560(void* luaState) {
    void* errMsg = nullptr;
    uint32_t idx = sub_1418C3160(luaState);
    void* item = sub_140963720(&errMsg, luaState, idx, 1, 0, 0);
    if (errMsg != nullptr) {
        sub_140591520(luaState, static_cast<const char*>(errMsg));
        item = nullptr;
    }
    char pathBuf[0x104];
    auto* slot = static_cast<const ItemSlotObj*>(item);
    sub_1405DFA10(1, 3, slot->entryId, pathBuf, sizeof(pathBuf));
    sub_14058FC10(luaState, pathBuf);
    return 1;
}

// 0x14186ea00 (509B) - sub_14186EA00
void* sub_14186EA00(void* beginPtr, void* endPtr, void* outPtr) {
    auto* src = static_cast<const EntryBlock128*>(beginPtr);
    auto* end = static_cast<const EntryBlock128*>(endPtr);
    auto* dst = static_cast<EntryBlock128*>(outPtr);
    while (src != end) {
        if (dst != nullptr) {
            dst->id = src->id;
            for (int i = 0; i < 5; ++i) {
                dst->flags[i] = src->flags[i];
            }
            sub_14186EE60(dst->body, src->body);
        }
        ++src;
        ++dst;
    }
    return dst;
}

// 0x14192ca10 (506B) - sub_14192CA10
void sub_14192CA10(void) {
    sub_14160BCF0();
    sub_141098D10();
}

// 0x1417264e0 (492B) - sub_1417264E0
void* sub_1417264E0(void* objPtr, uint8_t flags) {
    auto* rawSlot = reinterpret_cast<uintptr_t*>(static_cast<uint8_t*>(objPtr) + 0x30);
    uintptr_t raw = *rawSlot;
    void* target = ((raw & 1) != 0) ? reinterpret_cast<void*>(raw & ~uintptr_t{1}) : static_cast<void*>(rawSlot);
    if (target != nullptr) {
        using DtorFn = void (*)(void*, int32_t);
        auto vtbl = *reinterpret_cast<DtorFn**>(target);
        vtbl[0](target, 0);
        if ((*rawSlot & 1) != 0) {
            void* heapPtr = reinterpret_cast<void*>(*rawSlot & ~uintptr_t{1});
            sub_14020B190(heapPtr, nullptr, -6, 0);
        }
        *rawSlot = 1;
    }
    if ((flags & 1) != 0) {
        sub_14020A260(objPtr, 0x58);
    }
    return objPtr;
}
