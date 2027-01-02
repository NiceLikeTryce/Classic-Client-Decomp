#include "wow/game.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
static inline T& w100gc_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnResetStr = void (*)(int64_t*);
using FnDtorSub = void (*)(void*);
using FnMoveSub = void (*)(void*, void*);
using FnImGuiModal = uint32_t (*)(uintptr_t, int64_t);
using FnImGuiOpen = int64_t (*)(uint32_t, int64_t, int64_t);
using FnReadGuid = void (*)(uintptr_t, uintptr_t);
using FnReadU16 = void (*)(uintptr_t, uint16_t*);
using FnReadU32 = void (*)(uintptr_t, uint32_t*);
using FnReadU8 = void (*)(uintptr_t, uint8_t*);
using FnReadBytes = void (*)(uintptr_t, uintptr_t, uint64_t);
using FnLuaGetTop = int32_t (*)(uintptr_t);
using FnLuaType = uint32_t (*)(uintptr_t, int64_t);
using FnLuaToUd = uintptr_t* (*)(uintptr_t, int64_t);
using FnUnwrapUnit = uintptr_t (*)(uintptr_t);
using FnReadArgInt = uint32_t (*)(uintptr_t, int64_t, int32_t*);
using FnReadArgBool = uint32_t (*)(uintptr_t, int64_t, uint8_t*);
using FnLuaWhere = void (*)(uintptr_t, int64_t);
using FnTypeNamePtr = const char* (*)(const void*);
using FnTypeDesc = uintptr_t (*)();
using FnTypeDescName = const char* (*)(uintptr_t);
using FnLuaPushF = void (*)(uintptr_t, const char*, ...);
using FnLuaError = int32_t (*)();
using FnLuaPushRet = void (*)(uintptr_t, uint32_t);
using FnLuaMethod3 = void (*)(uintptr_t, int64_t, uint8_t);
using FnLuaGetter1 = uint32_t (*)(uintptr_t);
using FnMemMove = void (*)(void*, const void*, uint64_t);
using FnTabRemove = void (*)(uintptr_t, uint32_t, uint32_t);
using FnImGuiFree = void (*)(void*);
using FnDockDestroy = uint8_t (*)(void*, uintptr_t, uint8_t);

} // namespace

// 0x140AC7780 (733B) - JamMailItemRangeMoveAssign
uint64_t* JamMailItemRangeMoveAssign(uint8_t* first, const uint8_t* last, uintptr_t dst_addr) {
    auto* dst = reinterpret_cast<uint64_t*>(dst_addr);
    auto reset_str = reinterpret_cast<FnResetStr>(0x1423645C0ULL);
    auto dtor_sub = reinterpret_cast<FnDtorSub>(0x140A430E0ULL);
    auto move_sub = reinterpret_cast<FnMoveSub>(0x140B673C0ULL);

    for (uint8_t* src = first; src != last; src += 152, dst += 19) {
        auto* dbytes = reinterpret_cast<uint8_t*>(dst);
        std::memcpy(dbytes, src, 108);
        if (src + 112 != dbytes + 112) {
            reset_str(reinterpret_cast<int64_t*>(dbytes + 112));
            std::memcpy(dbytes + 112, src + 112, 13);
            src[124] = 0;
        }
        if (dbytes + 128 != src + 128) {
            dtor_sub(dbytes + 128);
            move_sub(dbytes + 128, src + 128);
        }
    }
    return dst;
}

// 0x141FD5C90 (732B) - ImGuiBeginPopupModalWrapper
int64_t ImGuiBeginPopupModalWrapper(int32_t id, const int64_t* flags) {
    uintptr_t ctx = w100gc_at<uintptr_t>(0x14329DDA8ULL, 0);
    uintptr_t win = w100gc_at<uintptr_t>(ctx, 7448);
    w100gc_at<uint8_t>(win, 209) = 1;
    int64_t f = *flags;
    uint32_t res = reinterpret_cast<FnImGuiModal>(0x141FE9520ULL)(win, id);
    return reinterpret_cast<FnImGuiOpen>(0x141FD4D60ULL)(res, 1, f);
}

// 0x140C50E30 (732B) - JamGuildRosterEntryRead
bool JamGuildRosterEntryRead(uintptr_t out, uintptr_t stream) {
    reinterpret_cast<FnReadGuid>(0x1402AB370ULL)(stream, out);
    auto read_u16 = reinterpret_cast<FnReadU16>(0x1405B90D0ULL);
    auto read_u32 = reinterpret_cast<FnReadU32>(0x1405B9120ULL);
    auto read_u8 = reinterpret_cast<FnReadU8>(0x1405B9080ULL);

    uint16_t v16 = 0;
    uint32_t v32 = 0;
    uint8_t v8 = 0;
    read_u16(stream, &v16); w100gc_at<uint16_t>(out, 20) = v16;
    read_u16(stream, &v16); w100gc_at<uint16_t>(out, 22) = v16;
    read_u32(stream, &v32); w100gc_at<uint32_t>(out, 24) = v32;
    read_u32(stream, &v32); w100gc_at<uint32_t>(out, 28) = v32;
    read_u16(stream, &v16); w100gc_at<uint16_t>(out, 32) = v16;
    read_u8(stream, &v8);   w100gc_at<uint8_t>(out, 34) = v8;
    read_u8(stream, &v8);
    w100gc_at<uint8_t>(out, 16) = (v8 >= 0x80u) ? 1 : 0;
    uint8_t b1 = static_cast<uint8_t>(v8 << 1);
    w100gc_at<uint8_t>(out, 17) = (b1 >= 0x80u) ? 1 : 0;
    uint8_t b2 = static_cast<uint8_t>(b1 << 1);
    bool flag2 = (b2 >= 0x80u);
    w100gc_at<uint8_t>(out, 18) = flag2 ? 1 : 0;
    w100gc_at<uint8_t>(out, 19) = static_cast<uint8_t>(b2 << 1) >> 7;
    return flag2;
}

// 0x1413A50E0 (730B) - LuaDispatchUnitObjIntBoolMethod
int64_t LuaDispatchUnitObjIntBoolMethod(uintptr_t L, uintptr_t meta, FnLuaMethod3 method) {
    auto get_top = reinterpret_cast<FnLuaGetTop>(0x14058FE00ULL);
    auto lua_where = reinterpret_cast<FnLuaWhere>(0x14058F490ULL);
    auto pushf = reinterpret_cast<FnLuaPushF>(0x1405906B0ULL);
    const char* cls_name = w100gc_at<const char*>(w100gc_at<uintptr_t>(meta, 16), 8);
    const char* fn_name = w100gc_at<const char*>(meta, 8);

    if (get_top(L) == 3) {
        uintptr_t obj = 0;
        auto lua_type = reinterpret_cast<FnLuaType>(0x1405916D0ULL);
        bool ok1 = false;
        if (get_top(L) >= 1) {
            if (lua_type(L, 1) == 0) {
                ok1 = true;
            } else if (lua_type(L, 1) == 7) {
                uintptr_t* ud = reinterpret_cast<FnLuaToUd>(0x140591690ULL)(L, 1);
                obj = reinterpret_cast<FnUnwrapUnit>(0x141437EE0ULL)(*ud);
                ok1 = (obj != 0);
            }
        }
        if (ok1) {
            int32_t arg2 = 0;
            uint8_t arg3 = 0;
            if (reinterpret_cast<FnReadArgInt>(0x141438C00ULL)(L, 2, &arg2)) {
                if (reinterpret_cast<FnReadArgBool>(0x141438DF0ULL)(L, 3, &arg3)) {
                    method(obj, arg2, arg3);
                    return 0;
                }
                lua_where(L, 1);
                const char* t3 = reinterpret_cast<FnTypeNamePtr>(0x141437FB0ULL)(&arg3);
                pushf(L, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", cls_name, fn_name, t3);
            } else {
                lua_where(L, 1);
                const char* t2 = reinterpret_cast<FnTypeNamePtr>(0x141437F60ULL)(&arg2);
                pushf(L, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", cls_name, fn_name, t2);
            }
        } else {
            lua_where(L, 1);
            const char* t1 = reinterpret_cast<FnTypeDescName>(0x1402DB5C0ULL)(reinterpret_cast<FnTypeDesc>(0x1413B5860ULL)());
            pushf(L, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", cls_name, fn_name, t1);
        }
    } else {
        lua_where(L, 1);
        pushf(L, "SYNTAX ERROR - %s:%s : Expected 3 parameters", cls_name, fn_name);
    }
    reinterpret_cast<FnLuaError>(0x14058F7F0ULL)();
    return 0;
}

// 0x1413A2760 (730B) - LuaDispatchUnitObjGetterMethod
int64_t LuaDispatchUnitObjGetterMethod(uintptr_t L, uintptr_t meta, FnLuaGetter1 getter) {
    auto get_top = reinterpret_cast<FnLuaGetTop>(0x14058FE00ULL);
    auto lua_where = reinterpret_cast<FnLuaWhere>(0x14058F490ULL);
    auto pushf = reinterpret_cast<FnLuaPushF>(0x1405906B0ULL);
    const char* cls_name = w100gc_at<const char*>(w100gc_at<uintptr_t>(meta, 16), 8);
    const char* fn_name = w100gc_at<const char*>(meta, 8);

    if (get_top(L) == 1) {
        uintptr_t obj = 0;
        auto lua_type = reinterpret_cast<FnLuaType>(0x1405916D0ULL);
        if (get_top(L) >= 1) {
            if (lua_type(L, 1) == 0 ||
                (lua_type(L, 1) == 7 &&
                 (obj = reinterpret_cast<FnUnwrapUnit>(0x141437EE0ULL)(*reinterpret_cast<FnLuaToUd>(0x140591690ULL)(L, 1))) != 0)) {
                uint32_t ret = getter(obj);
                reinterpret_cast<FnLuaPushRet>(0x1414388F0ULL)(L, ret);
                return 1;
            }
        }
        lua_where(L, 1);
        const char* t1 = reinterpret_cast<FnTypeDescName>(0x1402DB5C0ULL)(reinterpret_cast<FnTypeDesc>(0x1413B5860ULL)());
        pushf(L, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", cls_name, fn_name, t1);
    } else {
        lua_where(L, 1);
        pushf(L, "SYNTAX ERROR - %s:%s : Expected 1 parameter", cls_name, fn_name);
    }
    reinterpret_cast<FnLuaError>(0x14058F7F0ULL)();
    return 0;
}

// 0x140C06BF0 (729B) - JamCalendarInviteSummaryRead
uint8_t JamCalendarInviteSummaryRead(uintptr_t out, uintptr_t stream) {
    auto read_u32 = reinterpret_cast<FnReadU32>(0x1405B9120ULL);
    auto read_u8 = reinterpret_cast<FnReadU8>(0x1405B9080ULL);
    uint32_t v32 = 0;
    uint8_t v8 = 0;

    read_u32(stream, &v32); w100gc_at<uint32_t>(out, 0) = v32;
    read_u32(stream, &v32); w100gc_at<uint32_t>(out, 264) = v32;
    read_u32(stream, &v32); w100gc_at<uint32_t>(out, 268) = v32;
    read_u32(stream, &v32); w100gc_at<uint32_t>(out, 272) = v32;
    read_u32(stream, &v32); w100gc_at<uint32_t>(out, 276) = v32;
    read_u32(stream, &v32); w100gc_at<uint32_t>(out, 280) = v32;
    read_u8(stream, &v8);   w100gc_at<uint8_t>(out, 284) = v8;
    read_u32(stream, &v32); w100gc_at<uint32_t>(out, 288) = v32;

    uint8_t b0 = 0, b1 = 0;
    read_u8(stream, &b0);
    read_u8(stream, &b1);
    uint32_t len = (static_cast<uint32_t>(b0) << 1) | (b1 >> 7);
    w100gc_at<uint32_t>(out, 4) = len;
    if (len < 0x101u) {
        reinterpret_cast<FnReadBytes>(0x1405B97B0ULL)(stream, out + 4, len);
        w100gc_at<uint8_t>(out, 4 + len) = 0;
        if (w100gc_at<uint32_t>(stream, 28) <= w100gc_at<uint32_t>(stream, 24)) {
            const auto* buf = reinterpret_cast<const uint8_t*>(out + 4);
            for (uint32_t i = 0; i < 0x101u; ++i) {
                if (buf[i] == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x141FE0C60 (727B) - ImGuiDockNodeDetachWindow
uint8_t ImGuiDockNodeDetachWindow(uintptr_t node, uintptr_t win, uint32_t next_id) {
    void* g_ctx = w100gc_at<void*>(0x14329DDA8ULL, 0);
    w100gc_at<uint8_t>(win, 1113) &= 0xF6u;
    w100gc_at<uintptr_t>(win, 1144) = 0;
    w100gc_at<uintptr_t>(win, 1016) = 0;
    w100gc_at<uint32_t>(win, 1160) = next_id;
    w100gc_at<uintptr_t>(win, 1048) = win;
    w100gc_at<uintptr_t>(win, 1040) = win;
    w100gc_at<uintptr_t>(win, 1032) = win;
    w100gc_at<uintptr_t>(win, 1024) = win;

    if ((w100gc_at<uint32_t>(win, 12) & 0x800000u) != 0) {
        uintptr_t cur = win;
        do {
            cur = w100gc_at<uintptr_t>(cur, 1016);
            w100gc_at<uintptr_t>(win, 1048) = cur;
        } while ((w100gc_at<uint32_t>(cur, 12) & 0x800000u) != 0);
    }

    int32_t wcnt = w100gc_at<int32_t>(node, 40);
    if (wcnt > 0) {
        auto* arr = w100gc_at<uintptr_t*>(node, 48);
        for (int32_t i = 0; i < wcnt; ++i) {
            if (arr[i] == win) {
                reinterpret_cast<FnMemMove>(0x1404FFE30ULL)(&arr[i], &arr[i + 1], 8ULL * (wcnt - i - 1));
                wcnt = --w100gc_at<int32_t>(node, 40);
                break;
            }
        }
    }

    if (w100gc_at<uintptr_t>(node, 136) == win) {
        w100gc_at<uintptr_t>(node, 136) = 0;
    }
    w100gc_at<uint8_t>(node, 188) |= 0x80u;

    uintptr_t tab_bar = w100gc_at<uintptr_t>(node, 56);
    if (tab_bar) {
        reinterpret_cast<FnTabRemove>(0x14201FE60ULL)(tab_bar, w100gc_at<uint32_t>(win, 8), next_id);
        wcnt = w100gc_at<int32_t>(node, 40);
        if (wcnt <= 1 && (w100gc_at<uint32_t>(node, 8) & 0x800u) == 0) {
            auto free_fn = w100gc_at<FnImGuiFree>(0x142BDE258ULL, 0);
            auto free_tracked = [&](void* ptr) {
                if (!ptr) return;
                void* cur_ctx = w100gc_at<void*>(0x14329DDA8ULL, 0);
                if (cur_ctx) w100gc_at<int32_t>(reinterpret_cast<uintptr_t>(cur_ctx), 944) -= 1;
                free_fn(ptr);
            };
            free_tracked(w100gc_at<void*>(tab_bar, 144));
            free_tracked(w100gc_at<void*>(tab_bar, 8));
            free_tracked(reinterpret_cast<void*>(tab_bar));
            wcnt = w100gc_at<int32_t>(node, 40);
            w100gc_at<uintptr_t>(node, 56) = 0;
        }
    }

    if (wcnt != 0) {
        if (wcnt == 1 && (w100gc_at<uint32_t>(node, 8) & 0x800u) == 0) {
            uintptr_t host = w100gc_at<uintptr_t>(node, 128);
            if (host) {
                uintptr_t rem_win = *w100gc_at<uintptr_t*>(node, 48);
                if (w100gc_at<uint8_t>(host, 206) && w100gc_at<uintptr_t>(node, 16) == 0) {
                    uintptr_t vp = w100gc_at<uintptr_t>(host, 56);
                    w100gc_at<uintptr_t>(vp, 136) = rem_win;
                    w100gc_at<uint32_t>(vp, 0) = w100gc_at<uint32_t>(rem_win, 8);
                    host = w100gc_at<uintptr_t>(node, 128);
                }
                w100gc_at<uint8_t>(rem_win, 210) = w100gc_at<uint8_t>(host, 210);
            }
        }
    } else if ((w100gc_at<uint32_t>(node, 8) & 0xC00u) == 0 &&
               w100gc_at<uint32_t>(win, 1160) != w100gc_at<uint32_t>(node, 0)) {
        return reinterpret_cast<FnDockDestroy>(0x141FDF060ULL)(g_ctx, node, 1);
    }

    uint8_t keep = static_cast<uint8_t>(
        w100gc_at<uintptr_t>(node, 16) ? (w100gc_at<uint32_t>(node, 8) >> 11) : (w100gc_at<uint32_t>(node, 8) >> 10));
    uintptr_t c0 = w100gc_at<uintptr_t>(node, 24);
    uint8_t vis = (c0 && (w100gc_at<uint8_t>(c0, 188) & 1u) != 0) ? 1 : 0;
    if (w100gc_at<int32_t>(node, 40) > 0) vis = 1;
    uintptr_t c1 = w100gc_at<uintptr_t>(node, 32);
    if (c1 && (w100gc_at<uint8_t>(c1, 188) & 1u) != 0) vis = 1;
    w100gc_at<uint8_t>(node, 188) = (w100gc_at<uint8_t>(node, 188) & ~1u) | ((vis | keep) & 1u);
    return vis;
}

} // namespace wow
