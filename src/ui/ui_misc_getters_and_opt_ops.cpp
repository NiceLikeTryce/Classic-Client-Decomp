#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_142cfdf80; // 0x142cfdf80
char g_va_142b8e1f0; // 0x142b8e1f0
char g_va_142bb5d94; // 0x142bb5d94
char g_va_142cea640; // 0x142cea640
char g_va_1431ae390; // 0x1431ae390

void sub_14027D160(void* dst, const void* src);
void sub_140A816B0(void* scope);
void sub_1402BCD10(void* scope);
int32_t sub_140863790(void* table, uint32_t col, uint32_t id);
void sub_1406DFFF0(void* mgr);
void sub_1417826C0(void* obj);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outRow);
uint32_t sub_14162C2A0(void* rowData);
uint32_t sub_1417573F0(uint32_t a1, uint8_t a2, uint32_t a3);
uint32_t sub_1416E95A0(void* list);
void* sub_1416E7630(void* list, uint32_t idx);
void sub_1418E9240(void* dst, void* src);
void sub_141037A00(void* opt);
void* sub_1418DBC10(void* luaState, int32_t flag);
void lua_pushnum_14058fbf0(void* L, double val);
uint32_t sub_141850940(void* luaState);
void* sub_140963720(void** outErr, void* luaState, uint32_t idx, int32_t flag, uint8_t a5, uint8_t a6);
void sub_140591520(void* luaState, const char* msg);
}

namespace {

struct StringPairElem {
    uint32_t id;
    uint32_t pad04;
    uint8_t text[0x28];
    uint32_t extra;
};

struct SmallLinkInit {
    uint32_t tagA;
    uint16_t tagB;
    uint16_t pad06;
    uint32_t count;
    uint32_t pad0C;
    void* selfPtr;
    void* nullPtr;
    uint32_t tailVal;
};

struct OptResult {
    uint8_t data[0x18];
    uint8_t hasValue;
    uint8_t pad19[0x07];
};

struct OptProvider {
    void** vtbl;
};

struct OptHolder {
    uint8_t pad00[0x08];
    OptProvider* provider;
};

struct Vec3ModelObj {
    uint8_t pad00[0x318];
    float x;
    float y;
    float z;
};

struct Zero318Obj {
    uint8_t pad00[0x318];
    uint32_t state;
};

} // namespace

// 0x14193ba40 (546B) - sub_14193BA40
void sub_14193BA40(void* dstPtr, const void* srcPtr) {
    if (dstPtr == nullptr) {
        return;
    }
    auto* dst = static_cast<StringPairElem*>(dstPtr);
    const auto* src = static_cast<const StringPairElem*>(srcPtr);
    dst->id = src->id;
    sub_14027D160(dst->text, src->text);
    dst->extra = src->extra;
}

// 0x141819ee0 (208B) - sub_141819EE0
void sub_141819EE0(void) {
    uint8_t scope[0x38];
    sub_140A816B0(scope);
    sub_1402BCD10(scope);
}

// 0x1418338f0 (176B) - sub_1418338F0
void sub_1418338F0(uint32_t id) {
    if (sub_140863790(&g_va_142cfdf80, 0, id) > 0) {
        sub_1406DFFF0(&g_va_142b8e1f0);
    }
}

// 0x14177f1e0 (227B) - sub_14177F1E0
void* sub_14177F1E0(void* objPtr) {
    auto* obj = static_cast<SmallLinkInit*>(objPtr);
    obj->count = 0;
    obj->nullPtr = nullptr;
    obj->selfPtr = &obj->selfPtr;
    obj->tagA = 0;
    obj->tagB = 0;
    sub_1417826C0(obj);
    obj->tailVal = 0;
    return obj;
}

// 0x14162de70 (288B) - sub_14162DE70
uint32_t sub_14162DE70(uint8_t flag, uint32_t param) {
    int32_t id = *reinterpret_cast<const int32_t*>(&g_va_142bb5d94);
    void* outRow = nullptr;
    uint8_t* row = sub_1408638B0(&g_va_142cea640, id, 0, &outRow);
    if (row == nullptr) {
        return 0;
    }
    uint32_t val = sub_14162C2A0(row + 8);
    if (val == 0) {
        return 0;
    }
    return sub_1417573F0(val, flag, param);
}

// 0x1416fd6a0 (128B) - sub_1416FD6A0
void* sub_1416FD6A0(uint32_t index) {
    if (index >= sub_1416E95A0(&g_va_1431ae390)) {
        return nullptr;
    }
    return sub_1416E7630(&g_va_1431ae390, index);
}

// 0x1418e94d0 (208B) - sub_1418E94D0
void* sub_1418E94D0(void* holderPtr, void* outPtr) {
    auto* holder = static_cast<OptHolder*>(holderPtr);
    OptResult tmp{};
    using QueryFn = void (*)(void*, void*);
    reinterpret_cast<QueryFn>(holder->provider->vtbl[0x08 / sizeof(void*)])(holder->provider, &tmp);
    if (tmp.hasValue != 0) {
        sub_1418E9240(outPtr, &tmp);
        if (tmp.hasValue != 0) {
            sub_141037A00(&tmp);
        }
        return outPtr;
    }
    std::memset(outPtr, 0, 0x18);
    return outPtr;
}

// 0x1418db340 (216B) - sub_1418DB340
int32_t sub_1418DB340(void* luaState) {
    auto* obj = static_cast<const Vec3ModelObj*>(sub_1418DBC10(luaState, 0));
    lua_pushnum_14058fbf0(luaState, static_cast<double>(obj->x));
    lua_pushnum_14058fbf0(luaState, static_cast<double>(obj->y));
    lua_pushnum_14058fbf0(luaState, static_cast<double>(obj->z));
    return 3;
}

// 0x14184c9c0 (144B) - sub_14184C9C0
int32_t sub_14184C9C0(void* luaState) {
    void* errMsg = nullptr;
    uint32_t idx = sub_141850940(luaState);
    auto* obj = static_cast<Zero318Obj*>(sub_140963720(&errMsg, luaState, idx, 1, 0, 0));
    if (errMsg != nullptr) {
        sub_140591520(luaState, static_cast<const char*>(errMsg));
        obj = nullptr;
    }
    obj->state = 0;
    return 0;
}
