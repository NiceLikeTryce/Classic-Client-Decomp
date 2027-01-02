#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" {
void sub_140200210(void* strObj, const char* src, std::uint64_t len); // 0x140200210
extern const void* kBaseVtable;          // 0x1425E4720
extern const void* kDerivedEventVtableA; // 0x142924748
extern const void* kDerivedEventVtableB; // 0x142815650
extern const void* kDerivedEventVtableC; // 0x1428C3430
extern const void* kDerivedEventVtableD; // 0x1428C33D0
extern const void* kDerivedEventVtableE; // 0x142835188
extern const void* kDerivedEventVtableF; // 0x142835278
extern const void* kDerivedEventVtableG; // 0x1428C35B0
extern const void* kDerivedEventVtableH; // 0x14296BFC8
extern const void* kDerivedEventVtableI; // 0x142836658
extern const void* kDiagEntryVtable;     // 0x142981138
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

constexpr u64 kSsoFlagMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kEmptyInlineCap = 0x800000000000000FULL;

struct SmallStr {
    char* data;
    u64 length;
    u64 capacityFlags;
    char inlineBuf[0x10];
};
static_assert(sizeof(SmallStr) == 0x28);

struct OptSmallStr {
    SmallStr text;
    u8 present;
    u8 pad[7];
};
static_assert(sizeof(OptSmallStr) == 0x30);

inline void MoveSmallStr(SmallStr* dst, SmallStr* src) {
    if (static_cast<i64>(src->capacityFlags) >= 0) {
        dst->data = src->data;
        dst->capacityFlags &= kSsoFlagMask;
        dst->length = src->length;
        dst->capacityFlags = src->capacityFlags & kSsoFlagMask;
        src->data = src->inlineBuf;
        src->length = 0;
        src->capacityFlags = kEmptyInlineCap;
        src->inlineBuf[0] = '\0';
    } else {
        sub_140200210(dst, src->data, src->length);
    }
}

inline void CopySmallStr(SmallStr* dst, const SmallStr* src) {
    sub_140200210(dst, src->data, src->length);
}

inline void InitFromCStr(SmallStr* dst, const char* text) {
    u64 len = 0;
    if (text[0] != '\0') {
        len = std::strlen(text);
    }
    sub_140200210(dst, text, len);
}

struct OptU8 {
    u8 value;
    u8 present;
};

struct OptU32 {
    u32 value;
    u8 present;
    u8 pad[3];
};

struct OptBytes16 {
    u8 bytes[16];
    u8 present;
    u8 pad[7];
};

struct SessionProfile {
    u8 tag;
    u8 pad0[3];
    u32 version;
    OptSmallStr name;
    OptU8 flagA;
    u8 extraFlag;
    OptU8 flagB;
    u8 pad1[3];
    OptBytes16 token;
    OptU32 codeA;
    u8 pad2[4];
    OptSmallStr realm;
    OptSmallStr region;
    OptU32 codeB;
    OptU32 codeC;
    OptU32 codeD;
    u8 pad3[4];
    OptSmallStr cluster;
    OptU32 codeE;
    OptU32 codeF;
    u8 pad4[4];
    OptSmallStr host;
    OptU32 codeG;
    OptU32 codeH;
    OptU32 codeI;
    OptU32 codeJ;
    u8 pad5[4];
    OptSmallStr label;
    OptU32 codeK;
    OptU8 flagC;
};

struct VariantStringRef {
    u8 isString;
    u8 pad[7];
    union {
        SmallStr text;
        struct {
            u64 rawPtr;
            struct RefBlock {
                u8 pad[8];
                volatile long refCount;
            }* ctrl;
        } shared;
    };
    SmallStr secondary;
    u32 flags;
};

struct DiagnosticEntry {
    const void* vtable;
    u32 reserved;
    u32 pad0;
    SmallStr message;
    u8 severityFlag;
    u8 pad1[3];
    u32 code;
};

struct DiagnosticInput {
    u32 code;
    u32 pad0;
    SmallStr message;
    u8 severityFlag;
};

struct NamedMetaEvent {
    const void* vtable;
    u64 id;
    SmallStr primary;
    SmallStr secondary;
    u8 flag;
    u8 pad[7];
    u64 extra;
};

struct PayloadCloneA {
    const void* vtable;
    u64 id;
    SmallStr name;
    u64 a;
    u64 b;
    u64 c;
    u8 block0[16];
    u8 block1[16];
    u8 flag;
};

struct PayloadCloneB {
    const void* vtable;
    u64 id;
    SmallStr first;
    u8 flag;
    u8 pad[7];
    SmallStr second;
};

struct PayloadCloneC {
    const void* vtable;
    u64 id;
    SmallStr first;
    SmallStr second;
    u32 code;
};

struct PayloadCloneD {
    const void* vtable;
    u64 id;
    SmallStr first;
    SmallStr second;
};

struct PayloadCloneE {
    const void* vtable;
    SmallStr first;
    SmallStr second;
    u8 flag;
};

struct PayloadCloneF {
    const void* vtable;
    u8 flag;
    u8 pad[7];
    u64 a;
    u64 b;
    SmallStr label;
};

struct PayloadCloneG {
    const void* vtable;
    u64 id;
    SmallStr label;
};

struct MovePairEntry {
    u64 a;
    u64 b;
    u64 c;
    u64 d;
    u64 movedHandle;
    u32 code;
    u32 pad;
    SmallStr first;
    SmallStr second;
};

struct OptKeyEntry {
    SmallStr key;
    u32 value;
    u8 flag;
    u8 pad[3];
    OptU32 optA;
    OptU32 optB;
    OptU8 optC;
};

struct HeaderStrPair {
    u64 a;
    u64 b;
    u64 c;
    SmallStr first;
    SmallStr second;
    u64 zeroed[7];
    u8 done;
};

struct RawTextRecord {
    u8 pad0[0x50];
    char first[0x1C];
    char second[0x70];
    u32 code;
};

struct OutTextPair {
    SmallStr first;
    SmallStr second;
    u32 code;
};

struct StrWithTag {
    SmallStr text;
    u32 tag;
    u32 pad;
};
static_assert(sizeof(StrWithTag) == 0x30);

struct SimpleStrPair {
    SmallStr first;
    SmallStr second;
};

struct SimpleStrCode {
    u32 code;
    u32 pad;
    SmallStr first;
    SmallStr second;
    u32 tail;
};

struct HeaderSingleStr {
    u64 header;
    u32 code;
    u32 pad;
    SmallStr text;
    u32 tailA;
    u32 tailB;
};

struct StrPairCode {
    SmallStr text;
    u32 codeA;
    u32 codeB;
};

struct LogMessageNode {
    u32 kind;
    u32 pad0;
    u64 reserved;
    SmallStr text;
    u64 tail[3];
};

struct MovePayloadBase {
    u64 handle;
    u64 owned;
    u64 pad0[2];
    SmallStr text;
    u64 extra;
};

} // namespace

// 0x140D41FF0 (786B)
extern "C" SessionProfile* SessionProfile_Copy(SessionProfile* dst, const SessionProfile* src) {
    dst->tag = src->tag;
    dst->version = src->version;
    dst->name.present = src->name.present;
    if (src->name.present) {
        CopySmallStr(&dst->name.text, &src->name.text);
    }
    dst->flagA.present = src->flagA.present;
    if (src->flagA.present) {
        dst->flagA.value = src->flagA.value;
    }
    dst->extraFlag = src->extraFlag;
    dst->flagB.present = src->flagB.present;
    if (src->flagB.present) {
        dst->flagB.value = src->flagB.value;
    }
    dst->token.present = src->token.present;
    if (src->token.present) {
        std::memcpy(dst->token.bytes, src->token.bytes, sizeof(dst->token.bytes));
    }
    dst->codeA.present = src->codeA.present;
    if (src->codeA.present) {
        dst->codeA.value = src->codeA.value;
    }
    dst->realm.present = src->realm.present;
    if (src->realm.present) {
        CopySmallStr(&dst->realm.text, &src->realm.text);
    }
    dst->region.present = src->region.present;
    if (src->region.present) {
        CopySmallStr(&dst->region.text, &src->region.text);
    }
    dst->codeB.present = src->codeB.present;
    if (src->codeB.present) {
        dst->codeB.value = src->codeB.value;
    }
    dst->codeC.present = src->codeC.present;
    if (src->codeC.present) {
        dst->codeC.value = src->codeC.value;
    }
    dst->codeD.present = src->codeD.present;
    if (src->codeD.present) {
        dst->codeD.value = src->codeD.value;
    }
    dst->cluster.present = src->cluster.present;
    if (src->cluster.present) {
        CopySmallStr(&dst->cluster.text, &src->cluster.text);
    }
    dst->codeE.present = src->codeE.present;
    if (src->codeE.present) {
        dst->codeE.value = src->codeE.value;
    }
    dst->codeF.present = src->codeF.present;
    if (src->codeF.present) {
        dst->codeF.value = src->codeF.value;
    }
    dst->host.present = src->host.present;
    if (src->host.present) {
        CopySmallStr(&dst->host.text, &src->host.text);
    }
    dst->codeG.present = src->codeG.present;
    if (src->codeG.present) {
        dst->codeG.value = src->codeG.value;
    }
    dst->codeH.present = src->codeH.present;
    if (src->codeH.present) {
        dst->codeH.value = src->codeH.value;
    }
    dst->codeI.present = src->codeI.present;
    if (src->codeI.present) {
        dst->codeI.value = src->codeI.value;
    }
    dst->codeJ.present = src->codeJ.present;
    if (src->codeJ.present) {
        dst->codeJ.value = src->codeJ.value;
    }
    dst->label.present = src->label.present;
    if (src->label.present) {
        CopySmallStr(&dst->label.text, &src->label.text);
    }
    dst->codeK.present = src->codeK.present;
    if (src->codeK.present) {
        dst->codeK.value = src->codeK.value;
    }
    dst->flagC.present = src->flagC.present;
    if (src->flagC.present) {
        dst->flagC.value = src->flagC.value;
    }
    return dst;
}

// 0x141C13830 (170B)
extern "C" NamedMetaEvent* NamedMetaEvent_MoveCtor(NamedMetaEvent* dst, MovePayloadBase* src) {
    dst->vtable = &kBaseVtable;
    dst->id = src->handle;
    dst->primary.data = reinterpret_cast<char*>(src->owned);
    src->owned = 0;
    MoveSmallStr(&dst->secondary, &src->text);
    dst->extra = src->extra;
    dst->vtable = &kDerivedEventVtableI;
    return dst;
}

// 0x142266240 (159B)
extern "C" VariantStringRef* VariantStringRef_Copy(VariantStringRef* dst, const VariantStringRef* src) {
    dst->isString = src->isString;
    if (src->isString != 0) {
        CopySmallStr(&dst->text, &src->text);
        CopySmallStr(&dst->secondary, &src->secondary);
        dst->flags = src->flags;
        return dst;
    }
    dst->shared.rawPtr = src->shared.rawPtr;
    auto* ctrl = src->shared.ctrl;
    dst->shared.ctrl = ctrl;
    if (ctrl != nullptr) {
        long count = ctrl->refCount;
        while (count != 0) {
            if (_InterlockedCompareExchange(&ctrl->refCount, count + 1, count) == count) {
                return dst;
            }
            count = ctrl->refCount;
        }
        dst->shared.rawPtr = 0;
    }
    return dst;
}

// 0x142589440 (149B)
extern "C" DiagnosticEntry* DiagnosticEntry_MoveCtor(DiagnosticEntry* dst, DiagnosticInput* src) {
    dst->vtable = &kDiagEntryVtable;
    dst->reserved = 0;
    MoveSmallStr(&dst->message, &src->message);
    dst->severityFlag = src->severityFlag;
    dst->code = src->code;
    return dst;
}

// 0x142151580 (134B)
extern "C" HeaderStrPair* HeaderStrPair_Copy(HeaderStrPair* dst, const HeaderStrPair* src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    CopySmallStr(&dst->first, &src->first);
    CopySmallStr(&dst->second, &src->second);
    std::memset(dst->zeroed, 0, sizeof(dst->zeroed));
    dst->done = 0;
    return dst;
}

// 0x142269D30 (131B)
extern "C" OutTextPair* OutTextPair_FromRaw(OutTextPair* dst, const RawTextRecord* src) {
    InitFromCStr(&dst->first, src->first);
    InitFromCStr(&dst->second, src->second);
    dst->code = src->code;
    return dst;
}

// 0x142273E70 (127B)
extern "C" PayloadCloneA* PayloadCloneA_CloneInto(const PayloadCloneA* src, PayloadCloneA* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtable = &kBaseVtable;
    dst->id = src->id;
    CopySmallStr(&dst->name, &src->name);
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    std::memcpy(dst->block0, src->block0, sizeof(dst->block0));
    std::memcpy(dst->block1, src->block1, sizeof(dst->block1));
    dst->flag = src->flag;
    dst->vtable = &kDerivedEventVtableA;
    return dst;
}

// 0x1416CF9D0 (121B)
extern "C" OptSmallStr* OptSmallStr_MoveCtor(OptSmallStr* dst, SmallStr* src) {
    dst->present = 1;
    MoveSmallStr(&dst->text, src);
    return dst;
}

// 0x1418E17D0 (117B)
extern "C" PayloadCloneB* PayloadCloneB_CloneInto(const PayloadCloneB* src, PayloadCloneB* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtable = &kBaseVtable;
    dst->id = src->id;
    CopySmallStr(&dst->first, &src->first);
    dst->flag = src->flag;
    CopySmallStr(&dst->second, &src->second);
    dst->vtable = &kDerivedEventVtableB;
    return dst;
}

// 0x1425807A0 (116B)
extern "C" MovePairEntry* MovePairEntry_Copy(MovePairEntry* dst, MovePairEntry* src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->movedHandle = src->movedHandle;
    src->movedHandle = 0;
    dst->code = src->code;
    CopySmallStr(&dst->first, &src->first);
    CopySmallStr(&dst->second, &src->second);
    return dst;
}

// 0x141F9EEB0 (116B)
extern "C" PayloadCloneC* PayloadCloneC_CloneInto(const PayloadCloneC* src, PayloadCloneC* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtable = &kBaseVtable;
    dst->id = src->id;
    CopySmallStr(&dst->first, &src->first);
    CopySmallStr(&dst->second, &src->second);
    dst->code = src->code;
    dst->vtable = &kDerivedEventVtableC;
    return dst;
}

// 0x141F9F0A0 (110B)
extern "C" PayloadCloneD* PayloadCloneD_CloneInto(const PayloadCloneD* src, PayloadCloneD* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtable = &kBaseVtable;
    dst->id = src->id;
    CopySmallStr(&dst->first, &src->first);
    CopySmallStr(&dst->second, &src->second);
    dst->vtable = &kDerivedEventVtableD;
    return dst;
}

// 0x1418F9140 (109B)
extern "C" void OptKeyEntry_Copy(OptKeyEntry* dst, const OptKeyEntry* src) {
    if (dst == nullptr) {
        return;
    }
    CopySmallStr(&dst->key, &src->key);
    dst->value = src->value;
    dst->flag = src->flag;
    dst->optA.present = src->optA.present;
    if (src->optA.present) {
        dst->optA.value = src->optA.value;
    }
    dst->optB.present = src->optB.present;
    if (src->optB.present) {
        dst->optB.value = src->optB.value;
    }
    dst->optC.present = src->optC.present;
    if (src->optC.present) {
        dst->optC.value = src->optC.value;
    }
}

// 0x141BC71C0 (100B)
extern "C" PayloadCloneE* PayloadCloneE_CloneInto(const PayloadCloneE* src, PayloadCloneE* dst) {
    dst->vtable = &kBaseVtable;
    CopySmallStr(&dst->first, &src->first);
    CopySmallStr(&dst->second, &src->second);
    dst->flag = src->flag;
    dst->vtable = &kDerivedEventVtableE;
    return dst;
}

// 0x14222DF20 (95B)
extern "C" SmallStr* FormatBraceClose(void* /*unused*/, SmallStr* out, u8 addSpace) {
    InitFromCStr(out, addSpace ? "} " : "}\n");
    return out;
}

// 0x14222D080 (95B)
extern "C" SmallStr* FormatBoolText(void* /*unused*/, SmallStr* out, u8 value) {
    InitFromCStr(out, value ? "true" : "false");
    return out;
}

// 0x141BD83B0 (94B)
extern "C" PayloadCloneF* PayloadCloneF_CloneInto(const PayloadCloneF* src, PayloadCloneF* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtable = &kBaseVtable;
    dst->flag = src->flag;
    dst->a = src->a;
    dst->b = src->b;
    CopySmallStr(&dst->label, &src->label);
    dst->vtable = &kDerivedEventVtableF;
    return dst;
}

// 0x140D918B0 (90B)
extern "C" StrWithTag* StrWithTag_CopyRange(const StrWithTag* first, const StrWithTag* last, StrWithTag* dst) {
    while (first != last) {
        if (dst != nullptr) {
            CopySmallStr(&dst->text, &first->text);
            dst->tag = first->tag;
        }
        ++dst;
        ++first;
    }
    return dst;
}

// 0x141F99320 (85B)
extern "C" LogMessageNode* LogMessageNode_InitFromCStr(LogMessageNode* dst, const char* text) {
    dst->kind = 3;
    InitFromCStr(&dst->text, text);
    dst->tail[0] = 0;
    dst->tail[1] = 0;
    dst->tail[2] = 0;
    return dst;
}

// 0x141F9EB70 (79B)
extern "C" PayloadCloneG* PayloadCloneG_CloneInto(const PayloadCloneG* src, PayloadCloneG* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtable = &kBaseVtable;
    dst->id = src->id;
    CopySmallStr(&dst->label, &src->label);
    dst->vtable = &kDerivedEventVtableG;
    return dst;
}

// 0x14242E9A0 (76B)
extern "C" PayloadCloneG* PayloadCloneH_CloneInto(const PayloadCloneG* src, PayloadCloneG* dst) {
    if (dst == nullptr) {
        return nullptr;
    }
    dst->vtable = &kBaseVtable;
    dst->id = src->id;
    CopySmallStr(&dst->label, &src->label);
    dst->vtable = &kDerivedEventVtableH;
    return dst;
}

// 0x141C03250 (76B)
extern "C" void SimpleStrCode_Copy(SimpleStrCode* dst, const SimpleStrCode* src) {
    if (dst == nullptr) {
        return;
    }
    dst->code = src->code;
    CopySmallStr(&dst->first, &src->first);
    CopySmallStr(&dst->second, &src->second);
    dst->tail = src->tail;
}

// 0x141BF1510 (73B)
extern "C" void HeaderSingleStr_Copy(HeaderSingleStr* dst, const HeaderSingleStr* src) {
    if (dst == nullptr) {
        return;
    }
    dst->header = src->header;
    dst->code = src->code;
    CopySmallStr(&dst->text, &src->text);
    dst->tailA = src->tailA;
    dst->tailB = src->tailB;
}

// 0x142589650 (72B)
extern "C" DiagnosticEntry* DiagnosticEntry_InitFalse(DiagnosticEntry* dst, u32 code, const SmallStr* message) {
    dst->reserved = 0;
    dst->vtable = &kDiagEntryVtable;
    CopySmallStr(&dst->message, message);
    dst->code = code;
    dst->severityFlag = 0;
    return dst;
}

// 0x142589600 (72B)
extern "C" DiagnosticEntry* DiagnosticEntry_InitTrue(DiagnosticEntry* dst, u32 code, const SmallStr* message) {
    dst->reserved = 0;
    dst->vtable = &kDiagEntryVtable;
    CopySmallStr(&dst->message, message);
    dst->code = code;
    dst->severityFlag = 1;
    return dst;
}

// 0x142537EA0 (61B)
extern "C" void SimpleStrPair_Copy(SimpleStrPair* dst, const SimpleStrPair* src) {
    if (dst == nullptr) {
        return;
    }
    CopySmallStr(&dst->first, &src->first);
    CopySmallStr(&dst->second, &src->second);
}

// 0x14186CB20 (56B)
extern "C" void StrPairCode_Copy(StrPairCode* dst, const StrPairCode* src) {
    if (dst == nullptr) {
        return;
    }
    CopySmallStr(&dst->text, &src->text);
    dst->codeA = src->codeA;
    dst->codeB = src->codeB;
}
