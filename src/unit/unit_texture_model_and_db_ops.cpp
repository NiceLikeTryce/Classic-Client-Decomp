#include "wow/unit.h"

#include <cstdint>

extern "C" {
char g_va_14269fdc4; // 0x14269fdc4
char g_va_1427d6a30; // 0x1427d6a30
char g_va_14316b078; // 0x14316b078
char g_va_14316b080; // 0x14316b080
char g_va_142cd3bf0; // 0x142cd3bf0
char g_va_14316b470; // 0x14316b470
char g_va_14316b478; // 0x14316b478

float sub_141A55DB0(void* model);
uint8_t sub_141295210(void* comp);
void sub_1403E58F0(void** slot);
void sub_140A3C850(void* obj);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
void sub_1414BF180(void* tex, uint8_t flag);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outRow);
int8_t sub_14070A1B0(void* row);
int32_t sub_140529284(const char* text);
void sub_1414EAD60(void* ctx, void* entry, uint8_t flag);
void sub_1414EBBA0(void* ctx);
}

namespace {

struct UnitCompOwner {
    void** vtbl;
    uint8_t* inner;
    uint8_t pad10[0x460];
    uint8_t** subObj;
};

struct TextureWrap {
    uint8_t pad00[0x50];
    void* resource;
    uint8_t pad58[0x38];
    uint8_t lockObj[8];
};

struct IdHolder {
    uint8_t pad00[0x10];
    int32_t* idPtr;
};

} // namespace

// 0x141354630 (1996B) - sub_141354630
int32_t sub_141354630(void* objPtr) {
    auto* obj = static_cast<UnitCompOwner*>(objPtr);
    void** vtbl = reinterpret_cast<void**>(obj->subObj[0]);
    using CheckFn = int32_t (*)(void*);
    return (reinterpret_cast<CheckFn>(vtbl[0x80 / sizeof(void*)])(obj->subObj) != 0) ? 1 : 0;
}

// 0x1412a36c0 (1184B) - sub_1412A36C0
float sub_1412A36C0(void* unitPtr) {
    auto* unit = static_cast<UnitCompOwner*>(unitPtr);
    using GetModelFn = void* (*)(void*);
    void* model = reinterpret_cast<GetModelFn>(unit->vtbl[0x2f8 / sizeof(void*)])(unit);
    if (model != nullptr) {
        return sub_141A55DB0(model);
    }
    uint8_t val = sub_141295210(unit->inner + 0x40);
    return static_cast<float>(val) * (*reinterpret_cast<const float*>(&g_va_14269fdc4));
}

// 0x1414be740 (877B) - sub_1414BE740
void sub_1414BE740(void* texPtr, void* deadBuf) {
    auto* tex = static_cast<TextureWrap*>(texPtr);
    void* oldRes = tex->resource;
    tex->resource = nullptr;
    if (oldRes != nullptr) {
        sub_1403E58F0(&oldRes);
    }
    sub_140A3C850(tex->lockObj);
    sub_14020B190(deadBuf, &g_va_1427d6a30, 0x73b, 0);
    sub_1414BF180(tex, 1);

    auto** items = *reinterpret_cast<void***>(&g_va_14316b078);
    uint64_t count = *reinterpret_cast<const uint64_t*>(&g_va_14316b080);
    void** end = items + count;
    for (void** it = items; it != end; ++it) {
        if (*it == tex) {
            void** last = end - 1;
            if (it != last) {
                *it = *last;
            }
            *reinterpret_cast<uint64_t*>(&g_va_14316b080) = count - 1;
            break;
        }
    }
}

// 0x14132bcc0 (846B) - sub_14132BCC0
int32_t sub_14132BCC0(void* holderPtr) {
    auto* holder = static_cast<const IdHolder*>(holderPtr);
    void* outRow = nullptr;
    uint8_t* row = sub_1408638B0(&g_va_142cd3bf0, *holder->idPtr, 0, &outRow);
    if (row == nullptr) {
        return 0;
    }
    return static_cast<int32_t>(sub_14070A1B0(row));
}

// 0x1414eace0 (749B) - sub_1414EACE0
uint8_t sub_1414EACE0(void* ctx, const char* prevStr, const char* nextStr, uint8_t flag) {
    uint8_t prevBool = (prevStr != nullptr && sub_140529284(prevStr) != 0) ? 1 : 0;
    uint8_t nextBool = (sub_140529284(nextStr) != 0) ? 1 : 0;
    if (prevBool != nextBool) {
        uint64_t idx = *reinterpret_cast<const uint64_t*>(&g_va_14316b478);
        uint8_t* base = *reinterpret_cast<uint8_t**>(&g_va_14316b470);
        sub_1414EAD60(ctx, base + idx * 0x28, flag);
        *reinterpret_cast<uint64_t*>(&g_va_14316b478) = 0;
        sub_1414EBBA0(nullptr);
    }
    return 1;
}
