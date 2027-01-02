#include "wow/net.h"
#include <cstdint>

struct NetGuid16 { std::uint64_t lo, hi; };
struct NetJamArrayView { void* data; std::uint32_t count; std::uint32_t cap; };
struct NetBitWriter_Fam019;
struct NetBitWriterRef_Fam019 { NetBitWriter_Fam019* bw; std::uint16_t flags; };
struct CoreEventSinkTable;
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadGuid_1402AA770(void* ds, NetGuid16* outGuid); // 0x1402AA770
extern void NetJamArray_Resize_140B76040(NetJamArrayView* view, std::uint32_t count); // 0x140B76040
extern void NetJamArray_ReadElem_140B96400(void* elem, void* ds, bool flag); // 0x140B96400
extern void NetBit_WriteInt32_1405B91B0(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B91B0
extern void NetBit_WriteString_1405B9B30(NetBitWriter_Fam019* bw, const char* s, std::size_t len); // 0x1405B9B30
extern void NetBit_FlushBit_140A3D880(NetBitWriterRef_Fam019* ref); // 0x140A3D880
extern void NetBit_WriteStrLen_140A3EDB0(NetBitWriterRef_Fam019* ref, std::size_t len, std::uint8_t mode); // 0x140A3EDB0
extern CoreEventSinkTable* CoreEvent_GetSinkTable_1414BB640(); // 0x1414BB640
extern const void* CoreEvent_ConvertArg_140A52C30(void* scratch, std::uint64_t arg); // 0x140A52C30
extern const void* CoreEvent_ConvertArg_140216FC0(void* scratch, std::uint64_t arg); // 0x140216FC0
extern void NetCodec_EmitTag_141C00C60(void* writer, std::uint32_t tag); // 0x141C00C60
extern int DataStr_CompareI_14050EC84(const char* a, const char* b); // 0x14050EC84
extern bool BnetParser_Step_140C85AF0(void* inner, void* out, void* parser); // 0x140C85AF0
extern void NetJam_ReadOptSub_140BE6BA0(void* out, void* ds, std::uint8_t flag); // 0x140BE6BA0
extern void NetJam_ReadOptSub_140B96640(void* out, void* ds, std::uint8_t flag); // 0x140B96640
extern void NetJam_ReadOptSub_140C24010(void* out, void* ds, std::uint8_t flag); // 0x140C24010
extern void NetJam_ReadSub_140B94730(void* out, void* ds, std::uint8_t flag); // 0x140B94730
extern void NetJam_ReadSub_140B97C90(void* out, void* ds, std::uint8_t flag); // 0x140B97C90
extern void DataJam_ReadPayload_140C50910(void* out, void* ds, bool flag); // 0x140C50910
extern void NetJam_ReadSub_140B3D070(void* out, void* ds, std::uint8_t flag); // 0x140B3D070
extern void NetCodec_WriteVal_14250DBA0(void* writer, const void* val); // 0x14250DBA0
extern void NetCodec_EmitEnum_14250DEA0(void* writer, std::uint32_t val); // 0x14250DEA0
extern void NetCodec_WriteBytes_14250DD50(void* writer, const char* s, std::uint32_t len); // 0x14250DD50
extern void NetCodec_Finish_14250DCD0(void* writer); // 0x14250DCD0

#pragma pack(push, 1)
struct NetJam_ReadU32Opt_140C18120_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint8_t field_24;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C18120 (118B)
void NetJam_ReadU32Opt_140C18120(std::uint8_t* out, void* ds, std::uint8_t flag) {
    auto* s = reinterpret_cast<NetJam_ReadU32Opt_140C18120_Layout*>(out);
    std::uint32_t v = 0;
    DbCacheDsReadU32(ds, &v);
    s->field_20 = v;
    std::uint8_t bits = 0;
    NetDs_ReadU8_1405B8480(ds, &bits);
    std::uint8_t has = static_cast<std::uint8_t>(bits >> 7);
    s->field_24 = has;
    if (has != 0) {
        NetJam_ReadOptSub_140BE6BA0(out + 0x28, ds, flag);
    }
}

#pragma pack(push, 1)
struct NetJam_ReadU32Opt_140C18680_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint8_t field_24;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C18680 (118B)
void NetJam_ReadU32Opt_140C18680(std::uint8_t* out, void* ds, std::uint8_t flag) {
    auto* s = reinterpret_cast<NetJam_ReadU32Opt_140C18680_Layout*>(out);
    std::uint32_t v = 0;
    DbCacheDsReadU32(ds, &v);
    s->field_20 = v;
    std::uint8_t bits = 0;
    NetDs_ReadU8_1405B8480(ds, &bits);
    std::uint8_t has = static_cast<std::uint8_t>(bits >> 7);
    s->field_24 = has;
    if (has != 0) {
        NetJam_ReadOptSub_140B96640(out + 0x28, ds, flag);
    }
}

#pragma pack(push, 1)
struct NetJam_ReadU32Opt_140C226F0_Layout {
    std::uint8_t pad_0[0x20];
    std::uint32_t field_20;
    std::uint8_t field_24;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C226F0 (118B)
void NetJam_ReadU32Opt_140C226F0(std::uint8_t* out, void* ds, std::uint8_t flag) {
    auto* s = reinterpret_cast<NetJam_ReadU32Opt_140C226F0_Layout*>(out);
    std::uint32_t v = 0;
    DbCacheDsReadU32(ds, &v);
    s->field_20 = v;
    std::uint8_t bits = 0;
    NetDs_ReadU8_1405B8480(ds, &bits);
    std::uint8_t has = static_cast<std::uint8_t>(bits >> 7);
    s->field_24 = has;
    if (has != 0) {
        NetJam_ReadOptSub_140C24010(out + 0x28, ds, flag);
    }
}

// 0x140B2FFB0 (143B)
void NetJam_ReadU32Array40_140B2FFB0(std::uint8_t* out, void* ds, bool flag) {
    std::uint32_t hdr = 0;
    DbCacheDsReadU32(ds, &hdr);
    *reinterpret_cast<std::uint32_t*>(out + 0x20) = hdr;
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    auto* arr = reinterpret_cast<NetJamArrayView*>(out + 0x28);
    NetJamArray_Resize_140B76040(arr, count);
    auto* base = static_cast<std::uint8_t*>(arr->data);
    for (std::uint32_t i = 0; i < arr->count; ++i) {
        NetJamArray_ReadElem_140B96400(base + static_cast<std::size_t>(i) * 0x28u, ds, flag);
    }
}

// 0x140B32360 (143B)
void NetJam_ReadU32Array40_140B32360(std::uint8_t* out, void* ds, bool flag) {
    std::uint32_t hdr = 0;
    DbCacheDsReadU32(ds, &hdr);
    *reinterpret_cast<std::uint32_t*>(out + 0x20) = hdr;
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    auto* arr = reinterpret_cast<NetJamArrayView*>(out + 0x28);
    NetJamArray_Resize_140B76040(arr, count);
    auto* base = static_cast<std::uint8_t*>(arr->data);
    for (std::uint32_t i = 0; i < arr->count; ++i) {
        NetJamArray_ReadElem_140B96400(base + static_cast<std::size_t>(i) * 0x28u, ds, flag);
    }
}

#pragma pack(push, 1)
struct NetJam_WriteI32Str_140BA8010_Layout {
    std::uint8_t pad_0[0x4];
    char field_4;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BA8010 (137B)
bool NetJam_WriteI32Str_140BA8010(const std::uint8_t* msg, NetBitWriter_Fam019* bw, std::uint8_t mode) {
    auto* lay = reinterpret_cast<const NetJam_WriteI32Str_140BA8010_Layout*>(msg);
    NetBit_WriteInt32_1405B91B0(bw, *reinterpret_cast<const std::uint32_t*>(msg));
    const char* s = &lay->field_4;
    std::size_t len = 0;
    while (s[len] != '\0') ++len;
    NetBitWriterRef_Fam019 ref{bw, 0};
    NetBit_WriteStrLen_140A3EDB0(&ref, len, mode);
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(bw, s, len);
    return true;
}

#pragma pack(push, 1)
struct NetJam_WriteI32Str_140BAD220_Layout {
    std::uint8_t pad_0[0x4];
    char field_4;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140BAD220 (137B)
bool NetJam_WriteI32Str_140BAD220(const std::uint8_t* msg, NetBitWriter_Fam019* bw, std::uint8_t mode) {
    auto* lay = reinterpret_cast<const NetJam_WriteI32Str_140BAD220_Layout*>(msg);
    NetBit_WriteInt32_1405B91B0(bw, *reinterpret_cast<const std::uint32_t*>(msg));
    const char* s = &lay->field_4;
    std::size_t len = 0;
    while (s[len] != '\0') ++len;
    NetBitWriterRef_Fam019 ref{bw, 0};
    NetBit_WriteStrLen_140A3EDB0(&ref, len, mode);
    NetBit_FlushBit_140A3D880(&ref);
    NetBit_WriteString_1405B9B30(bw, s, len);
    return true;
}

#pragma pack(push, 1)
struct NetJam_ReadGuidSub_140B2EFA0_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B2EFA0 (68B)
void NetJam_ReadGuidSub_140B2EFA0(std::uint8_t* out, void* ds, std::uint8_t flag) {
    auto* s = reinterpret_cast<NetJam_ReadGuidSub_140B2EFA0_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    NetJam_ReadSub_140B94730(out + 0x30, ds, flag);
}

#pragma pack(push, 1)
struct NetJam_ReadGuidSub_140B2F900_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B2F900 (68B)
void NetJam_ReadGuidSub_140B2F900(std::uint8_t* out, void* ds, std::uint8_t flag) {
    auto* s = reinterpret_cast<NetJam_ReadGuidSub_140B2F900_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    NetJam_ReadSub_140B97C90(out + 0x30, ds, flag);
}

#pragma pack(push, 1)
struct NetJam_ReadGuidSub_140B34C10_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B34C10 (68B)
void NetJam_ReadGuidSub_140B34C10(std::uint8_t* out, void* ds, std::uint8_t flag) {
    auto* s = reinterpret_cast<NetJam_ReadGuidSub_140B34C10_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    DataJam_ReadPayload_140C50910(out + 0x30, ds, flag != 0);
}

#pragma pack(push, 1)
struct NetJam_ReadGuidSub_140B373B0_Layout {
    std::uint8_t pad_0[0x20];
    NetGuid16 field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140B373B0 (68B)
void NetJam_ReadGuidSub_140B373B0(std::uint8_t* out, void* ds, std::uint8_t flag) {
    auto* s = reinterpret_cast<NetJam_ReadGuidSub_140B373B0_Layout*>(out);
    NetDs_ReadGuid_1402AA770(ds, &s->field_20);
    NetJam_ReadSub_140B3D070(out + 0x30, ds, flag);
}

// 0x14250C870 (51B)
void NetCodec_EmitTagged_14250C870(std::uint8_t* obj, const void* val) {
    void* writer = obj + 0x30;
    NetCodec_EmitTag_141C00C60(writer, 6u);
    NetCodec_WriteVal_14250DBA0(writer, val);
}

// 0x14250C8B0 (51B)
void NetCodec_EmitTagged_14250C8B0(std::uint8_t* obj, std::uint32_t val) {
    void* writer = obj + 0x30;
    NetCodec_EmitTag_141C00C60(writer, 6u);
    NetCodec_EmitEnum_14250DEA0(writer, val);
}

// 0x14250D1C0 (51B)
void NetCodec_EmitTagged_14250D1C0(std::uint8_t* obj, const void* val) {
    void* writer = obj + 0x30;
    NetCodec_EmitTag_141C00C60(writer, 6u);
    NetCodec_WriteVal_14250DBA0(writer, val);
}

// 0x14250D200 (51B)
void NetCodec_EmitTagged_14250D200(std::uint8_t* obj, std::uint32_t val) {
    void* writer = obj + 0x30;
    NetCodec_EmitTag_141C00C60(writer, 6u);
    NetCodec_EmitEnum_14250DEA0(writer, val);
}

// 0x14250BCD0 (101B)
void NetCodec_EmitString_14250BCD0(std::uint8_t* obj, const char* s) {
    void* writer = obj + 0x30;
    std::uint32_t len = 0;
    while (s[len] != '\0') ++len;
    NetCodec_EmitTag_141C00C60(writer, 5u);
    NetCodec_WriteBytes_14250DD50(writer, s, len);
    NetCodec_EmitTag_141C00C60(writer, 0u);
    NetCodec_Finish_14250DCD0(writer);
}

using CoreEvtFn1 = void (*)(std::uint64_t, const void*);
using CoreEvtFnGuid = void (*)(std::uint64_t, const NetGuid16*, const void*);
struct CoreEvtSlot_BD8 { std::uint8_t pad[0xBD8]; CoreEvtFn1 cb; };
struct CoreEvtSlot_15160 { std::uint8_t pad[0x15160]; CoreEvtFn1 cb; };
struct CoreEvtSlot_15688 { std::uint8_t pad[0x15688]; CoreEvtFn1 cb; };
struct CoreEvtSlot_15728 { std::uint8_t pad[0x15728]; CoreEvtFn1 cb; };
struct CoreEvtSlot_15810 { std::uint8_t pad[0x15810]; CoreEvtFn1 cb; };
struct CoreEvtSlot_4248 { std::uint8_t pad[0x4248]; CoreEvtFn1 cb; };
struct CoreEvtSlot_7110 { std::uint8_t pad[0x7110]; CoreEvtFn1 cb; };
struct CoreEvtSlot_8080 { std::uint8_t pad[0x8080]; CoreEvtFn1 cb; };
struct CoreEvtSlot_AC58 { std::uint8_t pad[0xAC58]; CoreEvtFn1 cb; };
struct CoreEvtSlot_BB78 { std::uint8_t pad[0xBB78]; CoreEvtFn1 cb; };
struct CoreEvtSlot_156B8 { std::uint8_t pad[0x156B8]; CoreEvtFn1 cb; };
struct CoreEvtSlot_11EF0 { std::uint8_t pad[0x11EF0]; CoreEvtFnGuid cb0; CoreEvtFnGuid cb1; };

// 0x14106EBD0 (49B)
void CoreEvent_Dispatch1_14106EBD0(CoreEvtSlot_BD8* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t scratch = arg;
        sink->cb(0x156590868588D96CULL, CoreEvent_ConvertArg_140A52C30(&scratch, arg));
    }
}

// 0x141085FC0 (49B)
void CoreEvent_Dispatch1_141085FC0(CoreEvtSlot_15160* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t scratch = arg;
        sink->cb(0xC99B783CE73AF41BULL, CoreEvent_ConvertArg_140A52C30(&scratch, arg));
    }
}

// 0x141086440 (49B)
void CoreEvent_Dispatch1_141086440(CoreEvtSlot_15688* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t scratch = arg;
        sink->cb(0xFC45CB29FF4A9785ULL, CoreEvent_ConvertArg_140A52C30(&scratch, arg));
    }
}

// 0x141086890 (49B)
void CoreEvent_Dispatch1_141086890(CoreEvtSlot_15728* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t scratch = arg;
        sink->cb(0xCBBB4E2958A4764DULL, CoreEvent_ConvertArg_140A52C30(&scratch, arg));
    }
}

// 0x141087000 (49B)
void CoreEvent_Dispatch1_141087000(CoreEvtSlot_15810* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t scratch = arg;
        sink->cb(0xE0E10E93A7243172ULL, CoreEvent_ConvertArg_140A52C30(&scratch, arg));
    }
}

// 0x141075EF0 (38B)
void CoreEvent_DispatchRaw_141075EF0(CoreEvtSlot_4248* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t val = arg;
        sink->cb(0x679B1129984269C0ULL, &val);
    }
}

// 0x14107BE10 (38B)
void CoreEvent_DispatchRaw_14107BE10(CoreEvtSlot_7110* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t val = arg;
        sink->cb(0x6B9F4435D866FC0BULL, &val);
    }
}

// 0x14107CD60 (38B)
void CoreEvent_DispatchRaw_14107CD60(CoreEvtSlot_8080* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t val = arg;
        sink->cb(0x0A3E5A1EA31AB474ULL, &val);
    }
}

// 0x14107E840 (38B)
void CoreEvent_DispatchRaw_14107E840(CoreEvtSlot_AC58* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t val = arg;
        sink->cb(0x3C9C7B273DDCBEB1ULL, &val);
    }
}

// 0x14107F2D0 (38B)
void CoreEvent_DispatchRaw_14107F2D0(CoreEvtSlot_BB78* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t val = arg;
        sink->cb(0x9A137BEC3C46A85DULL, &val);
    }
}

// 0x141086590 (38B)
void CoreEvent_DispatchRaw_141086590(CoreEvtSlot_156B8* sink, std::uint64_t arg) {
    if (sink->cb != nullptr) {
        std::uint64_t val = arg;
        sink->cb(0x40965715C6CDAB4BULL, &val);
    }
}

// 0x141066BE0 (95B)
void CoreEvent_DispatchGuidArg_141066BE0(const NetGuid16* id, std::uint64_t arg) {
    auto* base = reinterpret_cast<CoreEvtSlot_11EF0*>(CoreEvent_GetSinkTable_1414BB640());
    if (base->cb0 != nullptr) {
        std::uint64_t scratch = 0;
        const void* cvt = CoreEvent_ConvertArg_140216FC0(&scratch, arg);
        NetGuid16 local = *id;
        base->cb0(0xE765EA04BE525E81ULL, &local, cvt);
    }
}

// 0x141066C40 (95B)
void CoreEvent_DispatchGuidArg_141066C40(const NetGuid16* id, std::uint64_t arg) {
    auto* base = reinterpret_cast<CoreEvtSlot_11EF0*>(CoreEvent_GetSinkTable_1414BB640());
    if (base->cb1 != nullptr) {
        std::uint64_t scratch = 0;
        const void* cvt = CoreEvent_ConvertArg_140216FC0(&scratch, arg);
        NetGuid16 local = *id;
        base->cb1(0xA76867D32A411D52ULL, &local, cvt);
    }
}

// 0x1406DC240 (29B)
bool DataStr_IsLit_1406DC240(void*, const char* s) {
    return DataStr_CompareI_14050EC84(s, "WGOB") == 0;
}

// 0x1406DC260 (29B)
bool DataStr_IsLit_1406DC260(void*, const char* s) {
    return DataStr_CompareI_14050EC84(s, "WNPC") == 0;
}

// 0x1406DC280 (29B)
bool DataStr_IsLit_1406DC280(void*, const char* s) {
    return DataStr_CompareI_14050EC84(s, "WPTX") == 0;
}

// 0x1406DC2A0 (29B)
bool DataStr_IsLit_1406DC2A0(void*, const char* s) {
    return DataStr_CompareI_14050EC84(s, "WPTN") == 0;
}

// 0x1406DC2C0 (29B)
bool DataStr_IsLit_1406DC2C0(void*, const char* s) {
    return DataStr_CompareI_14050EC84(s, "WQST") == 0;
}

// 0x1408E1E10 (29B)
bool DataStr_IsLit_1408E1E10(void*, const char* s) {
    return DataStr_CompareI_14050EC84(s, "Object") == 0;
}

// 0x1408E6490 (29B)
bool DataStr_IsLit_1408E6490(void*, const char* s) {
    return DataStr_CompareI_14050EC84(s, "Font") == 0;
}

// 0x140C89F00 (109B)
#pragma pack(push, 1)
struct BnetParserHeader {
    std::uint8_t pad0[0x08];
    std::uint64_t ptrOrVal : 48;
    std::uint16_t flags;
    std::uint8_t inner[0x48];
    std::uint8_t outBuf[0x20];
    std::int32_t state;
};
#pragma pack(pop)
std::uint64_t BnetParser_StepState_140C89F00(BnetParserHeader* p) {
    if (p->state != 5) {
        p->state = 1;
        return 0;
    }
    std::uint64_t res = (p->flags & 0x1000u) != 0u
        ? reinterpret_cast<std::uint64_t>(p)
        : static_cast<std::uint64_t>(p->ptrOrVal);
    if (!BnetParser_Step_140C85AF0(p->inner, p->outBuf, p)) {
        p->state = 1;
    }
    return res;
}

// 0x140C89FE0 (109B)
std::uint64_t BnetParser_StepState_140C89FE0(BnetParserHeader* p) {
    if (p->state != 5) {
        p->state = 1;
        return 0;
    }
    std::uint64_t res = (p->flags & 0x1000u) != 0u
        ? reinterpret_cast<std::uint64_t>(p)
        : static_cast<std::uint64_t>(p->ptrOrVal);
    if (!BnetParser_Step_140C85AF0(p->inner, p->outBuf, p)) {
        p->state = 1;
    }
    return res;
}

#pragma pack(push, 1)
struct BnetParser_SkipBalanced_140C8A3B0_Layout {
    std::uint8_t pad_0[0x78];
    std::int32_t field_78;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C8A3B0 (96B)
void BnetParser_SkipBalanced_140C8A3B0(std::uint8_t* p) {
    auto* s = reinterpret_cast<BnetParser_SkipBalanced_140C8A3B0_Layout*>(p);
    std::int32_t depth = 1;
    do {
        std::int32_t st = s->field_78;
        if (((st - 7) & ~2) == 0) ++depth;
        else if (((st - 8) & ~2) == 0) --depth;
        else if (st == 1) return;
        if (!BnetParser_Step_140C85AF0(p + 0x10, p + 0x58, p)) {
            s->field_78 = 1;
        }
    } while (depth > 0);
}

#pragma pack(push, 1)
struct BnetParser_SkipBalanced_140C8A410_Layout {
    std::uint8_t pad_0[0x78];
    std::int32_t field_78;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140C8A410 (96B)
void BnetParser_SkipBalanced_140C8A410(std::uint8_t* p) {
    auto* s = reinterpret_cast<BnetParser_SkipBalanced_140C8A410_Layout*>(p);
    std::int32_t depth = 1;
    do {
        std::int32_t st = s->field_78;
        if (((st - 7) & ~2) == 0) ++depth;
        else if (((st - 8) & ~2) == 0) --depth;
        else if (st == 1) return;
        if (!BnetParser_Step_140C85AF0(p + 0x10, p + 0x58, p)) {
            s->field_78 = 1;
        }
    } while (depth > 0);
}
