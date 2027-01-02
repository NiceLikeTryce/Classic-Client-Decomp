#include "wow/core.h"
#include <cstdint>

#include <new>
#include <cstring>
extern void CoreLua_PushNumber_14058FBF0(void* L, double val); // 0x14058FBF0
using i32 = std::int32_t;
extern const char* w94f_lua_tostr_140591520(void* L, i32 idx, void* len); // 0x140591520
extern std::int32_t g_coreLuaMode_142BB84B8; // 0x142BB84B8
extern std::int32_t g_coreLuaVal_142BB8508; // 0x142BB8508
extern std::int32_t g_coreLuaVal_142BB850C; // 0x142BB850C
extern std::int32_t g_coreLuaMode_142BB8568; // 0x142BB8568
extern std::int32_t g_coreLuaVal_142BB85B8; // 0x142BB85B8
extern void Obj_Dtor_1406CF160(void* obj); // 0x1406CF160
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void NetCodec_EmitTag_141C00C60(void* writer, std::uint32_t tag); // 0x141C00C60
extern void NetCodec_WriteBytes_14250DD50(void* writer, const char* s, std::uint32_t len); // 0x14250DD50
struct NetBitWriter_Fam019;
extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetJam_WriteSubStruct_1402AAB90(NetBitWriter_Fam019* bw, const void* guid); // 0x1402AAB90
extern void* RenderCmd_AllocPacket_140494E50(void* stream, std::uint32_t size, std::uint32_t align); // 0x140494E50
extern std::uint32_t RenderCvar_ParseInt_140527D28(const char* s, char** end, int base); // 0x140527D28
extern std::uint32_t g_coreCvarVal_142CB76E0; // 0x142CB76E0
extern std::uint32_t g_coreCvarVal_142CB76DC; // 0x142CB76DC
extern void CoreSub_Free_1402CDE40(void* ptr); // 0x1402CDE40
extern void CoreReset_141052950(std::uint32_t arg); // 0x141052950
extern void CoreReset_141052970(std::uint32_t arg); // 0x141052970
extern void CoreReset_141052990(std::uint32_t arg); // 0x141052990
extern void CoreSub_PreFree_141C7B400(void* ptr); // 0x141C7B400
extern void CoreSub_Free_141C7B3D0(void* ptr); // 0x141C7B3D0
extern void CoreCvar_Apply_14149A4C0(std::uint32_t val); // 0x14149A4C0
struct CoreEventSinkTable;
extern CoreEventSinkTable* CoreEvent_GetSinkTable_1414BB640(); // 0x1414BB640
extern const void* CoreEvent_ConvertArg_140A52C30(void* scratch, std::uint64_t arg); // 0x140A52C30
extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B91B0
extern void CoreCvar_Apply_1408AAE60(std::uint32_t val); // 0x1408AAE60
extern void CoreSub_Free_1414A26C0(void* ptr); // 0x1414A26C0
extern void* g_coreSingleton_142CBEB20; // 0x142CBEB20
extern void* g_coreSingleton_142F41FC0; // 0x142F41FC0
extern void* g_coreSingleton_142F42168; // 0x142F42168

// 0x14171A3F0 (59B)
int CoreLua_PushWhenReady_14171A3F0(void* L) {
    if (g_coreLuaMode_142BB84B8 != 2) {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>("KBSetup_GetLanguageCount() failed because setup is not loaded"));
        return 0;
    }
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaVal_142BB8508));
    return 1;
}

// 0x14171A640 (59B)
int CoreLua_PushWhenReady_14171A640(void* L) {
    if (g_coreLuaMode_142BB84B8 != 2) {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>("KBSetup_GetCategoryCount() failed because setup is not loaded"));
        return 0;
    }
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaVal_142BB850C));
    return 1;
}

// 0x14171AE90 (59B)
int CoreLua_PushWhenReady_14171AE90(void* L) {
    if (g_coreLuaMode_142BB8568 != 2) {
        w94f_lua_tostr_140591520(L, 0, const_cast<char*>("KBQuery_GetArticleHeaderCount() failed because query is not loaded"));
        return 0;
    }
    CoreLua_PushNumber_14058FBF0(L, static_cast<double>(g_coreLuaVal_142BB85B8));
    return 1;
}

// 0x1406CEEB0 (44B)
void CoreNode_DestroyFree_1406CEEB0(void*, void* node) {
    Obj_Dtor_1406CF160(node);
    sub_14020B190(node, ".?AV?$TSHashTable@UCONSOLECOMMAND@@VHASHKEY_CONSTSTRI@@$07@@", -2, 0);
}

// 0x140A15340 (44B)
void CoreNode_DestroyFree_140A15340(void*, void* node) {
    Obj_Dtor_1406CF160(node);
    sub_14020B190(node, ".?AV?$TSHashTable@UBATCHEDRENDERFONTDESC@@VHASHKEY_PTR@@$07@@", -2, 0);
}

// 0x1411DA180 (44B)
void CoreNode_DestroyFree_1411DA180(void*, void* node) {
    Obj_Dtor_1406CF160(node);
    sub_14020B190(node, ".?AV?$TSHashTable@UNETSELSOCKPTR@OsNet@@VHASHKEY_NONE@@$07@@", -2, 0);
}

// 0x141666B70 (44B)
void CoreNode_DestroyFree_141666B70(void*, void* node) {
    Obj_Dtor_1406CF160(node);
    sub_14020B190(node, ".?AV?$TSHashTable@UAUTOCOMPLETE_CHARACTER_HASHNODE@CGAutoCompleteName@@VCHashKeyGUID@@$07@@", -2, 0);
}

// 0x14250C610 (83B)
struct CoreStrSpan { const char* ptr; std::uint32_t len; };
void NetCodec_EmitSpan_14250C610(std::uint8_t* obj, const CoreStrSpan* span) {
    void* writer = obj + 0x30;
    const char* s = span->ptr ? span->ptr : "";
    std::uint32_t len = span->ptr ? span->len : 0u;
    NetCodec_EmitTag_141C00C60(writer, 5u);
    NetCodec_WriteBytes_14250DD50(writer, s, len);
}

// 0x14250CF60 (83B)
void NetCodec_EmitSpan_14250CF60(std::uint8_t* obj, const CoreStrSpan* span) {
    void* writer = obj + 0x30;
    const char* s = span->ptr ? span->ptr : "";
    std::uint32_t len = span->ptr ? span->len : 0u;
    NetCodec_EmitTag_141C00C60(writer, 5u);
    NetCodec_WriteBytes_14250DD50(writer, s, len);
}

// 0x140A96560 (54B)
bool NetJam_WriteGuidMsg_140A96560(const std::uint8_t* msg, NetBitWriter_Fam019* bw) {
    NetBit_WriteUInt32_1405B9110(bw, 0x32A1u);
    NetJam_WriteSubStruct_1402AAB90(bw, msg + 0x20);
    return true;
}

// 0x1424CABD0 (54B)
bool NetJam_WriteGuidMsg_1424CABD0(const std::uint8_t* msg, NetBitWriter_Fam019* bw) {
    NetBit_WriteUInt32_1405B9110(bw, 0x306Du);
    NetJam_WriteSubStruct_1402AAB90(bw, msg + 0x20);
    return true;
}

// 0x1424CAE10 (54B)
bool NetJam_WriteGuidMsg_1424CAE10(const std::uint8_t* msg, NetBitWriter_Fam019* bw) {
    NetBit_WriteUInt32_1405B9110(bw, 0x3063u);
    NetJam_WriteSubStruct_1402AAB90(bw, msg + 0x20);
    return true;
}

// 0x1408BBB00 (80B)
std::uint8_t* CoreSlice144_Copy_1408BBB00(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::size_t n = static_cast<std::size_t>(last - first) / 144u * 144u;
    std::memmove(dst, first, n);
    return dst + n;
}

// 0x140A52AE0 (80B)
std::uint8_t* CoreSlice144_Copy_140A52AE0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* dst) {
    std::size_t n = static_cast<std::size_t>(last - first) / 144u * 144u;
    std::memmove(dst, first, n);
    return dst + n;
}

// 0x140487330 (79B)
void RenderCmd_Emit4Args_140487330(std::uint8_t* ctx, std::uint32_t a, std::uint32_t b, std::uint32_t c) {
    auto* p = static_cast<std::uint32_t*>(RenderCmd_AllocPacket_140494E50(ctx + 0x20, 0x18u, 0x8u));
    p[0] = 0x30u;
    p[1] = 0x18u;
    p[2] = a;
    p[3] = b;
    p[4] = c;
}

// 0x140487380 (79B)
void RenderCmd_Emit4Args_140487380(std::uint8_t* ctx, std::uint32_t a, std::uint32_t b, std::uint32_t c) {
    auto* p = static_cast<std::uint32_t*>(RenderCmd_AllocPacket_140494E50(ctx + 0x40, 0x18u, 0x8u));
    p[0] = 0x30u;
    p[1] = 0x18u;
    p[2] = a;
    p[3] = b;
    p[4] = c;
}

// 0x1403E0AE0 (78B)
bool CoreCvar_SetClamped_1403E0AE0(void*, void*, const char* s) {
    int base = (s != nullptr && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) ? 16 : 10;
    std::uint32_t v = RenderCvar_ParseInt_140527D28(s, nullptr, base);
    if (v >= 1u && v <= 7u) v = 8u;
    g_coreCvarVal_142CB76E0 = v;
    return true;
}

// 0x1403E0B30 (78B)
bool CoreCvar_SetClamped_1403E0B30(void*, void*, const char* s) {
    int base = (s != nullptr && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) ? 16 : 10;
    std::uint32_t v = RenderCvar_ParseInt_140527D28(s, nullptr, base);
    if (v >= 1u && v <= 7u) v = 8u;
    g_coreCvarVal_142CB76DC = v;
    return true;
}

#pragma pack(push, 1)
struct CoreMember_ClearPtr_14039CB80_Layout {
    std::uint8_t pad_0[0x10];
    void* field_10;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x14039CB80 (37B)
void CoreMember_ClearPtr_14039CB80(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_ClearPtr_14039CB80_Layout*>(obj);
    void** slot = &s->field_10;
    if (*slot != nullptr) {
        CoreSub_Free_1402CDE40(*slot);
        *slot = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreMember_ClearPtr_1414A5860_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1414A5860 (37B)
void CoreMember_ClearPtr_1414A5860(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_ClearPtr_1414A5860_Layout*>(obj);
    void** slot = &s->field_8;
    if (*slot != nullptr) {
        CoreSub_Free_1402CDE40(*slot);
        *slot = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreMember_ClearPtr_1414BEF90_Layout {
    std::uint8_t pad_0[0x40];
    void* field_40;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1414BEF90 (37B)
void CoreMember_ClearPtr_1414BEF90(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_ClearPtr_1414BEF90_Layout*>(obj);
    void** slot = &s->field_40;
    if (*slot != nullptr) {
        CoreSub_Free_1402CDE40(*slot);
        *slot = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreMember_ClearPtr_141A673C0_Layout {
    std::uint8_t pad_0[0x28];
    void* field_28;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x141A673C0 (37B)
void CoreMember_ClearPtr_141A673C0(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_ClearPtr_141A673C0_Layout*>(obj);
    void** slot = &s->field_28;
    if (*slot != nullptr) {
        CoreSub_Free_1402CDE40(*slot);
        *slot = nullptr;
    }
}

// 0x140D8E050 (29B)
void CoreReset_Triad_140D8E050() {
    CoreReset_141052950(0u);
    CoreReset_141052970(0u);
    CoreReset_141052990(0u);
}

// 0x140DF6C70 (29B)
void CoreReset_Triad_140DF6C70() {
    CoreReset_141052950(0u);
    CoreReset_141052970(0u);
    CoreReset_141052990(0u);
}

// 0x140E748E0 (29B)
void CoreReset_Triad_140E748E0() {
    CoreReset_141052950(0u);
    CoreReset_141052970(0u);
    CoreReset_141052990(0u);
}

// 0x140EF12D0 (29B)
void CoreReset_Triad_140EF12D0() {
    CoreReset_141052950(0u);
    CoreReset_141052970(0u);
    CoreReset_141052990(0u);
}

// 0x141039220 (29B)
void CoreReset_Triad_141039220() {
    CoreReset_141052950(0u);
    CoreReset_141052970(0u);
    CoreReset_141052990(0u);
}

#pragma pack(push, 1)
struct CoreMember_DestroyPtr_1415241F0_Layout {
    std::uint8_t pad_0[0x38];
    void* field_38;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1415241F0 (46B)
void CoreMember_DestroyPtr_1415241F0(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_DestroyPtr_1415241F0_Layout*>(obj);
    void** slot = &s->field_38;
    if (*slot != nullptr) {
        CoreSub_PreFree_141C7B400(*slot);
        CoreSub_Free_141C7B3D0(*slot);
        *slot = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreMember_DestroyPtr_141524230_Layout {
    std::uint8_t pad_0[0x40];
    void* field_40;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x141524230 (46B)
void CoreMember_DestroyPtr_141524230(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_DestroyPtr_141524230_Layout*>(obj);
    void** slot = &s->field_40;
    if (*slot != nullptr) {
        CoreSub_PreFree_141C7B400(*slot);
        CoreSub_Free_141C7B3D0(*slot);
        *slot = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreMember_DestroyPtr_141524290_Layout {
    std::uint8_t pad_0[0x30];
    void* field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x141524290 (46B)
void CoreMember_DestroyPtr_141524290(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_DestroyPtr_141524290_Layout*>(obj);
    void** slot = &s->field_30;
    if (*slot != nullptr) {
        CoreSub_PreFree_141C7B400(*slot);
        CoreSub_Free_141C7B3D0(*slot);
        *slot = nullptr;
    }
}

// 0x141115950 (68B)
bool CoreCvar_ParseAndApply_141115950(void*, void*, const char* s) {
    int base = (s != nullptr && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) ? 16 : 10;
    std::uint32_t v = RenderCvar_ParseInt_140527D28(s, nullptr, base);
    CoreCvar_Apply_14149A4C0(v);
    return true;
}

// 0x1416083A0 (68B)
bool CoreCvar_ParseAndApply_1416083A0(void*, void*, const char* s) {
    int base = (s != nullptr && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) ? 16 : 10;
    std::uint32_t v = RenderCvar_ParseInt_140527D28(s, nullptr, base);
    CoreCvar_Apply_14149A4C0(v);
    return true;
}

// 0x141047070 (67B)
void CoreEvent_EmitU32_141047070(std::uint32_t val) {
    using Fn = void (*)(std::uint64_t, const void*);
    auto* base = reinterpret_cast<std::uint8_t*>(CoreEvent_GetSinkTable_1414BB640());
    Fn cb = *reinterpret_cast<Fn*>(base + 0x8F30);
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        cb(0x10DECDA9A49CB1F5ULL, CoreEvent_ConvertArg_140A52C30(&scratch, val));
    }
}

// 0x1410683A0 (67B)
void CoreEvent_EmitU32_1410683A0(std::uint32_t val) {
    using Fn = void (*)(std::uint64_t, const void*);
    auto* base = reinterpret_cast<std::uint8_t*>(CoreEvent_GetSinkTable_1414BB640());
    Fn cb = *reinterpret_cast<Fn*>(base + 0x15718);
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        cb(0xE179953A11848CA4ULL, CoreEvent_ConvertArg_140A52C30(&scratch, val));
    }
}

// 0x140226BE0 (65B)
bool CoreCvar_ParseAndApply_140226BE0(void*, void*, const char* s) {
    int base = (s != nullptr && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) ? 16 : 10;
    std::uint32_t v = RenderCvar_ParseInt_140527D28(s, nullptr, base);
    CoreCvar_Apply_1408AAE60(v);
    return true;
}

// 0x1406D46C0 (65B)
bool CoreCvar_ParseAndApply_1406D46C0(void*, void*, const char* s) {
    int base = (s != nullptr && s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) ? 16 : 10;
    std::uint32_t v = RenderCvar_ParseInt_140527D28(s, nullptr, base);
    CoreCvar_Apply_1408AAE60(v);
    return true;
}

// 0x140B81160 (65B)
void CoreRange_ZeroFill_140B81160(std::uint8_t* first, std::uint8_t* last) {
    while (first != last) {
        if (first != nullptr) std::memset(first, 0, 0x800u);
        first += 0x800u;
    }
}

// 0x1414E1FE0 (65B)
void CoreRange_ZeroFill_1414E1FE0(std::uint8_t* first, std::uint8_t* last) {
    while (first != last) {
        if (first != nullptr) std::memset(first, 0, 0x110u);
        first += 0x110u;
    }
}

#pragma pack(push, 1)
struct CoreMember_ClearPtr_14115AFF0_Layout {
    std::uint8_t pad_0[0xD758];
    void* field_D758;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x14115AFF0 (43B)
void CoreMember_ClearPtr_14115AFF0(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_ClearPtr_14115AFF0_Layout*>(obj);
    void** slot = &s->field_D758;
    if (*slot != nullptr) {
        CoreSub_Free_1414A26C0(*slot);
        *slot = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreMember_ClearPtr_14116EAC0_Layout {
    std::uint8_t pad_0[0x138];
    void* field_138;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x14116EAC0 (43B)
void CoreMember_ClearPtr_14116EAC0(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_ClearPtr_14116EAC0_Layout*>(obj);
    void** slot = &s->field_138;
    if (*slot != nullptr) {
        CoreSub_Free_1414A26C0(*slot);
        *slot = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreMember_ClearPtr_1411A7F30_Layout {
    std::uint8_t pad_0[0xE0];
    void* field_E0;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1411A7F30 (43B)
void CoreMember_ClearPtr_1411A7F30(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreMember_ClearPtr_1411A7F30_Layout*>(obj);
    void** slot = &s->field_E0;
    if (*slot != nullptr) {
        CoreSub_Free_1414A26C0(*slot);
        *slot = nullptr;
    }
}

// 0x140616660 (42B)
void CoreSingleton_Destroy_140616660() {
    using DtorFn = void (*)(void*, std::uint32_t);
    void* p = g_coreSingleton_142CBEB20;
    if (p != nullptr) {
        auto** vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<DtorFn>(vt[0])(p, 1u);
        g_coreSingleton_142CBEB20 = nullptr;
    }
}

// 0x141192920 (42B)
void CoreSingleton_Destroy_141192920() {
    using DtorFn = void (*)(void*, std::uint32_t);
    void* p = g_coreSingleton_142F41FC0;
    if (p != nullptr) {
        auto** vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<DtorFn>(vt[0])(p, 1u);
        g_coreSingleton_142F41FC0 = nullptr;
    }
}

// 0x1411C7050 (42B)
void CoreSingleton_Destroy_1411C7050() {
    using DtorFn = void (*)(void*, std::uint32_t);
    void* p = g_coreSingleton_142F42168;
    if (p != nullptr) {
        auto** vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<DtorFn>(vt[0])(p, 1u);
        g_coreSingleton_142F42168 = nullptr;
    }
}
