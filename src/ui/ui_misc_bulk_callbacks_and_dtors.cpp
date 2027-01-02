#include "wow/ui.h"

#include <cstdint>

extern "C" {
char g_va_142bc0b30; // 0x142bc0b30
char g_va_1431fa4b0; // 0x1431fa4b0
char g_va_1431fa720; // 0x1431fa720
char g_va_1425e1a15; // 0x1425e1a15
char g_va_1426d8bd0; // 0x1426d8bd0
char g_va_1426d8bd8; // 0x1426d8bd8
char g_va_142d16350; // 0x142d16350
char g_va_142d16540; // 0x142d16540
char g_va_1431709ac; // 0x1431709ac
char g_va_14329d1a8; // 0x14329d1a8
char g_va_14329d1b8; // 0x14329d1b8
char g_va_142bdd658; // 0x142bdd658
char g_va_1431b7560; // 0x1431b7560
char g_va_1431afd58; // 0x1431afd58
char g_va_1428040f0; // 0x1428040f0
char g_va_1431d18cc; // 0x1431d18cc
char g_va_142cfb720; // 0x142cfb720
char g_va_1431ae380; // 0x1431ae380
char g_va_1431ae389; // 0x1431ae389
char g_va_1431ae38a; // 0x1431ae38a
char g_va_142ccc7b0; // 0x142ccc7b0
char g_va_142802fa0; // 0x142802fa0
char g_va_1425e4720; // 0x1425e4720
char g_va_1428c3760; // 0x1428c3760

void* sub_14095DB00(void);
uint32_t sub_1409633D0(void* mgr, void* handler);
void sub_141A19C90(void);
void sub_141A3D4E0(void* elem);
void sub_1407E4C60(void* lockObj);
void sub_1407E4E60(void* lockObj);
void sub_14132BF40(void* obj, char* buf, uint32_t bufSize);
void sub_1415D8E00(uint32_t code, const char* msg);
int32_t sub_14058F500(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
uint16_t sub_1405265E0(void);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outRow);
void sub_14058FC10(void* luaState, const char* str);
void sub_1417CBDA0(void* obj, uint32_t flag);
void sub_1417CF3D0(void);
void sub_14020EAA0(void* logCtx, const char* text);
void sub_14020E220(void* logCtx);
void sub_14109A080(void);
void* sub_141268AF0(void);
const char* sub_140590920(void* luaState, int32_t idx, uint32_t a3);
void sub_141A2C5F0(void* dst, const char* text, uint32_t a3);
uint8_t sub_1401FEC20(void);
void w91b_lua_pushbool_14058f940(void* L, int32_t val);
void* sub_1416B4720(void);
uint32_t sub_14177FCC0(void* rowData, uint32_t index);
void sub_141FD6640(void* obj);
void sub_14109AC00(void);
void sub_14109ABF0(void);
void sub_1416FD330(uint32_t mode);
void sub_1416A5B00(void* tbl, uint32_t id, void* desc, void* cb, uint32_t flag);
void sub_141727800(void);
uint32_t sub_141651850(uint32_t id, uint8_t flag);
void sub_141727330(uint8_t flag, uint32_t a2, const char* str, uint32_t id, uint8_t a5, uint8_t a6);
void sub_140200210(void* dst, const void* src, uint64_t len);
void sub_140228850(void* dst, const void* src);
}

namespace {

struct SlotStateObj {
    uint8_t pad00[0x08];
    uint8_t state[0x78];
    uint8_t flag78;
};

struct UiWindowNode {
    uint32_t id;
    uint8_t pad04[0x34];
    uint64_t ptr38;
    uint64_t ptr40;
    uint64_t ptr48;
    uint8_t pad50[0x08];
    uint16_t word58;
    uint8_t byte5A;
    uint8_t pad5B[0x27];
    uint8_t active82;
};

struct UiGlobalCtx {
    uint8_t pad00[0x3b0];
    int32_t allocCount;
    uint8_t pad3B4[0x11ac];
    void (*onCloseA)(UiWindowNode*);
    uint8_t pad1568[0x90];
    void (*onCloseB)(UiWindowNode*);
    uint8_t pad1600[0x8f8];
    int32_t windowCount;
    uint8_t pad1EFC[0x04];
    UiWindowNode** windows;
};

struct TabEntry {
    uint8_t pad00[0x0c];
    uint8_t flags;
    uint8_t pad0D[0x03];
};

struct TabOwner {
    uint8_t pad00[0x20];
    int32_t* indexPtr;
};

struct AreaFlagObj {
    uint8_t pad00[0x1a8];
    uint32_t areaId;
};

struct DualBufNode {
    uint8_t pad00[0x08];
    void* buf8;
    uint8_t pad10[0x08];
    void* buf18;
};

struct NotifyMeta {
    uint8_t pad00[0x08];
    uint8_t flag8;
    uint8_t flag9;
};

struct NotifyDesc {
    const char* name;
    uint16_t flags;
    uint8_t pad0A[0x06];
};

struct CloneableObj {
    void* vtbl;
    uint64_t tag;
    const void* strData;
    uint64_t strLen;
    uint8_t pad20[0x18];
    uint8_t inner[8];
};

} // namespace

// 0x141a10cd0 (1724B) - sub_141A10CD0
void sub_141A10CD0(void) {
    void* mgr = sub_14095DB00();
    *reinterpret_cast<uint32_t*>(&g_va_142bc0b30) =
        sub_1409633D0(mgr, reinterpret_cast<void*>(&sub_141A19C90));
}

// 0x1419670c0 (1388B) - sub_1419670C0
void sub_1419670C0(void) {
    uint8_t* cur = reinterpret_cast<uint8_t*>(&g_va_1431fa4b0);
    uint8_t* end = reinterpret_cast<uint8_t*>(&g_va_1431fa720);
    while (cur != end) {
        sub_141A3D4E0(cur);
        cur += 0x68;
    }
}

// 0x141896920 (1362B) - sub_141896920
void sub_141896920(void* objPtr, void* unusedArg, void** lockPtr, const uint32_t* statusPtr) {
    (void)unusedArg;
    auto* obj = static_cast<SlotStateObj*>(objPtr);
    void* lockObj = *lockPtr;
    if (lockObj != nullptr) {
        sub_1407E4C60(lockObj);
    }
    if (*statusPtr == 2) {
        char buf[0x100];
        uint32_t neg = (obj->state[0x78] != 0) ? 0xffffffffu : 0u;
        sub_14132BF40(obj->state, buf, sizeof(buf));
        sub_1415D8E00(0x1c7u + neg, buf);
    }
    if (lockObj != nullptr) {
        sub_1407E4E60(lockObj);
    }
}

// 0x1415ccbd0 (1311B) - sub_1415CCBD0
int32_t sub_1415CCBD0(void* luaState) {
    const char* result = &g_va_1425e1a15;
    uint8_t* row = nullptr;
    if (sub_14058F500(luaState, 1) != 0) {
        double num = sub_1405909C0(luaState, 1);
        double minVal = *reinterpret_cast<const double*>(&g_va_1426d8bd8);
        double maxVal = *reinterpret_cast<const double*>(&g_va_1426d8bd0);
        if (static_cast<int16_t>(sub_1405265E0()) <= 0 && num >= minVal && num <= maxVal) {
            void* outRow = nullptr;
            row = sub_1408638B0(&g_va_142d16350, static_cast<int32_t>(num), 0, &outRow);
            if (row != nullptr) {
                int32_t offset = *reinterpret_cast<const int32_t*>(row + 4);
                if (offset != 0) {
                    result = reinterpret_cast<const char*>(row + 4 + offset);
                }
            }
            sub_14058FC10(luaState, result);
            return 1;
        }
    }
    void* outRow = nullptr;
    row = sub_1408638B0(&g_va_142d16540, *reinterpret_cast<const int32_t*>(&g_va_1431709ac), 0, &outRow);
    if (row != nullptr) {
        int32_t offset = *reinterpret_cast<const int32_t*>(row + 4);
        if (offset != 0) {
            result = reinterpret_cast<const char*>(row + 4 + offset);
        }
    } else {
        result = nullptr;
    }
    sub_14058FC10(luaState, result);
    return 1;
}

// 0x141fdb1c0 (1238B) - sub_141FDB1C0
void sub_141FDB1C0(void) {
    auto* ctx = *reinterpret_cast<UiGlobalCtx**>(&g_va_14329d1a8);
    for (int32_t i = 0; i < ctx->windowCount; ++i) {
        UiWindowNode* win = ctx->windows[i];
        if (win->active82 != 0) {
            if (ctx->onCloseB != nullptr) {
                ctx->onCloseB(win);
            }
            if (ctx->onCloseA != nullptr) {
                ctx->onCloseA(win);
            }
            if (win->id != 0x11111111u) {
                win->active82 = 0;
            }
        }
        win->ptr48 = 0;
        win->ptr40 = 0;
        win->ptr38 = 0;
        win->word58 = 0;
        win->byte5A = 0;
        ctx = *reinterpret_cast<UiGlobalCtx**>(&g_va_14329d1a8);
    }
}

// 0x1417cc860 (1150B) - sub_1417CC860
void sub_1417CC860(void* ownerPtr) {
    auto* owner = static_cast<TabOwner*>(ownerPtr);
    auto* table = reinterpret_cast<TabEntry*>(&g_va_1431b7560);
    int32_t idx = *owner->indexPtr;
    if ((table[idx].flags & 1) == 0) {
        sub_1417CBDA0(owner, 1);
        idx = *owner->indexPtr;
        table[idx].flags |= 1;
        sub_1417CF3D0();
    }
}

// 0x1417433b0 (1148B) - sub_1417433B0
void sub_1417433B0(void) {
    void* logCtx = *reinterpret_cast<void**>(&g_va_1431afd58);
    if (logCtx != nullptr) {
        sub_14020EAA0(logCtx, &g_va_1428040f0);
        sub_14020E220(*reinterpret_cast<void**>(&g_va_1431afd58));
    }
}

// 0x141845420 (1136B) - sub_141845420
void sub_141845420(void* unused1, void* unused2, void** lockPtr, const int32_t* codePtr) {
    (void)unused1;
    (void)unused2;
    void* lockObj = *lockPtr;
    if (lockObj != nullptr) {
        sub_1407E4C60(lockObj);
    }
    if (*codePtr >= 2) {
        auto* pending = reinterpret_cast<int32_t*>(&g_va_1431d18cc);
        if (*pending == 0 || --(*pending) == 0) {
            sub_14109A080();
        }
    }
    if (lockObj != nullptr) {
        sub_1407E4E60(lockObj);
    }
}

// 0x1415c3570 (1020B) - sub_1415C3570
int32_t sub_1415C3570(void* luaState) {
    void* player = sub_141268AF0();
    const char* name = sub_140590920(luaState, 1, 0);
    uint8_t guid[0x10];
    sub_141A2C5F0(guid, name, 0);
    int32_t ok = (player != nullptr) ? static_cast<int32_t>(sub_1401FEC20()) : 0;
    w91b_lua_pushbool_14058f940(luaState, ok);
    return 1;
}

// 0x1417898d0 (928B) - sub_1417898D0
uint8_t sub_1417898D0(void) {
    auto* area = static_cast<const AreaFlagObj*>(sub_1416B4720());
    if (area == nullptr || area->areaId == 0) {
        return 0;
    }
    void* outRow = nullptr;
    uint8_t* row = sub_1408638B0(&g_va_142cfb720, static_cast<int32_t>(area->areaId & 0xfffffu), 0, &outRow);
    if (row == nullptr) {
        return 0;
    }
    uint32_t flags = sub_14177FCC0(row + 8, 0);
    return ((flags >> 22) & 1) != 0 ? 1 : 0;
}

// 0x141fcdec0 (908B) - sub_141FCDEC0
void sub_141FCDEC0(void* nodePtr) {
    auto* node = static_cast<DualBufNode*>(nodePtr);
    sub_141FD6640(node);
    using FreeFn = void (*)(void*, void*);
    auto freeFn = *reinterpret_cast<FreeFn*>(&g_va_142bdd658);
    if (node->buf18 != nullptr) {
        auto* ctx = *reinterpret_cast<UiGlobalCtx**>(&g_va_14329d1a8);
        if (ctx != nullptr) {
            --ctx->allocCount;
        }
        freeFn(node->buf18, *reinterpret_cast<void**>(&g_va_14329d1b8));
    }
    if (node->buf8 != nullptr) {
        auto* ctx = *reinterpret_cast<UiGlobalCtx**>(&g_va_14329d1a8);
        if (ctx != nullptr) {
            --ctx->allocCount;
        }
        freeFn(node->buf8, *reinterpret_cast<void**>(&g_va_14329d1b8));
    }
}

// 0x1416fdf50 (826B) - sub_1416FDF50
void sub_1416FDF50(uint8_t flagA, uint8_t flagB) {
    if (*reinterpret_cast<const uint64_t*>(&g_va_1431ae380) != 0) {
        *reinterpret_cast<uint8_t*>(&g_va_1431ae389) = 1;
        *reinterpret_cast<uint8_t*>(&g_va_1431ae38a) = flagA;
        sub_14109AC00();
        return;
    }
    sub_14109ABF0();
    if (flagA != 0 && flagB != 0) {
        sub_1416FD330(0);
    }
}

// 0x141726b60 (809B) - sub_141726B60
void sub_141726B60(void* metaPtr, const uint32_t* idPtr, const int32_t* const* entryPtr, const uint32_t* statusPtr) {
    auto* meta = static_cast<const NotifyMeta*>(metaPtr);
    uint32_t id = *idPtr;
    uint32_t status = *statusPtr;
    if (status == 0) {
        const int32_t* entry = *entryPtr;
        int32_t offset = *entry;
        const char* str = (offset == 0) ? &g_va_1425e1a15 : (reinterpret_cast<const char*>(entry) + offset);
        uint32_t code = sub_141651850(id, 1);
        sub_141727330(1, code, str, id, meta->flag9, meta->flag8);
    } else if (status == 2) {
        NotifyDesc desc{};
        desc.name = &g_va_142802fa0;
        desc.flags = static_cast<uint16_t>(meta->flag8 | (static_cast<uint16_t>(meta->flag9) << 8));
        sub_1416A5B00(&g_va_142ccc7b0, id, &desc, reinterpret_cast<void*>(&sub_141727800), 1);
    }
}

// 0x141fa2600 (731B) - sub_141FA2600
void* sub_141FA2600(const void* srcPtr, void* dstPtr) {
    if (dstPtr == nullptr) {
        return nullptr;
    }
    const auto* src = static_cast<const CloneableObj*>(srcPtr);
    auto* dst = static_cast<CloneableObj*>(dstPtr);
    dst->vtbl = &g_va_1425e4720;
    dst->tag = src->tag;
    sub_140200210(&dst->strData, src->strData, src->strLen);
    sub_140228850(dst->inner, src->inner);
    dst->vtbl = &g_va_1428c3760;
    return dst;
}
