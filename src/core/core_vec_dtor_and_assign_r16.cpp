#include "wow/core.h"
#include <cstdint>

#include <new>
struct CoreElem24 { std::uint64_t w0, w1, w2; };
struct CoreElem12 { std::uint32_t w0, w1, w2; };
struct CoreVecHeader { void* data; std::uint64_t count; std::uint64_t capFlags; };
struct CoreStrBuf { void* data; std::uint64_t len; std::uint64_t capFlags; };
struct CoreCbNode {
    void* prev;
    CoreCbNode* next;
    std::uint8_t pad10[0x10];
    std::uint8_t payload[0x10];
    void (*fn)(void* ctx, void* payload);
};
struct CoreIntrusiveNode {
    std::uint64_t prevPtr;
    std::uint64_t nextTagged;
};
struct CoreIntrusiveList {
    CoreIntrusiveNode* head;
    CoreIntrusiveNode* tail;
    std::uint64_t count;
};
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void CoreElemInner_Dtor_140605B60(void* elem); // 0x140605B60
extern void CoreElemInner_Dtor_140BD6220(void* elem); // 0x140BD6220
extern void CoreElemInner_Dtor_140AED880(void* elem); // 0x140AED880
extern void CoreElemInner_Dtor_140AAC8B0(void* elem); // 0x140AAC8B0
extern void CoreElemInner_Dtor_140C2A290(void* elem); // 0x140C2A290
extern void CoreSweep_InnerDtor_140881F30(void* self); // 0x140881F30
extern void CoreSweep_InnerDtor_1408819D0(void* self); // 0x1408819D0
extern void CoreSweep_InnerDtor_140881B50(void* self); // 0x140881B50
extern void CoreNode_Unlink_14044A9A0(void* list, void* key); // 0x14044A9A0
extern void CoreNode_Unlink_14044AA00(void* list, void* key); // 0x14044AA00
extern void CoreNode_Unlink_14044A970(void* list, void* key); // 0x14044A970
extern void CoreSub_Assign_140C49DD0(void* dst, const void* src); // 0x140C49DD0
extern void CoreSub_Assign_140BA04E0(void* dst, const void* src); // 0x140BA04E0
extern void CoreSub_Assign_140B51B50(void* dst, const void* src); // 0x140B51B50
extern void CoreSub_Assign_140C51540(void* dst, const void* src); // 0x140C51540
extern void CoreSub_Assign_140C51B60(void* dst, const void* src); // 0x140C51B60
extern void CoreSub_Assign_140C516F0(void* dst, const void* src); // 0x140C516F0
extern void CoreSub_Assign_140B0A5E0(void* dst, const void* src); // 0x140B0A5E0
extern void CoreSub_Assign_140C72A60(void* dst, const void* src); // 0x140C72A60
extern void CoreSub_Assign_140BF1C60(void* dst, const void* src); // 0x140BF1C60
extern void CoreSub_Assign_140A5B820(void* dst, const void* src); // 0x140A5B820
extern void CoreSub_Assign_140A5C520(void* dst, const void* src); // 0x140A5C520
extern void CoreSub_Assign_140BA0B10(void* dst, const void* src); // 0x140BA0B10
extern void CoreSub_Assign_140BA0CE0(void* dst, const void* src); // 0x140BA0CE0
extern void CoreSub_Assign_140BA60C0(void* dst, const void* src); // 0x140BA60C0
extern void CoreSub_Assign_140BA6F60(void* dst, const void* src); // 0x140BA6F60
extern void CoreSub_Assign_140B00F40(void* dst, const void* src); // 0x140B00F40
extern void CoreSub_Assign_140A5B940(void* dst, const void* src); // 0x140A5B940
extern void CoreSub_Assign_140AF37B0(void* dst, const void* src); // 0x140AF37B0
extern void CoreSub_Assign_140B00B00(void* dst, const void* src); // 0x140B00B00
extern void CoreSub_Assign_140C4FC10(void* dst, const void* src); // 0x140C4FC10
extern void CoreSub_Assign_140C4FA90(void* dst, const void* src); // 0x140C4FA90
extern void CoreSub_Assign_140C704C0(void* dst, const void* src); // 0x140C704C0
extern void CoreSub_Assign_140C752C0(void* dst, const void* src); // 0x140C752C0
extern void CoreElem24_CopyCtor_140AC8690(void* dst, const void* src); // 0x140AC8690
extern void CoreElem24_CopyCtor_1418F3780(void* dst, const void* src); // 0x1418F3780
extern void CoreElem24_CopyCtor_1418F36C0(void* dst, const void* src); // 0x1418F36C0
extern void CoreElem40_CopyCtor_141749CF0(void* dst, const void* src); // 0x141749CF0
extern void CoreElem40_CopyCtor_141749D20(void* dst, const void* src); // 0x141749D20
extern void CoreStr_CopyCtor_140B63110(void* dst, const void* src); // 0x140B63110
extern void CoreStr_CopyCtor_140B61590(void* dst, const void* src); // 0x140B61590
extern void CoreStr_CopyCtor_140B61D60(void* dst, const void* src); // 0x140B61D60
extern void CoreStr_CopyCtor_140B61BB0(void* dst, const void* src); // 0x140B61BB0

struct CoreListPrevHdr { std::uint64_t pad0; std::int32_t linkOff; };
struct CoreListPrevNext { std::uint64_t pad0; std::uint64_t next; };
// 0x1406E4C80 (204B)
void CoreCbList_FlushAndFree_1406E4C80(void*, void* ctx, CoreIntrusiveList* list) {
    struct Node {
        std::uint64_t prev;
        std::uint64_t next;
        std::uint64_t linkPrev;
        std::uint64_t linkNext;
        std::uint8_t payload[0x10];
        void (*cb)(void*, void*);
    };
    Node* head = reinterpret_cast<Node*>(list);
    for (Node* n = reinterpret_cast<Node*>(head->next); n != head; n = reinterpret_cast<Node*>(n->next)) {
        n->cb(ctx, n->payload);
    }
    Node* cur = reinterpret_cast<Node*>(head->next);
    head->next = reinterpret_cast<std::uint64_t>(head);
    head->prev = reinterpret_cast<std::uint64_t>(head);
    list->count = 0;
    while (cur != head) {
        Node* nxt = reinterpret_cast<Node*>(cur->next);
        if (cur->linkPrev != 0) {
            std::uint64_t tag = cur->linkNext;
            std::uint64_t* prevNext = nullptr;
            if ((tag & 1ULL) == 0ULL && tag != 0) {
                std::int32_t off = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(&cur->linkPrev))
                    - reinterpret_cast<const CoreListPrevHdr*>(cur->linkPrev)->linkOff;
                prevNext = reinterpret_cast<std::uint64_t*>(tag + off);
            } else {
                prevNext = reinterpret_cast<std::uint64_t*>(tag & ~1ULL);
            }
            *prevNext = cur->linkPrev;
            reinterpret_cast<CoreListPrevNext*>(cur->linkPrev)->next = cur->linkNext;
            cur->linkPrev = 0;
            cur->linkNext = 0;
        }
        sub_14020B190(cur, ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VNameCachedData@@UDataCacheGuidKeyTraits@@@@@blz@@", -6, 0);
        cur = nxt;
    }
}

// 0x1406F2540 (204B)
void CoreCbList_FlushAndFree_1406F2540(void*, void* ctx, CoreIntrusiveList* list) {
    struct Node {
        std::uint64_t prev;
        std::uint64_t next;
        std::uint64_t linkPrev;
        std::uint64_t linkNext;
        std::uint8_t payload[0x10];
        void (*cb)(void*, void*);
    };
    Node* head = reinterpret_cast<Node*>(list);
    for (Node* n = reinterpret_cast<Node*>(head->next); n != head; n = reinterpret_cast<Node*>(n->next)) {
        n->cb(ctx, n->payload);
    }
    Node* cur = reinterpret_cast<Node*>(head->next);
    head->next = reinterpret_cast<std::uint64_t>(head);
    head->prev = reinterpret_cast<std::uint64_t>(head);
    list->count = 0;
    while (cur != head) {
        Node* nxt = reinterpret_cast<Node*>(cur->next);
        if (cur->linkPrev != 0) {
            std::uint64_t tag = cur->linkNext;
            std::uint64_t* prevNext = nullptr;
            if ((tag & 1ULL) == 0ULL && tag != 0) {
                std::int32_t off = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(&cur->linkPrev))
                    - reinterpret_cast<const CoreListPrevHdr*>(cur->linkPrev)->linkOff;
                prevNext = reinterpret_cast<std::uint64_t*>(tag + off);
            } else {
                prevNext = reinterpret_cast<std::uint64_t*>(tag & ~1ULL);
            }
            *prevNext = cur->linkPrev;
            reinterpret_cast<CoreListPrevNext*>(cur->linkPrev)->next = cur->linkNext;
            cur->linkPrev = 0;
            cur->linkNext = 0;
        }
        sub_14020B190(cur, ".?AU?$list_node@UInvalidateCallbackNode@?$DataCache@VGameObjectStats_C@@UDataCacheIDKeyTraits@@@@@blz@@", -6, 0);
        cur = nxt;
    }
}

// 0x140605AF0 (108B)
void CoreVec40_Destroy_140605AF0(CoreVecHeader* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    std::uint8_t* end = base + vec->count * 0x28u;
    for (std::uint8_t* cur = base; cur != end; cur += 0x28u) {
        CoreElemInner_Dtor_140605B60(cur + 8);
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUBeamEffect@ComponentSpellVisuals@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140BD62A0 (108B)
void CoreVec40_Destroy_140BD62A0(CoreVecHeader* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    std::uint8_t* end = base + vec->count * 0x28u;
    for (std::uint8_t* cur = base; cur != end; cur += 0x28u) {
        CoreElemInner_Dtor_140BD6220(cur + 8);
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUJamRegionalChatDispatcher@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140C556D0 (108B)
void CoreVec40_Destroy_140C556D0(CoreVecHeader* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    std::uint8_t* end = base + vec->count * 0x28u;
    for (std::uint8_t* cur = base; cur != end; cur += 0x28u) {
        CoreElemInner_Dtor_140AED880(cur + 8);
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUJamPetBattleEffect@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140AAC940 (107B)
void CoreVec32_Destroy_140AAC940(CoreVecHeader* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    std::uint8_t* end = base + vec->count * 0x20u;
    for (std::uint8_t* cur = base; cur != end; cur += 0x20u) {
        CoreElemInner_Dtor_140AAC8B0(cur + 8);
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUJamJSONRealmListServerIPFamily@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140C2A320 (107B)
void CoreVec32_Destroy_140C2A320(CoreVecHeader* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    std::uint8_t* end = base + vec->count * 0x20u;
    for (std::uint8_t* cur = base; cur != end; cur += 0x20u) {
        CoreElemInner_Dtor_140C2A290(cur + 8);
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUJamQuestPOIData@@", -6, 0);
        vec->data = nullptr;
    }
}

struct CoreVec48StrElem { std::uint64_t key; CoreStrBuf str; std::uint64_t pad28; };
// 0x14166D2C0 (139B)
void CoreVec48Str_Destroy_14166D2C0(CoreVecHeader* vec) {
    auto* cur = static_cast<CoreVec48StrElem*>(vec->data);
    CoreVec48StrElem* end = cur + vec->count;
    for (; cur != end; ++cur) {
        if (static_cast<std::int64_t>(cur->str.capFlags) >= 0) {
            sub_14020B190(cur->str.data, ".D", -6, 0);
        }
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUSearchToken@SearchQuery@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x14191DBE0 (139B)
void CoreVec48Str_Destroy_14191DBE0(CoreVecHeader* vec) {
    auto* cur = static_cast<CoreVec48StrElem*>(vec->data);
    CoreVec48StrElem* end = cur + vec->count;
    for (; cur != end; ++cur) {
        if (static_cast<std::int64_t>(cur->str.capFlags) >= 0) {
            sub_14020B190(cur->str.data, ".D", -6, 0);
        }
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AVClubMemberDescriptionVeiled@bgs@@", -6, 0);
        vec->data = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreObj_ScalarDtor_140870420_Layout {
    std::uint8_t pad_0[0xA8];
    void* field_A8;
    std::uint8_t pad_B0[0x8];
    std::int64_t field_B8;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140870420 (105B)
void* CoreObj_ScalarDtor_140870420(std::uint8_t* raw, std::uint32_t flags) {
    auto* s = reinterpret_cast<CoreObj_ScalarDtor_140870420_Layout*>(raw);
    if (s->field_B8 >= 0) {
        sub_14020B190(s->field_A8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255, 0);
        s->field_A8 = nullptr;
    }
    CoreSweep_InnerDtor_140881F30(raw);
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0xC0u);
    }
    return raw;
}

#pragma pack(push, 1)
struct CoreObj_ScalarDtor_1408707E0_Layout {
    std::uint8_t pad_0[0xA8];
    void* field_A8;
    std::uint8_t pad_B0[0x8];
    std::int64_t field_B8;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1408707E0 (105B)
void* CoreObj_ScalarDtor_1408707E0(std::uint8_t* raw, std::uint32_t flags) {
    auto* s = reinterpret_cast<CoreObj_ScalarDtor_1408707E0_Layout*>(raw);
    if (s->field_B8 >= 0) {
        sub_14020B190(s->field_A8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255, 0);
        s->field_A8 = nullptr;
    }
    CoreSweep_InnerDtor_1408819D0(raw);
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0xC0u);
    }
    return raw;
}

#pragma pack(push, 1)
struct CoreObj_ScalarDtor_140871360_Layout {
    std::uint8_t pad_0[0xA8];
    void* field_A8;
    std::uint8_t pad_B0[0x8];
    std::int64_t field_B8;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140871360 (105B)
void* CoreObj_ScalarDtor_140871360(std::uint8_t* raw, std::uint32_t flags) {
    auto* s = reinterpret_cast<CoreObj_ScalarDtor_140871360_Layout*>(raw);
    if (s->field_B8 >= 0) {
        sub_14020B190(s->field_A8, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255, 0);
        s->field_A8 = nullptr;
    }
    CoreSweep_InnerDtor_140881B50(raw);
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0xC0u);
    }
    return raw;
}

// 0x14041C5B0 (81B)
void CoreEntry_RemoveAndFree_14041C5B0(std::uint8_t* owner, std::uint8_t* entry) {
    struct Entry { std::uint8_t pad00[0x18]; void* key; std::uint8_t pad20[8]; void* strData; std::uint64_t strLen; std::uint64_t strCap; };
    auto* e = reinterpret_cast<Entry*>(entry);
    CoreNode_Unlink_14044A9A0(owner + 0x3518, e->key);
    if (static_cast<std::int64_t>(e->strCap) >= 0) {
        sub_14020B190(e->strData, ".PEBU?$StateObject@UpmTexture@@@gxPrismBackend@@", -6, 0);
        e->strData = nullptr;
    }
    ::operator delete(e, 0x48u);
}

// 0x14041C610 (81B)
void CoreEntry_RemoveAndFree_14041C610(std::uint8_t* owner, std::uint8_t* entry) {
    struct Entry { std::uint8_t pad00[0x18]; void* key; std::uint8_t pad20[8]; void* strData; std::uint64_t strLen; std::uint64_t strCap; };
    auto* e = reinterpret_cast<Entry*>(entry);
    CoreNode_Unlink_14044AA00(owner + 0x3518, e->key);
    if (static_cast<std::int64_t>(e->strCap) >= 0) {
        sub_14020B190(e->strData, ".PEBU?$StateObject@UpmTexture@@@gxPrismBackend@@", -6, 0);
        e->strData = nullptr;
    }
    ::operator delete(e, 0x48u);
}

// 0x14041C670 (81B)
void CoreEntry_RemoveAndFree_14041C670(std::uint8_t* owner, std::uint8_t* entry) {
    struct Entry { std::uint8_t pad00[0x18]; void* key; std::uint8_t pad20[8]; void* strData; std::uint64_t strLen; std::uint64_t strCap; };
    auto* e = reinterpret_cast<Entry*>(entry);
    CoreNode_Unlink_14044A970(owner + 0x3518, e->key);
    if (static_cast<std::int64_t>(e->strCap) >= 0) {
        sub_14020B190(e->strData, ".PEBU?$StateObject@UpmTexture@@@gxPrismBackend@@", -6, 0);
        e->strData = nullptr;
    }
    ::operator delete(e, 0x48u);
}

// 0x140B46A20 (44B)
bool CorePair_CopyAssign_140B46A20(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140C49DD0(d->sub, s->sub);
    return true;
}

// 0x140B47C00 (44B)
bool CorePair_CopyAssign_140B47C00(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140BA04E0(d->sub, s->sub);
    return true;
}

// 0x140B4E110 (44B)
bool CorePair_CopyAssign_140B4E110(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140B51B50(d->sub, s->sub);
    return true;
}

// 0x140B4E8B0 (44B)
bool CorePair_CopyAssign_140B4E8B0(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140C51540(d->sub, s->sub);
    return true;
}

// 0x140B4E8E0 (44B)
bool CorePair_CopyAssign_140B4E8E0(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140C51B60(d->sub, s->sub);
    return true;
}

// 0x140B4E910 (44B)
bool CorePair_CopyAssign_140B4E910(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140C516F0(d->sub, s->sub);
    return true;
}

// 0x140B50560 (44B)
bool CorePair_CopyAssign_140B50560(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140B0A5E0(d->sub, s->sub);
    return true;
}

// 0x1424F2230 (44B)
bool CorePair_CopyAssign_1424F2230(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140C72A60(d->sub, s->sub);
    return true;
}

// 0x140A67B50 (36B)
bool CoreWrap_CopyAssign_140A67B50(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    CoreSub_Assign_140BF1C60(dst + 0x20, src + 0x20);
    return true;
}

// 0x140A8AD80 (36B)
bool CoreWrap_CopyAssign_140A8AD80(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    CoreSub_Assign_140A5B820(dst + 0x20, src + 0x20);
    return true;
}

// 0x140A9EFD0 (36B)
bool CoreWrap_CopyAssign_140A9EFD0(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    CoreSub_Assign_140A5C520(dst + 0x20, src + 0x20);
    return true;
}

// 0x140B42D70 (36B)
bool CoreWrap_CopyAssign_140B42D70(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    CoreSub_Assign_140BA0B10(dst + 0x20, src + 0x20);
    return true;
}

// 0x140B42E20 (36B)
bool CoreWrap_CopyAssign_140B42E20(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    CoreSub_Assign_140BA0CE0(dst + 0x20, src + 0x20);
    return true;
}

// 0x140B4C060 (36B)
bool CoreWrap_CopyAssign_140B4C060(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    CoreSub_Assign_140BA60C0(dst + 0x20, src + 0x20);
    return true;
}

// 0x140B504D0 (36B)
bool CoreWrap_CopyAssign_140B504D0(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    CoreSub_Assign_140BA6F60(dst + 0x20, src + 0x20);
    return true;
}

// 0x140B53250 (36B)
bool CoreWrap_CopyAssign_140B53250(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    CoreSub_Assign_140B00F40(dst + 0x20, src + 0x20);
    return true;
}

// 0x1424B9CC0 (36B)
bool CoreWrap_CopyAssign_1424B9CC0(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    CoreSub_Assign_140A5B940(dst + 0x20, src + 0x20);
    return true;
}

// 0x140B1D140 (32B)
bool CorePair_AssignAlways_140B1D140(std::uint8_t* dst, const std::uint8_t* src) {
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140AF37B0(d->sub, s->sub);
    return true;
}

// 0x140B1FB80 (32B)
bool CorePair_AssignAlways_140B1FB80(std::uint8_t* dst, const std::uint8_t* src) {
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140B00B00(d->sub, s->sub);
    return true;
}

// 0x140B211F0 (32B)
bool CorePair_AssignAlways_140B211F0(std::uint8_t* dst, const std::uint8_t* src) {
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140C4FC10(d->sub, s->sub);
    return true;
}

// 0x140B21210 (32B)
bool CorePair_AssignAlways_140B21210(std::uint8_t* dst, const std::uint8_t* src) {
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140C4FA90(d->sub, s->sub);
    return true;
}

// 0x1424F1C30 (32B)
bool CorePair_AssignAlways_1424F1C30(std::uint8_t* dst, const std::uint8_t* src) {
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140C704C0(d->sub, s->sub);
    return true;
}

// 0x1424F1C50 (32B)
bool CorePair_AssignAlways_1424F1C50(std::uint8_t* dst, const std::uint8_t* src) {
    struct Obj { std::uint8_t pad00[0x20]; std::uint64_t lo, hi; std::uint8_t sub[8]; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->lo = s->lo;
    d->hi = s->hi;
    CoreSub_Assign_140C752C0(d->sub, s->sub);
    return true;
}

// 0x140AB5D40 (80B)
std::uint8_t* CoreRange24_Copy_140AB5D40(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* out) {
    while (first != last) {
        if (out != nullptr) CoreElem24_CopyCtor_140AC8690(out, first);
        out += 0x18;
        first += 0x18;
    }
    return out;
}

// 0x1418F30B0 (80B)
std::uint8_t* CoreRange24_Copy_1418F30B0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* out) {
    while (first != last) {
        if (out != nullptr) CoreElem24_CopyCtor_1418F3780(out, first);
        out += 0x18;
        first += 0x18;
    }
    return out;
}

// 0x1418F32B0 (80B)
std::uint8_t* CoreRange24_Copy_1418F32B0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* out) {
    while (first != last) {
        if (out != nullptr) CoreElem24_CopyCtor_1418F36C0(out, first);
        out += 0x18;
        first += 0x18;
    }
    return out;
}

#pragma pack(push, 1)
struct CoreRange40_Copy_141748BB0_Layout {
    std::uint8_t pad_0[0x18];
    std::uint64_t field_18;
    std::uint32_t field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x141748BB0 (94B)
std::uint8_t* CoreRange40_Copy_141748BB0(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* out) {
    auto* s = reinterpret_cast<const CoreRange40_Copy_141748BB0_Layout*>(first);
    while (first != last) {
        if (out != nullptr) {
            CoreElem40_CopyCtor_141749CF0(out, first);
            *reinterpret_cast<std::uint64_t*>(out + 0x18) = s->field_18;
            *reinterpret_cast<std::uint32_t*>(out + 0x20) = s->field_20;
        }
        out += 0x28;
        first += 0x28;
    }
    return out;
}

#pragma pack(push, 1)
struct CoreRange40_Copy_141748C10_Layout {
    std::uint8_t pad_0[0x18];
    std::uint64_t field_18;
    std::uint32_t field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x141748C10 (94B)
std::uint8_t* CoreRange40_Copy_141748C10(const std::uint8_t* first, const std::uint8_t* last, std::uint8_t* out) {
    auto* s = reinterpret_cast<const CoreRange40_Copy_141748C10_Layout*>(first);
    while (first != last) {
        if (out != nullptr) {
            CoreElem40_CopyCtor_141749D20(out, first);
            *reinterpret_cast<std::uint64_t*>(out + 0x18) = s->field_18;
            *reinterpret_cast<std::uint32_t*>(out + 0x20) = s->field_20;
        }
        out += 0x28;
        first += 0x28;
    }
    return out;
}

// 0x140B49080 (115B)
bool CoreRecU32PairStr_Assign_140B49080(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint32_t a, b; CoreStrBuf s; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->a = s->a;
    d->b = s->b;
    if (static_cast<std::int64_t>(d->s.capFlags) >= 0) {
        sub_14020B190(d->s.data, ".?AUJamCliAccountCharacterData@@", -6, 0);
        d->s.data = nullptr;
    }
    CoreStr_CopyCtor_140B63110(&d->s, &s->s);
    return true;
}

// 0x140B4AC30 (115B)
bool CoreRecU32PairStr_Assign_140B4AC30(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; std::uint32_t a, b; CoreStrBuf s; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->a = s->a;
    d->b = s->b;
    if (static_cast<std::int64_t>(d->s.capFlags) >= 0) {
        sub_14020B190(d->s.data, ".G", -6, 0);
        d->s.data = nullptr;
    }
    CoreStr_CopyCtor_140B61590(&d->s, &s->s);
    return true;
}

// 0x140B44F20 (109B)
bool CoreRecStrU32_Assign_140B44F20(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; CoreStrBuf s; std::uint32_t v; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->v = s->v;
    if (static_cast<std::int64_t>(d->s.capFlags) >= 0) {
        sub_14020B190(d->s.data, ".?AUClubFinderUpdateApplicationData@@", -6, 0);
        d->s.data = nullptr;
    }
    CoreStr_CopyCtor_140B61D60(&d->s, &s->s);
    return true;
}

// 0x140B51820 (109B)
bool CoreRecStrU32_Assign_140B51820(std::uint8_t* dst, const std::uint8_t* src) {
    if (dst == src) return false;
    struct Obj { std::uint8_t pad00[0x20]; CoreStrBuf s; std::uint32_t v; };
    auto* d = reinterpret_cast<Obj*>(dst);
    const auto* s = reinterpret_cast<const Obj*>(src);
    d->v = s->v;
    if (static_cast<std::int64_t>(d->s.capFlags) >= 0) {
        sub_14020B190(d->s.data, ".?AUClubFinderPendingApplicationData@@", -6, 0);
        d->s.data = nullptr;
    }
    CoreStr_CopyCtor_140B61BB0(&d->s, &s->s);
    return true;
}
