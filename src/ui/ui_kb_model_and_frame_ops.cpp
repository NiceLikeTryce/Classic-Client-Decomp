#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_142bb84b0; // 0x142bb84b0
char g_va_142bb84b8; // 0x142bb84b8
char g_va_142bb84f0; // 0x142bb84f0
char g_va_142801ec0; // 0x142801ec0
char g_va_142801f00; // 0x142801f00
char g_va_14269f970; // 0x14269f970
char g_va_142802868; // 0x142802868
char g_va_1431ae268; // 0x1431ae268
char g_va_1431b94e0; // 0x1431b94e0
char g_va_142bbee40; // 0x142bbee40
char g_va_142bbee58; // 0x142bbee58
char g_va_1425ec1f8; // 0x1425ec1f8
char g_va_142814db8; // 0x142814db8
char g_va_1431f03e8; // 0x1431f03e8
char g_va_1431a6b98; // 0x1431a6b98
char g_va_1431a6ba0; // 0x1431a6ba0
char g_va_142b8de90; // 0x142b8de90
char g_va_1431c12f0; // 0x1431c12f0
char g_va_1427ef328; // 0x1427ef328
char g_va_142bc0cf0; // 0x142bc0cf0
char g_va_1425e1a15; // 0x1425e1a15
char g_va_142803078; // 0x142803078
char g_va_142b8c25c; // 0x142b8c25c
char g_va_1425e4858; // 0x1425e4858
char g_va_142ca86fc; // 0x142ca86fc
char g_va_1425e7688; // 0x1425e7688
char g_va_142823d30; // 0x142823d30
char g_va_1426a9b60; // 0x1426a9b60
char g_va_142823d2c; // 0x142823d2c
char g_va_1425e4a54; // 0x1425e4a54
char g_va_1431efad8; // 0x1431efad8
char g_va_1431efae0; // 0x1431efae0

void sub_140591520(void* luaState, const char* msg, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_14171C870(void* kbMgr, int32_t idx);
const char* sub_1409819D0(void* node, const char* attr);
int32_t sub_140529284(const char* text);
void lua_pushnum_14058fbf0(void* L, double val);
void sub_14058FC10(void* luaState, const char* str);
void sub_14109B2C0(void);
void sub_14109B2D0(void);
void sub_1417CEF30(void* obj, uint32_t flag);
void sub_1417CCB00(void);
void* sub_1418DCF20(void* luaState, int32_t flag);
int32_t sub_14058F530(void* luaState, int32_t idx);
int32_t sub_1405908A0(void* luaState, int32_t idx);
int32_t sub_140590840(void* luaState, int32_t idx);
uint8_t sub_141721990(void* model, uint32_t fileId, uint8_t enableMips);
void w91b_lua_pushbool_14058f940(void* L, int32_t val);
void sub_1406CE1F0(void* cvar, int32_t val, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
void sub_1418E3B30(void* target, int32_t val);
const char* sub_1409BC490(void* tbl, const void* guid, uint32_t a3, uint32_t a4);
const char* sub_14095DD70(void);
const char* sub_14248DB80(uint32_t id);
void* sub_1409BC3A0(const char* name, char* outBuf, uint32_t bufSize, uint32_t flags);
void sub_14109B210(void* outBuf, const char* sender, const char* argA, const char* argB);
uint8_t sub_1413CE6D0(void);
int32_t sub_140590AD0(void* luaState, int32_t idx);
void* sub_140963720(void** outErr, void* luaState, uint32_t idx, int32_t flag, uint8_t a5, uint8_t a6);
void sub_1408EFED0(void* frame, float scale, uint32_t flag);
void* sub_1406CCF60(const char* name);
void sub_14185F810(const void* guid);
void sub_1418941B0(void* begin, void* end, uint64_t count, void* cmp);
void sub_141094B40(void);
void sub_14189D010(void);
}

namespace {

struct IntHashBucket {
    int32_t linkOffset;
    uint8_t pad04[0x0c];
    uintptr_t head;
};

struct IntHashEntry {
    uint8_t pad00[0x28];
    uint32_t key;
    uint8_t pad2C[0x05];
    uint8_t payload[1];
};

struct ModelObjVtbl {
    void* slot0;
    const char* (*getName)(void*);
};

struct ModelObj {
    ModelObjVtbl* vtbl;
};

struct VolOption {
    uint8_t flags;
    uint8_t pad01[0x03];
    uint8_t enabled;
};

struct IntCVar {
    uint8_t pad00[0x5c];
    int32_t value;
};

struct ChatNotifyMsg {
    uint8_t pad00[0x20];
    uint8_t kind;
    uint8_t pad21[0x07];
    uint8_t senderGuid[0x10];
    uint8_t targetGuid[0x10];
    uint32_t argA;
    uint32_t argB;
};

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

struct NormalVecState {
    uint8_t pad00[0x0c];
    float x;
    float y;
    float z;
    uint8_t pad18[0x04];
    float w;
};

static inline float abs_f(float v) {
    return (v < 0.0f) ? -v : v;
}

static inline float sqrt_f(float v) {
    float r = v;
    if (r <= 0.0f) {
        return 0.0f;
    }
    for (int i = 0; i < 6; ++i) {
        r = 0.5f * (r + v / r);
    }
    return r;
}

} // namespace

// 0x14171a680 (387B) - sub_14171A680
int32_t sub_14171A680(void* luaState) {
    auto* state = reinterpret_cast<int32_t*>(&g_va_142bb84b8);
    if (*state != 2) {
        sub_140591520(luaState, &g_va_142801ec0);
        return 0;
    }
    int32_t idx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    void* node = sub_14171C870(&g_va_142bb84b0, idx);
    if (node == nullptr) {
        sub_140591520(luaState, &g_va_142801f00);
        return 0;
    }
    void* root = *reinterpret_cast<void**>(&g_va_142bb84f0);
    int32_t idVal = 0;
    if (*state == 2 && root != nullptr) {
        const char* idText = sub_1409819D0(node, &g_va_14269f970);
        if (idText != nullptr) {
            idVal = sub_140529284(idText);
        }
    }
    lua_pushnum_14058fbf0(luaState, static_cast<double>(idVal));
    const char* caption = nullptr;
    if (*state == 2 && root != nullptr) {
        caption = sub_1409819D0(node, &g_va_142802868);
    }
    sub_14058FC10(luaState, caption);
    return 2;
}

// 0x1416f5f20 (348B) - sub_1416F5F20
void sub_1416F5F20(int32_t enable) {
    if (enable != 0) {
        sub_14109B2C0();
    } else {
        sub_14109B2D0();
    }
    *reinterpret_cast<int32_t*>(&g_va_1431ae268) = enable;
}

// 0x1417ce6f0 (332B) - sub_1417CE6F0
void sub_1417CE6F0(void) {
    sub_1417CEF30(&g_va_1431b94e0, 0);
    sub_1417CCB00();
}

// 0x141912710 (325B) - sub_141912710
uint8_t sub_141912710(uint32_t key, void* outBuf, uint32_t* inOutSize) {
    if (outBuf == nullptr || static_cast<int32_t>(*inOutSize) <= 0) {
        return 0;
    }
    uint32_t bucketCount = *reinterpret_cast<const uint32_t*>(&g_va_142bbee58);
    if (bucketCount == 0xffffffffu) {
        return 0;
    }
    auto* buckets = *reinterpret_cast<const IntHashBucket* const*>(&g_va_142bbee40);
    const IntHashBucket& bucket = buckets[key % bucketCount];
    if ((bucket.head & 1) != 0 || bucket.head == 0) {
        return 0;
    }
    auto* cur = reinterpret_cast<const IntHashEntry*>(bucket.head);
    while ((reinterpret_cast<uintptr_t>(cur) & 1) == 0 && cur != nullptr) {
        if (cur->key == key) {
            uint32_t copyLen = (*inOutSize < 0x12cu) ? *inOutSize : 0x12cu;
            std::memcpy(outBuf, cur->payload, copyLen);
            if (*inOutSize > 0x12cu) {
                *inOutSize = 0x12cu;
            }
            return 1;
        }
        auto* nextSlot = reinterpret_cast<const IntHashEntry* const*>(
            reinterpret_cast<const uint8_t*>(cur) + bucket.linkOffset + 0x08);
        cur = *nextSlot;
    }
    return 0;
}

// 0x1418dbdf0 (320B) - sub_1418DBDF0
int32_t sub_1418DBDF0(void* luaState) {
    auto* model = static_cast<ModelObj*>(sub_1418DCF20(luaState, 0));
    if (sub_14058F530(luaState, 2) == 0) {
        const char* name = model->vtbl->getName(model);
        if (name == nullptr) {
            name = &g_va_1425ec1f8;
        }
        sub_140591520(luaState, &g_va_142814db8, name);
        return 0;
    }
    uint32_t fileId = static_cast<uint32_t>(sub_1405908A0(luaState, 2));
    uint8_t enableMips = (sub_140590840(luaState, 3) == 0) ? 1 : 0;
    uint8_t ok = sub_141721990(model, fileId, enableMips);
    w91b_lua_pushbool_14058f940(luaState, ok);
    return 1;
}

// 0x1418e87e0 (318B) - sub_1418E87E0
void sub_1418E87E0(void* optPtr, void* target, int32_t val) {
    auto* opt = static_cast<const VolOption*>(optPtr);
    if (opt->enabled == 0) {
        return;
    }
    auto* cvar = *reinterpret_cast<IntCVar**>(&g_va_1431f03e8);
    if (cvar == nullptr) {
        return;
    }
    if (val < 0) {
        val = 0;
    } else if (val > 100) {
        val = 100;
    }
    if ((opt->flags & 2) != 0 && cvar->value == val) {
        return;
    }
    sub_1406CE1F0(cvar, val, 1, 0, 0, 1);
    sub_1418E3B30(target, val);
}

// 0x1416b7440 (303B) - sub_1416B7440
void sub_1416B7440(void* msgPtr) {
    auto* msg = static_cast<const ChatNotifyMsg*>(msgPtr);
    auto* slots = reinterpret_cast<void**>(&g_va_1431a6b98);
    void* active = (msg->kind == 1) ? slots[1] : slots[0];
    if (active == nullptr) {
        return;
    }
    void* overrideObj = *reinterpret_cast<void**>(&g_va_1431a6ba0);
    if (overrideObj == nullptr) {
        overrideObj = slots[0];
    }
    if (overrideObj != active) {
        return;
    }
    const char* sender = sub_1409BC490(&g_va_142b8de90, msg->senderGuid, 0, 0);
    const char* target = sub_1409BC490(&g_va_142b8de90, msg->targetGuid, 0, 0);
    if (target == nullptr) {
        return;
    }
    const char* senderName = (sender != nullptr) ? (sender + 1) : sub_14095DD70();
    const char* strB = sub_14248DB80(msg->argB);
    const char* strA = sub_14248DB80(msg->argA);
    char buf[0x132];
    void* out = sub_1409BC3A0(target, buf, sizeof(buf), 0);
    sub_14109B210(out, senderName, strA, strB);
}

// 0x141803db0 (288B) - sub_141803DB0
void* sub_141803DB0(void* outGuidPtr, int32_t idx) {
    auto* outGuid = static_cast<Guid16*>(outGuidPtr);
    if (idx < 0 || idx >= 10 || (idx >= 4 && sub_1413CE6D0() == 0)) {
        outGuid->lo = 0;
        outGuid->hi = 0;
        return outGuid;
    }
    auto* table = reinterpret_cast<const Guid16*>(&g_va_1431c12f0);
    *outGuid = table[idx];
    return outGuid;
}

// 0x141727ef0 (275B) - sub_141727EF0
int32_t sub_141727EF0(void* luaState) {
    if (sub_140590AD0(luaState, 1) != 5) {
        sub_140591520(luaState, &g_va_142803078);
        return 0;
    }
    void* errMsg = nullptr;
    uint32_t token = *reinterpret_cast<const uint32_t*>(&g_va_142ca86fc);
    void* frame = sub_140963720(&errMsg, luaState, 1, 1, 0, 0);
    if (errMsg != nullptr) {
        sub_140591520(luaState, static_cast<const char*>(errMsg));
        frame = nullptr;
    }
    (void)token;
    float curScale = *reinterpret_cast<const float*>(&g_va_142b8c25c);
    float maxScale = *reinterpret_cast<const float*>(&g_va_1425e4858);
    if (!(curScale < maxScale)) {
        curScale = maxScale;
    }
    sub_1408EFED0(frame, curScale, 0);
    return 0;
}

// 0x141a14630 (264B) - sub_141A14630
const char* sub_141A14630(int32_t index) {
    auto* cvar = static_cast<const IntCVar*>(sub_1406CCF60(&g_va_1427ef328));
    if (cvar != nullptr && cvar->value != 0) {
        auto* table = reinterpret_cast<const char* const*>(&g_va_142bc0cf0);
        return table[index];
    }
    return &g_va_1425e1a15;
}

// 0x1416b5090 (262B) - sub_1416B5090
void sub_1416B5090(void* objPtr) {
    Guid16 guid{};
    std::memcpy(&guid, static_cast<const uint8_t*>(objPtr) + 0x10, sizeof(guid));
    sub_14185F810(&guid);
}

// 0x1419e4580 (256B) - sub_1419E4580
int32_t sub_1419E4580(void* statePtr) {
    auto* st = static_cast<NormalVecState*>(statePtr);
    float minW = *reinterpret_cast<const float*>(&g_va_1425e7688);
    float maxW = *reinterpret_cast<const float*>(&g_va_142823d30);
    float w = st->w;
    if (!(w < minW)) {
        minW = (w < maxW) ? w : maxW;
    }
    st->w = minW;

    float eps = *reinterpret_cast<const float*>(&g_va_1426a9b60);
    if (abs_f(st->x) < eps) {
        if (abs_f(st->y) < eps) {
            float unit = *reinterpret_cast<const float*>(&g_va_1425e4858) /
                sqrt_f(*reinterpret_cast<const float*>(&g_va_142823d2c));
            float negUnit = unit * (*reinterpret_cast<const float*>(&g_va_1425e4a54));
            st->x = negUnit;
            st->y = negUnit;
            st->z = unit;
            return 0;
        }
        st->x = 0.0f;
    }
    if (abs_f(st->y) < eps) {
        st->y = 0.0f;
    }
    if (abs_f(st->z) < eps) {
        st->z = 0.0f;
    }
    return 1;
}

// 0x14189dc70 (254B) - sub_14189DC70
void sub_14189DC70(void) {
    uint32_t count = *reinterpret_cast<const uint32_t*>(&g_va_1431efad8);
    if (count > 1) {
        uint8_t* base = *reinterpret_cast<uint8_t**>(&g_va_1431efae0);
        uint8_t* end = base + static_cast<size_t>(count) * 0x288;
        sub_1418941B0(base, end, static_cast<uint64_t>(count), reinterpret_cast<void*>(&sub_14189D010));
    }
    sub_141094B40();
}
