#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
char g_va_1431f0a50; // 0x1431f0a50
char g_va_1431f1930; // 0x1431f1930
char g_va_1431f1940; // 0x1431f1940
char g_va_14281d0e0; // 0x14281d0e0
char g_va_1431a6f70; // 0x1431a6f70
char g_va_1431a6f78; // 0x1431a6f78
char g_va_1428c36d0; // 0x1428c36d0
char g_va_142bbe190; // 0x142bbe190
char g_va_1425eaa54; // 0x1425eaa54
char g_va_1425e7688; // 0x1425e7688
char g_va_1427e0170; // 0x1427e0170
char g_va_1427c4ff0; // 0x1427c4ff0
char g_va_142820658; // 0x142820658
char g_va_1428210c8; // 0x1428210c8
char g_va_1425ec1f8; // 0x1425ec1f8
char g_va_142814878; // 0x142814878
char g_va_142803170; // 0x142803170
char g_va_142716bd0; // 0x142716bd0

void sub_141946ED0(void* obj);
void sub_14020A260(void* ptr, uint64_t size);
void* sub_14020B0A0(uint32_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
uint32_t sub_141949C30(uint8_t day);
void* sub_141949B00(void* outBuf);
void* sub_141946CF0(void* cal, void* dateInfo, uint32_t val, uint32_t mode);
void sub_1408FE5B0(void* widget, void* data, uint8_t flagA, uint8_t flagB);
uint8_t sub_1403E4EA0(uint8_t flag);
void sub_141A6A840(void* scene, const void* params);
void sub_1407E4C60(void* lockObj);
void sub_1407E4E60(void* lockObj);
void sub_1416BEE90(void* entry);
void sub_14109AE60(void);
void sub_1404E0D10(void* lockObj);
void sub_141F99920(void* list, void* item);
void sub_1404E0D40(void* lockObj);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
uint32_t sub_14097AA80(void);
const char* sub_1409819D0(void* node, const char* attr);
int32_t sub_14050EC84(const char* a, const char* b);
void* sub_141268AF0(void);
int32_t sub_1405908A0(void* luaState, int32_t idx);
uint8_t sub_141803C40(int32_t bag, int32_t slot, void** outBag, uint32_t* outSlot, void* outExtra);
void* sub_1413D0430(void* bag, uint32_t slot);
int32_t sub_14132CB30(void* item);
void sub_14177BD10(const void* guid);
void w91b_lua_pushbool_14058f940(void* L, int32_t val);
float sub_14020CB30(const void* src);
void sub_1406CEE20(uint32_t level, const char* fmt, double a, double b);
void* sub_1418DBC10(void* luaState, int32_t flag);
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* msg, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_141924820(void* obj, uint64_t a, uint64_t b);
void* sub_141BB2730(void);
void* sub_141BD8BC0(void* mgr, void* outId, uint64_t key);
void* sub_141BC4E00(void* idPtr, void* outBuf);
void sub_141BE3530(void* mgr, void* buf, uint64_t a, uint64_t b, uint8_t flag);
void sub_141D8FE00(void* buf);
int32_t sub_14058F530(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, uint32_t a3);
int32_t sub_140590840(void* luaState, int32_t idx);
int8_t* sub_1406D4F80(void);
int32_t sub_141A4E100(const char* name, int32_t tier, uint8_t isRaid);
void lua_pushnum_14058fbf0(void* L, double val);
uint8_t* sub_14077C640(void);
}

namespace {

struct WidgetSlot16 {
    uint8_t* widget;
    uint64_t pad08;
};

struct WidgetState {
    uint8_t pad00[0x1cc];
    uint8_t flag1cc;
    uint8_t pad1CD[0x03];
    void* data1d0;
    uint8_t pad1D8[0x39];
    uint8_t flag211;
};

struct LockIdMsg {
    uint8_t pad00[0x08];
    uint32_t id;
};

struct TaskWrapper {
    void* vtbl;
    void* owner;
    uint32_t param;
    uint32_t pad14;
};

struct TimeoutHolder {
    uint8_t pad00[0x308];
    uint32_t expireAt;
};

struct XmlFlagRoot {
    uint8_t pad00[0x08];
    int32_t state;
    uint8_t pad0C[0x34];
    void* doc;
};

struct ItemDescFlags {
    uint8_t pad00[0x5c];
    uint32_t flags;
};

struct BagItemObj {
    uint8_t pad00[0x10];
    void* guidPtr;
    uint8_t pad18[0x170];
    ItemDescFlags* desc;
    uint8_t pad190[0x742];
    uint16_t lockWord;
};

struct CameraModel {
    const char* (**vtbl)(void*);
    uint8_t pad08[0x344];
    float nearClip;
};

struct DelayedActionObj {
    uint8_t pad00[0x28];
    uint64_t keyA;
    uint8_t activeA;
    uint8_t pad31[0x07];
    uint64_t keyB;
    uint8_t activeB;
};

struct BitRangeInfo {
    uint8_t pad00[0x08];
    uint64_t baseAddr;
    uint8_t pad10[0x20];
    uint32_t elemCount;
    uint8_t pad34[0x0c];
    uint32_t elemStride;
};

struct BitFieldCfg {
    uint8_t pad00[0x50];
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct BitTableWrap {
    uint8_t pad00[0x18];
    const uint8_t* bytes;
};

struct BitCtxRoot {
    uint8_t pad00[0x10];
    BitFieldCfg* cfg;
    uint8_t pad18[0x28];
    BitTableWrap* table;
    uint8_t pad48[0xf8];
    BitRangeInfo* range;
};

static uint32_t fnv1a_32_cal(const char* text) {
    uint32_t hash = 0x811c9dc5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(text); *p != 0; ++p) {
        hash ^= *p;
        hash *= 0x01000193u;
    }
    return hash;
}

} // namespace

// 0x1418fe1b0 (194B) - sub_1418FE1B0
void sub_1418FE1B0(void) {
    void** slot = reinterpret_cast<void**>(&g_va_1431f0a50);
    if (*slot != nullptr) {
        sub_141946ED0(*slot);
        sub_14020A260(*slot, 0x540);
    }
    uint32_t hash = fnv1a_32_cal(&g_va_14281d0e0);
    void* mem = sub_14020B0A0(0x540, 0x1d, &g_va_14281d0e0, hash, 0x9a9, 0);
    uint32_t day = sub_141949C30(0x0d);
    uint8_t dateBuf[0x10];
    void* info = sub_141949B00(dateBuf);
    *slot = sub_141946CF0(mem, info, day, 2);
    *reinterpret_cast<uint64_t*>(&g_va_1431f1940) = 0;
    std::memset(&g_va_1431f1930, 0, 0x10);
}

// 0x1418d43b0 (192B) - sub_1418D43B0
void sub_1418D43B0(void* arrPtr, uint8_t flag) {
    auto* slots = static_cast<WidgetSlot16*>(arrPtr);
    for (int i = 0; i < 3; ++i) {
        auto* widget = reinterpret_cast<WidgetState*>(slots[i].widget);
        if (widget != nullptr) {
            sub_1408FE5B0(widget, widget->data1d0, widget->flag211, flag);
            (void)widget->flag1cc;
        }
    }
}

// 0x141a57830 (192B) - sub_141A57830
void sub_141A57830(void* scene, const uint32_t* pos, float radius) {
    uint8_t buf[0x68]{};
    *reinterpret_cast<uint32_t*>(buf + 0x28) = 6;
    buf[0x2c] = 0;
    std::memcpy(buf + 0x2c, pos, 8);
    std::memcpy(buf + 0x3c, pos + 2, 4);
    std::memcpy(buf + 0x40, &radius, 4);
    *reinterpret_cast<uint32_t*>(buf + 0x44) = 4;
    *reinterpret_cast<uint32_t*>(buf + 0x48) = 4;
    uint8_t prev = sub_1403E4EA0(1);
    sub_141A6A840(scene, buf);
    sub_1403E4EA0(prev);
}

// 0x1416bc7b0 (191B) - sub_1416BC7B0
void sub_1416BC7B0(void* msgPtr, void* unusedArg, void** lockPtr, const int32_t* statusPtr) {
    (void)unusedArg;
    auto* msg = static_cast<const LockIdMsg*>(msgPtr);
    void* lockObj = *lockPtr;
    if (lockObj != nullptr) {
        sub_1407E4C60(lockObj);
    }
    if (*statusPtr == 2) {
        uint8_t* base = *reinterpret_cast<uint8_t**>(&g_va_1431a6f78);
        uint32_t count = *reinterpret_cast<const uint32_t*>(&g_va_1431a6f70);
        for (uint32_t i = 0; i < count; ++i) {
            uint8_t* entry = base + static_cast<size_t>(i) * 0x4698;
            if (*reinterpret_cast<const uint32_t*>(entry) == msg->id) {
                sub_1416BEE90(entry);
                break;
            }
        }
        sub_14109AE60();
    }
    if (lockObj != nullptr) {
        sub_1407E4E60(lockObj);
    }
}

// 0x141fa4500 (191B) - sub_141FA4500
void sub_141FA4500(uint8_t* objPtr, uint32_t param) {
    TaskWrapper task{};
    task.vtbl = &g_va_1428c36d0;
    task.owner = objPtr;
    task.param = param;
    sub_1404E0D10(objPtr + 0xed8);
    sub_141F99920(objPtr + 0xee0, &task);
    sub_1404E0D40(objPtr + 0xed8);

    auto* rawSlot = reinterpret_cast<uintptr_t*>(&task);
    uintptr_t raw = *rawSlot;
    void* target = ((raw & 1) != 0) ? reinterpret_cast<void*>(raw & ~uintptr_t{1}) : static_cast<void*>(rawSlot);
    if (target != nullptr) {
        using DtorFn = void (*)(void*, int32_t);
        auto vtbl = *reinterpret_cast<DtorFn**>(target);
        vtbl[0](target, 0);
        if ((*rawSlot & 1) != 0) {
            sub_14020B190(reinterpret_cast<void*>(*rawSlot & ~uintptr_t{1}), nullptr, -6, 0);
        }
    }
}

// 0x1418d3cf0 (188B) - sub_1418D3CF0
void sub_1418D3CF0(void* objPtr) {
    auto* obj = static_cast<TimeoutHolder*>(objPtr);
    obj->expireAt = sub_14097AA80() + *reinterpret_cast<const uint32_t*>(&g_va_142bbe190);
}

// 0x14171db00 (188B) - sub_14171DB00
int32_t sub_14171DB00(void* rootPtr, void* node, const char* attrName) {
    auto* root = static_cast<const XmlFlagRoot*>(rootPtr);
    if (root->state != 2 || root->doc == nullptr || node == nullptr) {
        return 0;
    }
    const char* val = sub_1409819D0(node, attrName);
    if (val == nullptr) {
        return 0;
    }
    return (sub_14050EC84(val, &g_va_1425eaa54) == 0) ? 1 : 0;
}

// 0x141800310 (182B) - sub_141800310
int32_t sub_141800310(void* luaState) {
    if (sub_141268AF0() == nullptr) {
        return 0;
    }
    int32_t slotArg = sub_1405908A0(luaState, 2);
    int32_t bagArg = sub_1405908A0(luaState, 1);
    void* bagPtr = nullptr;
    uint32_t slotIdx = 0;
    uint8_t extra[0x10];
    if (sub_141803C40(bagArg - 1, slotArg - 1, &bagPtr, &slotIdx, extra) == 0) {
        return 0;
    }
    auto* item = static_cast<BagItemObj*>(sub_1413D0430(bagPtr, slotIdx));
    if (item == nullptr || ((item->desc->flags >> 11) & 1) != 0 || item->lockWord != 0) {
        return 0;
    }
    if (sub_14132CB30(item) == 0) {
        return 0;
    }
    sub_14177BD10(item->guidPtr);
    w91b_lua_pushbool_14058f940(luaState, 1);
    return 1;
}

// 0x141966570 (179B) - sub_141966570
uint8_t sub_141966570(void* unused1, void* unused2, const void* src) {
    (void)unused1;
    (void)unused2;
    float val = sub_14020CB30(src);
    float minVal = *reinterpret_cast<const float*>(&g_va_1425e7688);
    float maxVal = *reinterpret_cast<const float*>(&g_va_1427e0170);
    if (val >= minVal && val <= maxVal) {
        return 1;
    }
    sub_1406CEE20(0, &g_va_142820658,
                  *reinterpret_cast<const double*>(&g_va_1427c4ff0),
                  *reinterpret_cast<const double*>(&g_va_1428210c8));
    return 0;
}

// 0x1418daa30 (176B) - sub_1418DAA30
int32_t sub_1418DAA30(void* luaState) {
    auto* model = static_cast<CameraModel*>(sub_1418DBC10(luaState, 0));
    if (sub_14058F500(luaState, 2) == 0) {
        const char* name = model->vtbl[1](model);
        if (name == nullptr) {
            name = &g_va_1425ec1f8;
        }
        sub_140591520(luaState, &g_va_142814878, name);
        return 0;
    }
    float val = static_cast<float>(sub_1405909C0(luaState, 2));
    model->nearClip = (val < 0.0f) ? 0.0f : val;
    return 0;
}

// 0x14191f880 (176B) - sub_14191F880
void sub_14191F880(void* objPtr) {
    auto* obj = static_cast<DelayedActionObj*>(objPtr);
    if (obj->activeA == 0 || obj->activeB == 0) {
        return;
    }
    if (sub_141924820(obj, obj->keyA, obj->keyB) != nullptr) {
        uint64_t idOut = 0;
        sub_141BD8BC0(sub_141BB2730(), &idOut, obj->keyA);
        void* mgr = sub_141BB2730();
        uint8_t buf[0x40];
        void* info = sub_141BC4E00(&idOut, buf);
        sub_141BE3530(mgr, info, obj->keyA, obj->keyB, 0);
        sub_141D8FE00(buf);
    }
    obj->activeA = 0;
    obj->activeB = 0;
}

// 0x1417284d0 (176B) - sub_1417284D0
int32_t sub_1417284D0(void* luaState) {
    if (sub_14058F530(luaState, 1) == 0) {
        sub_140591520(luaState, &g_va_142803170);
        return 0;
    }
    const char* name = sub_140590920(luaState, 1, 0);
    uint8_t isRaid = (sub_140590840(luaState, 2) != 0) ? 1 : 0;
    int8_t* tiers = sub_1406D4F80();
    int8_t med = 0;
    if (tiers[1] < tiers[0]) {
        med = (tiers[2] < tiers[1]) ? tiers[2] : tiers[1];
    } else {
        med = (tiers[2] < tiers[0]) ? tiers[2] : tiers[0];
    }
    int32_t val = sub_141A4E100(name, med, isRaid);
    lua_pushnum_14058fbf0(luaState, static_cast<double>(val));
    return 1;
}

// 0x1419fc050 (176B) - sub_1419FC050
uint8_t sub_1419FC050(uint64_t addr, const uint8_t* tableBase) {
    auto* ctx = reinterpret_cast<BitCtxRoot*>(sub_14077C640());
    if (ctx->range != nullptr) {
        uint64_t span = static_cast<uint64_t>(ctx->range->elemStride * ctx->range->elemCount);
        if (addr - ctx->range->baseAddr < span) {
            ctx = reinterpret_cast<BitCtxRoot*>(sub_14077C640());
            const BitFieldCfg* cfg = ctx->cfg;
            if (cfg->kind != 4) {
                return 0;
            }
            uint32_t shiftR = 64u - cfg->bitWidth;
            uint32_t shiftL = shiftR - (cfg->bitOffset & 7u);
            uint64_t raw = *reinterpret_cast<const uint64_t*>(addr + (cfg->bitOffset >> 3));
            uint64_t idx = (raw << shiftL) >> shiftR;
            ctx = reinterpret_cast<BitCtxRoot*>(sub_14077C640());
            return ctx->table->bytes[(idx * 5 + reinterpret_cast<uintptr_t>(tableBase)) * 4];
        }
    }
    const uint8_t* meta = *reinterpret_cast<const uint8_t* const*>(&g_va_142716bd0);
    int32_t off = *reinterpret_cast<const int32_t*>(meta + 0x0c);
    return tableBase[addr + static_cast<intptr_t>(off)];
}
