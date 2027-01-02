#include "wow/core.h"
#include <cstdint>
#include <intrin.h>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreBlzOwnedBuf { void* data; std::uint64_t count; std::uint64_t capFlags; };
struct CoreTsFixedArr { std::uint32_t count; void* data; };

#pragma pack(push, 1)
struct CoreEquipData_Destroy_1411F38F0_Layout {
    std::uint8_t pad_0[0x10];
    std::uint8_t* field_10;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x1411F38F0 (173B)
extern void* g_coreGemVt_1427BF390; // 0x1427BF390
extern void* g_corePowerVt_1427BF328; // 0x1427BF328
extern void* g_coreBaseVt_1427BD810; // 0x1427BD810
struct CoreEquipSlot { void* vtbl; std::uint64_t pad8[2]; void* data; };
struct CoreEquipBlock { CoreEquipSlot base0, base1, power, gem; };
void CoreEquipData_Destroy_1411F38F0(std::uint8_t* holder) {
    auto* s = reinterpret_cast<CoreEquipData_Destroy_1411F38F0_Layout*>(holder);
    auto* d = reinterpret_cast<CoreEquipBlock*>(s->field_10);
    d->gem.vtbl = &g_coreGemVt_1427BF390;
    if (void* p = d->gem.data) sub_14020B190(p, ".?AUSocketedGemData@@", -2, 0);
    d->power.vtbl = &g_corePowerVt_1427BF328;
    if (void* p = d->power.data) sub_14020B190(p, ".?AUArtifactPowerData@@", -2, 0);
    d->base1.vtbl = &g_coreBaseVt_1427BD810;
    if (void* p = d->base1.data) sub_14020B190(p, ".H", -2, 0);
    d->base0.vtbl = &g_coreBaseVt_1427BD810;
    if (void* p = d->base0.data) sub_14020B190(p, ".H", -2, 0);
}

// 0x140B66DA0 (145B)
void CorePartyPlayers_Destroy_140B66DA0(CoreBlzOwnedBuf* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        auto* elem = base + i * 0x60u;
        void* s = *reinterpret_cast<void**>(elem + 0x38);
        if (s != nullptr && elem[0x44] != 0) {
            sub_14020B190(s, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h", 0x82, 0);
        }
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUJamCliPartyPlayerInfo@@", -6, 0);
        vec->data = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreVasPurchase_Destroy_140A43450_Layout {
    std::uint8_t pad_0[0x20];
    CoreBlzOwnedBuf field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x140A43450 (144B)
void CoreVasPurchase_Destroy_140A43450(std::uint8_t* owner) {
    auto* s = reinterpret_cast<CoreVasPurchase_Destroy_140A43450_Layout*>(owner);
    auto* vec = &s->field_20;
    auto* base = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        auto* inner = reinterpret_cast<CoreBlzOwnedBuf*>(base + i * 0x40u + 0x18u);
        if (static_cast<std::int64_t>(inner->capFlags) >= 0) {
            sub_14020B190(inner->data, ".I", -6, 0);
            inner->data = nullptr;
        }
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUVASPurchaseState@@", -6, 0);
        vec->data = nullptr;
    }
}

#pragma pack(push, 1)
struct CoreHttpProto_Destroy_141C3F3F0_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    std::uint8_t pad_10[0x8];
    void* field_18;
    void* field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x141C3F3F0 (142B)
void CoreHttpProto_Destroy_141C3F3F0(std::uint8_t* self) {
    auto* s = reinterpret_cast<CoreHttpProto_Destroy_141C3F3F0_Layout*>(self);
    auto** slots = &s->field_20;
    for (int i = 0; i < 0x16; ++i) {
        sub_14020B190(slots[i], "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\HTTPProtocol.cpp", 0x415, 0);
    }
    sub_14020B190(s->field_18, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\HTTPProtocol.cpp", 0x416, 0);
    if (void* a = *reinterpret_cast<void**>(self)) {
        auto vtbl = *reinterpret_cast<void (***)(void*, int)>(a);
        vtbl[0](a, 1);
    }
    if (void* b = s->field_8) {
        auto vtbl = *reinterpret_cast<void (***)(void*, int)>(b);
        vtbl[0](b, 1);
    }
}

// 0x140426E50 (132B)
void CoreDx12StateVec_Destroy_140426E50(CoreBlzOwnedBuf* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        sub_14020B190(*reinterpret_cast<void**>(base + i * 0x28u + 8u),
                      ".?AU?$pair@QEBUD3d12Object@gxDx12Backend@@UStateTracker@2@@blz@@", -6, 0);
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AU?$pair@QEBUD3d12Object@gxDx12Backend@@UStateTracker@2@@blz@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1424E1190 (129B)
void CoreDynStrVec_Clear_1424E1190(CoreBlzOwnedBuf* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        auto* elem = base + i * 0x10u;
        void* s = *reinterpret_cast<void**>(elem);
        if (s != nullptr && elem[0x0C] != 0) {
            sub_14020B190(s, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\DynamicString.h", 0x82, 0);
        }
    }
    vec->count = 0;
}

#pragma pack(push, 1)
struct CoreWorldQuery_Destroy_141B5B130_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    std::uint32_t field_10;
    std::uint8_t pad_14[0xC];
    std::uint32_t field_20;
    std::uint8_t pad_24[0x4];
    void* field_28;
    std::uint32_t field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x141B5B130 (129B)
void CoreWorldQuery_Destroy_141B5B130(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreWorldQuery_Destroy_141B5B130_Layout*>(obj);
    if (void* p = s->field_8) {
        sub_14020B190(p, ".?AV?$TSFixedArray@VCWorldQueryElement@@$07@@", -2, 0);
    }
    s->field_10 = 0;
    *reinterpret_cast<std::uint32_t*>(obj) = 0;
    s->field_8 = nullptr;
    if (void* p = s->field_28) {
        sub_14020B190(p, ".?AV?$TSFixedArray@PEAVCM2Model2@@$07@@", -2, 0);
    }
    s->field_30 = 0;
    s->field_20 = 0;
    s->field_28 = nullptr;
    if (void* p = s->field_8) {
        sub_14020B190(p, ".?AV?$TSFixedArray@VCWorldQueryElement@@$07@@", -2, 0);
    }
}

// 0x140F89E90 (127B)
void CoreVasCharVec_Destroy_140F89E90(CoreBlzOwnedBuf* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        auto* s = reinterpret_cast<CoreBlzOwnedBuf*>(base + i * 0x80u);
        if (static_cast<std::int64_t>(s->capFlags) >= 0) {
            sub_14020B190(s->data, ".D", -6, 0);
        }
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUVASCharacterInfo@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140426CE0 (126B)
void CoreDx12HeapPages_Destroy_140426CE0(CoreBlzOwnedBuf* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        void** slot = reinterpret_cast<void**>(base + i * 0x10u);
        if (void* p = *slot) {
            *slot = nullptr;
            auto vtbl = *reinterpret_cast<void (***)(void*)>(p);
            vtbl[0x10 / 8](p);
        }
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AUHeapPage@ResourceTable@gxDx12Backend@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x140604390 (125B)
void CoreTexOpAreas_Clear_140604390(CoreBlzOwnedBuf* vec) {
    auto* base = static_cast<std::uint8_t*>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        auto* inner = reinterpret_cast<CoreBlzOwnedBuf*>(base + i * 0x138u + 0x20u);
        if (static_cast<std::int64_t>(inner->capFlags) >= 0) {
            sub_14020B190(inner->data, ".?AUTexOpArea@texture_composition@@", -6, 0);
            inner->data = nullptr;
        }
    }
    vec->count = 0;
}

// 0x140401AC0 (124B)
void CoreUniquePtrVec_Destroy_140401AC0(CoreBlzOwnedBuf* vec) {
    auto** arr = static_cast<void**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        if (arr[i] != nullptr) {
            sub_14020B190(arr[i], "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h", 0xA8, 0);
        }
    }
    if (static_cast<std::int64_t>(vec->capFlags) >= 0) {
        sub_14020B190(vec->data, ".?AV?$unique_ptr@XUsmem_free_deleter@@@blz@@", -6, 0);
        vec->data = nullptr;
    }
}

// 0x1418D8010 (117B)
void CoreMacroCondArr_Destroy_1418D8010(CoreTsFixedArr* arr) {
    auto* base = static_cast<std::uint8_t*>(arr->data);
    for (std::uint32_t i = 0; i < arr->count; ++i) {
        if (void* p = *reinterpret_cast<void**>(base + i * 0x30u + 0x10u)) {
            sub_14020B190(p, ".?AV?$TSFixedArray@VMacroSubstring@@$07@@", -2, 0);
        }
    }
    if (arr->data != nullptr) {
        sub_14020B190(arr->data, ".?AV?$TSFixedArray@UMacroCondition@@$07@@", -2, 0);
    }
}

// 0x1418F6770 (99B)
void CoreVoiceRespVec_Destroy_1418F6770(CoreBlzOwnedBuf* vec) {
    auto** arr = static_cast<void**>(vec->data);
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        sub_14020B190(arr[i], ".?AUVoiceSpeakResponse@@", -6, 0);
    }
    sub_14020B190(vec->data, ".PEAUVoiceSpeakResponse@@", -6, 0);
}

// 0x142496CA0 (97B)
void CorePhaseShiftArr_Destroy_142496CA0(CoreTsFixedArr* arr) {
    auto* base = static_cast<std::uint8_t*>(arr->data);
    for (std::uint32_t i = 0; i < arr->count; ++i) {
        void* obj = base + i * 0x138u;
        auto vtbl = *reinterpret_cast<void (***)(void*, int)>(obj);
        vtbl[0](obj, 0);
    }
    if (arr->data != nullptr) {
        sub_14020B190(arr->data, ".?AV?$TSFixedArray@VCPhaseShift_C@@$07@@", -2, 0);
    }
}

// 0x1425BF6E0 (91B)
extern CoreBlzOwnedBuf g_coreRtpcKeys_14316FCC0[4]; // 0x14316FCC0
void CoreRtpcKeys_Destroy_1425BF6E0() {
    for (int i = 3; i >= 0; --i) {
        if (static_cast<std::int64_t>(g_coreRtpcKeys_14316FCC0[i].capFlags) >= 0) {
            sub_14020B190(g_coreRtpcKeys_14316FCC0[i].data, ".?AUSI3RTPCKey@@", -6, 0);
            g_coreRtpcKeys_14316FCC0[i].data = nullptr;
        }
    }
}

// 0x1425C1060 (83B)
struct CoreFixedIntArr32 { void* data; std::uint8_t pad[0x18]; };
extern CoreFixedIntArr32 g_coreIntArrs_1431A5848[4]; // 0x1431A5848
void CoreFixedIntArrs_Destroy_1425C1060() {
    for (int i = 3; i >= 0; --i) {
        if (void* p = g_coreIntArrs_1431A5848[i].data) {
            sub_14020B190(p, ".?AV?$TSFixedArray@H$0BN@@@", -2, 0);
        }
    }
}

// 0x1405B8F60 (80B)
void CoreBufTriple_Free_1405B8F60(void* /*unused*/, void** outPtr, std::uint32_t* outSize, std::uint32_t* outOwned) {
    if (*outOwned != 0 && *outPtr != nullptr) {
        sub_14020B190(*outPtr, nullptr, -7, 0);
    }
    *outPtr = nullptr;
    *outSize = 0;
    *outOwned = 0;
}

// 0x14085DDB0 (77B)
void CoreDbcRange_Destroy_14085DDB0(std::uint8_t* first, std::uint8_t* last) {
    for (std::uint8_t* p = first; p != last; p += 0x28u) {
        sub_14020B190(*reinterpret_cast<void**>(p + 8),
                      "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 0x103, 0);
    }
}

// 0x1424A5BF0 (73B)
void CoreTextEffect_Free_1424A5BF0(void** pair) {
    sub_14020B190(pair[2], "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gxu\\TextEffect.cpp", 0xB4, 0);
    sub_14020B190(pair[0], "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gxu\\TextEffect.cpp", 0xB5, 0);
    pair[2] = nullptr;
    pair[0] = nullptr;
}

// 0x1414E9F10 (71B)
void CoreCasRange_Destroy_1414E9F10(std::uint8_t* first, std::uint8_t* last) {
    for (std::uint8_t* p = first; p != last; p += 0x30u) {
        if (void* ptr = *reinterpret_cast<void**>(p + 8)) {
            sub_14020B190(ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CASTypes.h", 0xD7, 0);
        }
    }
}

// 0x1425C1420 (65B)
extern CoreBlzOwnedBuf g_coreGlobalBuf_1431A5748; // 0x1431A5748
void CoreGlobalBuf_Destroy_1425C1420() {
    if (static_cast<std::int64_t>(g_coreGlobalBuf_1431A5748.capFlags) >= 0) {
        sub_14020B190(g_coreGlobalBuf_1431A5748.data, ".H", -6, 0);
        g_coreGlobalBuf_1431A5748.data = nullptr;
    }
}

// 0x141BD8C30 (61B)
void CoreTaggedPtr_Reset_141BD8C30(std::uint64_t* slot) {
    std::uint64_t v = *slot;
    if ((v & 1ULL) != 0ULL) {
        sub_14020B190(reinterpret_cast<void*>(v & ~1ULL), nullptr, -6, 0);
    }
    *slot = 1ULL;
}

#pragma pack(push, 1)
struct CorePrismStatePair_Free_14040B6B0_Layout {
    std::uint8_t pad_0[0x8];
    void* field_8;
    std::uint8_t pad_10[0x20];
    void* field_30;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x14040B6B0 (60B)
void CorePrismStatePair_Free_14040B6B0(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CorePrismStatePair_Free_14040B6B0_Layout*>(obj);
    sub_14020B190(s->field_30,
                  ".?AU?$pair@QEBU?$StateObject@UpmBuffer@@@gxPrismBackend@@U?$StateTracker_@W4pmBufferState@@@2@@blz@@", -6, 0);
    sub_14020B190(s->field_8,
                  ".?AU?$pair@QEBU?$StateObject@UpmTexture@@@gxPrismBackend@@U?$StateTracker_@W4pmTextureState@@@2@@blz@@", -6, 0);
}

#pragma pack(push, 1)
struct CoreNSpline_Free_14159E640_Layout {
    std::uint8_t pad_0[0x8];
    std::uint64_t field_8;
    std::uint8_t pad_10[0x10];
    void* field_20;
    std::uint8_t strTail[0x200];
};
#pragma pack(pop)
// 0x14159E640 (58B)
void CoreNSpline_Free_14159E640(std::uint8_t* obj) {
    auto* s = reinterpret_cast<CoreNSpline_Free_14159E640_Layout*>(obj);
    if (s->field_8 == 0) {
        if (void* p = s->field_20) {
            sub_14020B190(p, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Tempest\\NSpline.cpp", 0x2B, 0);
            s->field_20 = nullptr;
        }
    }
}

// 0x1414964E0 (51B)
struct CoreParticleSysObj { std::uint32_t count; std::uint32_t pad4; void* data; volatile long lockFlag; };
void CoreParticleSys_Free_1414964E0(CoreParticleSysObj* obj) {
    sub_14020B190(obj->data,
                  "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ParticleSystem\\ParticleSystem2.cpp", 0xE34, 0);
    obj->count = 0;
    obj->data = nullptr;
    _InterlockedExchange(&obj->lockFlag, 0);
}

// 0x140A24590 (44B)
void CoreGxuFont_Free_140A24590(void** slot) {
    sub_14020B190(*slot, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gxu\\GxuFontMiscClasses.cpp", 0xE, 0);
    *slot = nullptr;
}

// 0x14020BD60 (33B)
void CorePtr_FreeRaw_14020BD60(void** slot) {
    sub_14020B190(*slot, nullptr, 0, 0);
    *slot = nullptr;
}
