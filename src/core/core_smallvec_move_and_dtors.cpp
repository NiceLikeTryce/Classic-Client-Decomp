#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_14020B0A0(std::uint64_t size, std::uint32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::uint32_t flags); // 0x14020B0A0
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
void sub_14020A260(void* ptr, std::uint64_t size);                                      // 0x14020A260
void* sub_1404FF230(void* dst, const void* src, std::uint64_t len);                     // 0x1404FF230
void sub_14027D160(void* dst, void* src);                                               // 0x14027D160
}

extern void* g_emptyBlzString_142CB0408;                                // 0x142CB0408
extern const char g_type_BlzString_142BE49A0[];                         // 0x142BE49A0
extern const char g_type_UIWidgetCurrencyInfo_142C21ED8[];              // 0x142C21ED8
extern const char g_type_VoiceAudioDevice_142C21F88[];                  // 0x142C21F88
extern const char g_type_StoreProductCard_142C21E28[];                  // 0x142C21E28
extern const char g_type_DebugMenuBattlePayKV_142C20130[];              // 0x142C20130
extern const char g_type_CArgb_142BE5108[];                             // 0x142BE5108
extern const char g_type_GxVertexPT_142C1D608[];                        // 0x142C1D608
extern const char g_type_BuildManifestEntry_142BEC6E8[];                // 0x142BEC6E8
extern const char g_type_BuildManifestEntryPtr_142BEC820[];             // 0x142BEC820
extern const char g_type_BuildManifestDiffEntry_142BEC850[];            // 0x142BEC850
extern const char g_type_JamCriteriaProgress_142C1F378[];               // 0x142C1F378
extern const char g_type_JamEarnedAchievement_142C1F3A8[];              // 0x142C1F3A8
extern const char g_type_BlzTypeH_142BE7068[];                          // 0x142BE7068
extern const char g_type_BlzTypeI_142BE6768[];                          // 0x142BE6768
extern const char g_type_JamRealmName_142BE6FB8[];                      // 0x142BE6FB8
extern const char g_type_CalendarInviteInfo_142C20460[];                // 0x142C20460
extern const char g_type_TactEncryptionKey_142C4EB60[];                 // 0x142C4EB60
extern const char g_src_DataMesh_142783420[];                           // 0x142783420
extern const char g_src_MediaTrack_1426EFF70[];                         // 0x1426EFF70
extern void* g_vtbl_DataMeshBase_1425E7760;                             // 0x1425E7760
extern void* g_vtbl_DataMeshChild_142783380;                            // 0x142783380
extern void* g_vtbl_StreamBase_1425F1E68;                               // 0x1425F1E68
extern void* g_vtbl_StreamChild_1425F1EC8;                              // 0x1425F1EC8
extern void* g_vtbl_TactKeyBase_1426E8838;                              // 0x1426E8838
extern void* g_vtbl_TactKeyChild_14290A1E8;                             // 0x14290A1E8
extern void* g_vtbl_TactBufBase_14290A200;                              // 0x14290A200
extern void* g_vtbl_TactBufChild_142911DC0;                             // 0x142911DC0

namespace wow::core::move_dtors {

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;

inline std::uint32_t Fnv1a32(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

template <typename T>
struct SmallVec {
    T* data;
    std::uint64_t size;
    std::uint64_t cap;
};

struct BlzStringPtr {
    char* data;
    std::uint64_t size;
    std::int64_t cap;
};

struct SevenStrHolder {
    std::uint8_t pad00[0x38];
    BlzStringPtr* items[7];
};

struct TwoStrHolder {
    std::uint8_t pad00[0x38];
    BlzStringPtr* items[2];
};

struct CurrencyInfo {
    std::uint32_t id;
    std::uint32_t pad04;
    std::uint8_t name[0x28];
    std::uint8_t icon[0x28];
    std::uint8_t desc[0x28];
    std::uint8_t active;
    std::uint8_t pad81[7];
};

struct VoiceDevice {
    std::uint8_t id[0x28];
    std::uint8_t label[0x28];
    std::uint8_t flags[3];
    std::uint8_t pad53[5];
};

struct StoreCard {
    std::uint8_t title[0x28];
    std::uint32_t productId;
    std::uint32_t displayOrder;
    std::uint8_t featured;
    std::uint8_t pad31[7];
};

struct RawKVPage {
    std::uint8_t bytes[0x1080];
};

struct GeomBufEntry {
    void* verts;
    std::uint64_t vertSize;
    std::int64_t vertCap;
    void* colors;
    std::uint64_t colorSize;
    std::int64_t colorCap;
};

struct GeomSlotArray {
    std::uint8_t pad00[0x10];
    std::uint32_t count;
    std::uint8_t pad14[0x24];
    GeomBufEntry* slots[8];
    std::uint8_t pad78[0x78];
    std::uint32_t state;
    std::uint8_t padF4[0x04];
    std::uint64_t handle;
    std::uint8_t pad100[0x14];
    std::uint32_t mode;
    std::uint8_t pad118[0x08];
    std::uint64_t a;
    std::uint8_t pad128[0x10];
    std::uint64_t b;
    std::uint8_t pad140[0x10];
    std::uint64_t c;
};

struct ManifestBlock {
    std::uint8_t pad00[0x18];
    void* entries;
    std::uint8_t pad20[0x20];
    void* ptrs;
    std::uint8_t pad48[0x28];
};

struct ManifestPair {
    ManifestBlock* first;
    ManifestBlock* second;
    std::uint8_t pad10[0x10];
    void* diffEntries;
};

struct DataMeshObj {
    void* vtbl;
    std::uint8_t pad08[0x18];
    void* bufA;
    void* bufB;
    std::uint8_t pad30[0x10];
};

struct DualVec96 {
    std::uint8_t pad00[0x28];
    void* primaryVec;
    std::uint64_t sizeA;
    std::int64_t capA;
    void* secondaryVec;
    std::uint64_t sizeB;
    std::int64_t capB;
};

struct DualVec88 {
    std::uint8_t pad00[0x28];
    void* primaryVec;
    std::uint64_t sizeA;
    std::int64_t capA;
    void* secondaryVec;
    std::uint64_t sizeB;
    std::int64_t capB;
};

struct DualVec80 {
    std::uint8_t pad00[0x20];
    void* primaryVec;
    std::uint64_t sizeA;
    std::int64_t capA;
    void* secondaryVec;
    std::uint64_t sizeB;
    std::int64_t capB;
};

struct StreamBufDtorObj {
    void* vtbl;
    std::uint8_t pad08[0x18];
    std::uint64_t beginPos;
    std::uint64_t curPos;
    std::uint8_t pad30[0x08];
    char* data;
    std::uint64_t size;
    std::int64_t cap;
    std::uint8_t pad50[0x18];
};

struct OwnedPairBuf64 {
    std::uint8_t pad00[0x20];
    void* bufA;
    std::uint8_t pad28[0x04];
    std::uint8_t ownsA;
    std::uint8_t pad2D[0x03];
    void* bufB;
    std::uint8_t pad38[0x04];
    std::uint8_t ownsB;
    std::uint8_t pad3D[0x03];
};

struct TactKeyObj {
    void* vtbl;
    void* data;
    std::uint64_t size;
    std::int64_t cap;
    std::uint8_t pad20[0x08];
};

struct TactBufObj {
    void* vtbl;
    std::uint8_t pad08[0x08];
    void* data;
    std::uint64_t size;
    std::int64_t cap;
    std::uint8_t pad28[0x10];
};

struct RealmNameVecHolder {
    std::uint8_t pad00[0x198];
    void* data;
    std::uint64_t size;
    std::int64_t cap;
    std::uint8_t pad1B0[0x00];
};

struct CalendarInviteVecHolder {
    std::uint8_t pad00[0x4B8];
    void* data;
    std::uint64_t size;
    std::int64_t cap;
    std::uint8_t pad4D0[0x08];
};

inline void FreeBlzStrSlot(BlzStringPtr* s) {
    if (s != g_emptyBlzString_142CB0408 && s != nullptr) {
        if (s->cap >= 0) {
            sub_14020B190(s->data, g_type_BlzString_142BE49A0, -6, 0);
        }
        sub_14020A260(s, 0x28);
    }
}

inline void FreeManifestBlock(ManifestBlock* blk) {
    if (blk) {
        sub_14020B190(blk->ptrs, g_type_BuildManifestEntryPtr_142BEC820, -6, 0);
        sub_14020B190(blk->entries, g_type_BuildManifestEntry_142BEC6E8, -6, 0);
        sub_14020A260(blk, 0x70);
    }
}

} // namespace wow::core::move_dtors

using namespace wow::core::move_dtors;

// 0x1403B4AB0 (465B)
void SevenStrHolder_ReleaseAll(SevenStrHolder* holder) {
    for (int i = 0; i < 7; ++i) {
        FreeBlzStrSlot(holder->items[i]);
    }
}

// 0x1403B4A10 (150B)
void TwoStrHolder_ReleaseAll(TwoStrHolder* holder) {
    for (int i = 0; i < 2; ++i) {
        FreeBlzStrSlot(holder->items[i]);
    }
}

// 0x1417E2720 (403B)
SmallVec<CurrencyInfo>* SmallVec_MoveOrCopy_CurrencyInfo(SmallVec<CurrencyInfo>* dst, SmallVec<CurrencyInfo>* src) {
    dst->data = nullptr;
    dst->size = 0;
    dst->cap = 0;
    if ((src->cap & kInlineBit) == 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->cap = src->cap & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->cap &= kInlineBit;
        return dst;
    }
    std::uint64_t count = src->size;
    std::uint32_t hash = Fnv1a32(g_type_UIWidgetCurrencyInfo_142C21ED8);
    dst->data = static_cast<CurrencyInfo*>(
        sub_14020B0A0(count * sizeof(CurrencyInfo), 11, g_type_UIWidgetCurrencyInfo_142C21ED8, hash, -6, 0));
    dst->cap = count & kCapMask;
    for (std::uint64_t i = 0; i < count; ++i) {
        dst->data[i].id = src->data[i].id;
        sub_14027D160(dst->data[i].name, src->data[i].name);
        sub_14027D160(dst->data[i].icon, src->data[i].icon);
        sub_14027D160(dst->data[i].desc, src->data[i].desc);
        dst->data[i].active = src->data[i].active;
    }
    dst->size = count;
    return dst;
}

// 0x140FFF180 (389B)
SmallVec<VoiceDevice>* SmallVec_MoveOrCopy_VoiceDevice(SmallVec<VoiceDevice>* dst, SmallVec<VoiceDevice>* src) {
    dst->data = nullptr;
    dst->size = 0;
    dst->cap = 0;
    if ((src->cap & kInlineBit) == 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->cap = src->cap & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->cap &= kInlineBit;
        return dst;
    }
    std::uint64_t count = src->size;
    std::uint32_t hash = Fnv1a32(g_type_VoiceAudioDevice_142C21F88);
    dst->data = static_cast<VoiceDevice*>(
        sub_14020B0A0(count * sizeof(VoiceDevice), 11, g_type_VoiceAudioDevice_142C21F88, hash, -6, 0));
    dst->cap = count & kCapMask;
    for (std::uint64_t i = 0; i < count; ++i) {
        sub_14027D160(dst->data[i].id, src->data[i].id);
        sub_14027D160(dst->data[i].label, src->data[i].label);
        dst->data[i].flags[0] = src->data[i].flags[0];
        dst->data[i].flags[1] = src->data[i].flags[1];
        dst->data[i].flags[2] = src->data[i].flags[2];
    }
    dst->size = count;
    return dst;
}

// 0x140F89850 (372B)
void SmallVec_MoveOrCopyAssign_StoreCard(SmallVec<StoreCard>* dst, SmallVec<StoreCard>* src) {
    if ((src->cap & kInlineBit) == 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->cap = src->cap & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->cap &= kInlineBit;
        return;
    }
    dst->size = 0;
    std::uint64_t count = src->size;
    if (count > (dst->cap & kCapMask) || (dst->cap & kInlineBit) != 0) {
        std::uint32_t hash = Fnv1a32(g_type_StoreProductCard_142C21E28);
        dst->data = static_cast<StoreCard*>(
            sub_14020B0A0(count * sizeof(StoreCard), 11, g_type_StoreProductCard_142C21E28, hash, -6, 0));
        dst->cap = count & kCapMask;
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        sub_14027D160(dst->data[i].title, src->data[i].title);
        dst->data[i].productId = src->data[i].productId;
        dst->data[i].displayOrder = src->data[i].displayOrder;
        dst->data[i].featured = src->data[i].featured;
    }
    dst->size = count;
}

// 0x140B63D10 (355B)
void SmallVec_MoveOrCopyAssign_RawKVPage(SmallVec<RawKVPage>* dst, SmallVec<RawKVPage>* src) {
    if ((src->cap & kInlineBit) == 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->cap = src->cap & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->cap &= kInlineBit;
        return;
    }
    dst->size = 0;
    std::uint64_t count = src->size;
    if (count > (dst->cap & kCapMask) || (dst->cap & kInlineBit) != 0) {
        std::uint32_t hash = Fnv1a32(g_type_DebugMenuBattlePayKV_142C20130);
        dst->data = static_cast<RawKVPage*>(
            sub_14020B0A0(count * sizeof(RawKVPage), 11, g_type_DebugMenuBattlePayKV_142C20130, hash, -6, 0));
        dst->cap = count & kCapMask;
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        sub_1404FF230(dst->data + i, src->data + i, sizeof(RawKVPage));
    }
    dst->size = count;
}

// 0x140A1E920 (199B)
void GeomSlotArray_ReleaseAll(GeomSlotArray* arr) {
    arr->handle = ~0ULL;
    arr->a = 0;
    arr->b = 0;
    arr->c = 0;
    arr->count = 0;
    arr->state = 0;
    arr->mode = 4;
    for (int i = 0; i < 8; ++i) {
        GeomBufEntry* entry = arr->slots[i];
        arr->slots[i] = nullptr;
        if (entry) {
            if (entry->colorCap >= 0) {
                sub_14020B190(entry->colors, g_type_CArgb_142BE5108, -6, 0);
                entry->colors = nullptr;
            }
            if (entry->vertCap >= 0) {
                sub_14020B190(entry->verts, g_type_GxVertexPT_142C1D608, -6, 0);
                entry->verts = nullptr;
            }
            sub_14020A260(entry, 0x30);
        }
    }
}

// 0x1405BC160 (194B)
void ManifestPair_Release(ManifestPair* pair) {
    FreeManifestBlock(pair->first);
    pair->first = nullptr;
    FreeManifestBlock(pair->second);
    pair->second = nullptr;
    sub_14020B190(pair->diffEntries, g_type_BuildManifestDiffEntry_142BEC850, -6, 0);
}

// 0x140A30C50 (144B)
DataMeshObj* DataMeshObj_ScalarDtor(DataMeshObj* obj, std::uint32_t deleteFlags) {
    obj->vtbl = &g_vtbl_DataMeshChild_142783380;
    if (obj->bufB) {
        sub_14020B190(obj->bufB, g_src_DataMesh_142783420, 0xC2, 0);
        obj->bufB = nullptr;
    }
    if (obj->bufA) {
        sub_14020B190(obj->bufA, g_src_DataMesh_142783420, 0xC8, 0);
        obj->bufA = nullptr;
    }
    obj->vtbl = &g_vtbl_DataMeshBase_1425E7760;
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x40);
    }
    return obj;
}

// 0x140B121A0 (124B)
DualVec80* AchievementState_ScalarDtor(DualVec80* obj, std::uint32_t deleteFlags) {
    if (obj->capB >= 0) {
        sub_14020B190(obj->secondaryVec, g_type_JamCriteriaProgress_142C1F378, -6, 0);
        obj->secondaryVec = nullptr;
    }
    if (obj->capA >= 0) {
        sub_14020B190(obj->primaryVec, g_type_JamEarnedAchievement_142C1F3A8, -6, 0);
        obj->primaryVec = nullptr;
    }
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x50);
    }
    return obj;
}

// 0x140B11EA0 (124B)
DualVec88* DualVecH_ScalarDtor(DualVec88* obj, std::uint32_t deleteFlags) {
    if (obj->capB >= 0) {
        sub_14020B190(obj->secondaryVec, g_type_BlzTypeH_142BE7068, -6, 0);
        obj->secondaryVec = nullptr;
    }
    if (obj->capA >= 0) {
        sub_14020B190(obj->primaryVec, g_type_BlzTypeH_142BE7068, -6, 0);
        obj->primaryVec = nullptr;
    }
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x58);
    }
    return obj;
}

// 0x140B11E20 (124B)
DualVec88* DualVecIH_ScalarDtor(DualVec88* obj, std::uint32_t deleteFlags) {
    if (obj->capB >= 0) {
        sub_14020B190(obj->secondaryVec, g_type_BlzTypeI_142BE6768, -6, 0);
        obj->secondaryVec = nullptr;
    }
    if (obj->capA >= 0) {
        sub_14020B190(obj->primaryVec, g_type_BlzTypeH_142BE7068, -6, 0);
        obj->primaryVec = nullptr;
    }
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x58);
    }
    return obj;
}

// 0x1402B7750 (124B)
StreamBufDtorObj* StreamBuf_ScalarDtor(StreamBufDtorObj* obj, std::uint32_t deleteFlags) {
    obj->vtbl = &g_vtbl_StreamChild_1425F1EC8;
    std::uint64_t written = obj->curPos - obj->beginPos;
    if (written > obj->size) {
        obj->data[written] = '\0';
        obj->size = written;
    }
    if (obj->cap >= 0) {
        sub_14020B190(obj->data, g_type_BlzString_142BE49A0, -6, 0);
    }
    obj->vtbl = &g_vtbl_StreamBase_1425F1E68;
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x68);
    }
    return obj;
}

// 0x1424DAED0 (120B)
OwnedPairBuf64* OwnedPairBuf_ScalarDtor(OwnedPairBuf64* obj, std::uint32_t deleteFlags) {
    if (obj->bufB && obj->ownsB != 0u) {
        sub_14020B190(obj->bufB, g_src_MediaTrack_1426EFF70, 0x82, 0);
    }
    if (obj->bufA && obj->ownsA != 0u) {
        sub_14020B190(obj->bufA, g_src_MediaTrack_1426EFF70, 0x82, 0);
    }
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x40);
    }
    return obj;
}

// 0x142131780 (106B)
TactKeyObj* TactKey_ScalarDtor(TactKeyObj* obj, std::uint32_t deleteFlags) {
    obj->vtbl = &g_vtbl_TactKeyChild_14290A1E8;
    if (obj->cap >= 0) {
        sub_14020B190(obj->data, g_type_TactEncryptionKey_142C4EB60, -6, 0);
        obj->data = nullptr;
    }
    obj->vtbl = &g_vtbl_TactKeyBase_1426E8838;
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x28);
    }
    return obj;
}

// 0x142183140 (98B)
TactBufObj* TactBuf_ScalarDtor(TactBufObj* obj, std::uint32_t deleteFlags) {
    obj->vtbl = &g_vtbl_TactBufChild_142911DC0;
    if (obj->cap >= 0) {
        sub_14020B190(obj->data, g_type_BlzString_142BE49A0, -6, 0);
    }
    obj->vtbl = &g_vtbl_TactBufBase_14290A200;
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x38);
    }
    return obj;
}

// 0x140B13B80 (95B)
RealmNameVecHolder* RealmNameVec_ScalarDtor(RealmNameVecHolder* obj, std::uint32_t deleteFlags) {
    if (obj->cap >= 0) {
        sub_14020B190(obj->data, g_type_JamRealmName_142BE6FB8, -6, 0);
        obj->data = nullptr;
    }
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x1B0);
    }
    return obj;
}

// 0x140A5E6A0 (95B)
CalendarInviteVecHolder* CalendarInviteVec_ScalarDtor(CalendarInviteVecHolder* obj, std::uint32_t deleteFlags) {
    if (obj->cap >= 0) {
        sub_14020B190(obj->data, g_type_CalendarInviteInfo_142C20460, -6, 0);
        obj->data = nullptr;
    }
    if ((deleteFlags & 1u) != 0u) {
        sub_14020A260(obj, 0x4D8);
    }
    return obj;
}
