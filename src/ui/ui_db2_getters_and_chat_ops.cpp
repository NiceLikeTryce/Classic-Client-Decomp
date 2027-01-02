#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" char g_va_1425e1a15; // 0x1425e1a15
extern "C" char g_va_1425e269c; // 0x1425e269c
extern "C" char g_va_1425e4858; // 0x1425e4858
extern "C" char g_va_1425e6e50; // 0x1425e6e50
extern "C" char g_va_1426a9b60; // 0x1426a9b60
extern "C" char g_va_1426c6cd0; // 0x1426c6cd0
extern "C" char g_va_14275cc20; // 0x14275cc20
extern "C" char g_va_14276c810; // 0x14276c810
extern "C" char g_va_14276f990; // 0x14276f990
extern "C" char g_va_14276ffd4; // 0x14276ffd4
extern "C" char g_va_142772e30; // 0x142772e30
extern "C" char g_va_142777600; // 0x142777600
extern "C" char g_va_1427e30dc; // 0x1427e30dc
extern "C" char g_va_1427f72c0; // 0x1427f72c0
extern "C" char g_va_142801338; // 0x142801338
extern "C" char g_va_142801348; // 0x142801348
extern "C" char g_va_142801368; // 0x142801368
extern "C" char g_va_142801378; // 0x142801378
extern "C" char g_va_142801388; // 0x142801388
extern "C" char g_va_142801394; // 0x142801394
extern "C" char g_va_14280139c; // 0x14280139c
extern "C" char g_va_1428013a4; // 0x1428013a4
extern "C" char g_va_14280efd8; // 0x14280efd8
extern "C" char g_va_142ba4b58; // 0x142ba4b58
extern "C" char g_va_142bb55e0; // 0x142bb55e0
extern "C" char g_va_142bbd698; // 0x142bbd698
extern "C" char g_va_142be49a0; // 0x142be49a0
extern "C" char g_va_142be7068; // 0x142be7068
extern "C" char g_va_142c2e5b0; // 0x142c2e5b0
extern "C" char g_va_142ccb2b0; // 0x142ccb2b0
extern "C" char g_va_142cdcfc8; // 0x142cdcfc8
extern "C" char g_va_142ce7d90; // 0x142ce7d90
extern "C" char g_va_142cf6d80; // 0x142cf6d80
extern "C" char g_va_142cfc4b0; // 0x142cfc4b0
extern "C" char g_va_142d02b10; // 0x142d02b10
extern "C" char g_va_142d0c5c0; // 0x142d0c5c0
extern "C" char g_va_142d0d920; // 0x142d0d920
extern "C" char g_va_142d15330; // 0x142d15330
extern "C" char g_va_1431afb40; // 0x1431afb40
extern "C" char g_va_1431afb48; // 0x1431afb48
extern "C" char g_va_1431afb50; // 0x1431afb50
extern "C" char g_va_1431afb58; // 0x1431afb58
extern "C" char g_va_1431afb60; // 0x1431afb60
extern "C" char g_va_1431afb88; // 0x1431afb88
extern "C" char g_va_1431afb90; // 0x1431afb90
extern "C" char g_va_1431afb98; // 0x1431afb98
extern "C" char g_va_1431c0a48; // 0x1431c0a48
extern "C" char g_va_1431d18c4; // 0x1431d18c4
extern "C" char g_va_1431d1930; // 0x1431d1930
extern "C" char g_va_1431deb98; // 0x1431deb98
extern "C" char g_va_1431deba0; // 0x1431deba0
extern "C" char g_va_1431deba8; // 0x1431deba8
extern "C" char g_va_1431debac; // 0x1431debac
extern "C" char g_va_1431debad; // 0x1431debad
extern "C" char g_va_1431debb0; // 0x1431debb0
extern "C" char g_va_1431debb8; // 0x1431debb8
extern "C" char g_va_1431debc0; // 0x1431debc0
extern "C" char g_va_1431debc8; // 0x1431debc8
extern "C" char g_va_1431debd0; // 0x1431debd0

extern "C" void sub_140200210(void*, const char*, uint64_t);
extern "C" void* sub_14020B0A0(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t);
extern "C" void sub_14020B190(void*, const char*, int32_t, uint32_t);
extern "C" void* sub_14020BCF0(const char*, uint32_t, uint32_t);
extern "C" void sub_14022D8A0(const void*, void*, const uint32_t*);
extern "C" uint16_t sub_14022ED00(const void* layer);
extern "C" uint16_t sub_14022F290(const void* layer);
extern "C" void sub_140238650(void* cursor, void* outIter);
extern "C" void sub_140500810(void* str);
extern "C" int32_t sub_14050EC84(const char* a, const char* b);
extern "C" int32_t sub_14058F500(void* L, int32_t idx);
extern "C" int32_t sub_1405908A0(void*, int32_t);
extern "C" const char* sub_140590920(void*, int32_t, uint64_t*);
extern "C" void sub_1406EE840(void*, void*, const void*);
extern "C" bool sub_14070E250(const void* item, uint32_t itemId);
extern "C" void* sub_1407CE250();
extern "C" void sub_1407E4C60(void* item);
extern "C" void sub_1407E4E60(void* item);
extern "C" void* sub_1407FF5C0();
extern "C" void* sub_14084C4E0();
using i16 = int16_t;
struct Db2TableMeta;
struct UnitGuidPair;
extern "C" int32_t sub_140863740(Db2TableMeta*, const void*);
extern "C" uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*);
extern "C" void* sub_140884F80(void* table, uint32_t id, uint32_t flags, void* outHandle);
extern "C" const uint32_t* sub_1408D5140(void* table, uint32_t key, void* outScratch);
extern "C" void sub_140943F60(void* animGroup, uint32_t flag, float speed);
extern "C" void sub_1409A56B0(void* outKey, uint32_t id, const void* nameStr);
extern "C" void* sub_1409AA4E0(void*);
extern "C" void sub_1410DF440(uint32_t itemId);
extern "C" uint32_t sub_14110C2E0();
extern "C" bool sub_1411EF5E0(void* bag, uint32_t itemId);
extern "C" void* sub_141268AF0();
extern "C" uint32_t sub_14128DB50(const void* rec);
extern "C" i16 sub_1412AE210(void*);
extern "C" void sub_141327250(void* dst, const void* src);
extern "C" void sub_1413335B0(void*, void*, uint32_t, void*);
extern "C" void* sub_1413CED10(void* bag, const char* name, uint32_t flags);
extern "C" void* sub_1413CF460(void* bag, uint32_t itemId, uint32_t flags);
extern "C" bool sub_14165CED0(const void* mapInfo);
extern "C" void sub_14165E800(float* outRect, const void* parentMap, const void* childMap);
extern "C" void* sub_14165F690(uint32_t artId);
extern "C" uint32_t sub_14165F7F0(uint32_t mapId);
extern "C" void* sub_14165FFC0(uint32_t mapId);
extern "C" uint64_t sub_141660230(uint32_t mapId, const float* pos);
extern "C" int16_t sub_1417CAE70(const void* rec, uint32_t idx);
extern "C" void sub_1417D74D0(void* outEntry, uint32_t mapId, const void* row);
extern "C" void sub_1417D8C60(void* vec, uint64_t minCap);
extern "C" uint32_t sub_1417DC4B0(const char* name);
extern "C" uint32_t sub_14179C4D0(const void* art);
extern "C" uint32_t sub_14179D480(const void* art);
extern "C" bool sub_141804030();
extern "C" bool sub_1418041E0(uint32_t category, const void* iconHandle, uint32_t flags, uint32_t extra);
extern "C" uint16_t sub_14184DD40(void*);
extern "C" uint32_t sub_14184DF10(const void* rec);
extern "C" void sub_141861D20(void* state);
extern "C" bool sub_14187F280(const void* rec);
extern "C" uint32_t sub_14187F4F0(const void* rec);
extern "C" uint8_t sub_141A2C630(void*, uint32_t, UnitGuidPair*, uint32_t, uint8_t);

namespace {

uint32_t HashFnv1aUi(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

inline uint64_t ExtractBitsUi(const uint8_t* rec, uint32_t bitOffset, uint32_t bitWidth) {
    uint32_t shift = 64u - bitWidth;
    uint32_t bitInByte = bitOffset & 7u;
    uint64_t raw = 0;
    std::memcpy(&raw, rec + (bitOffset >> 3), sizeof(raw));
    raw <<= (shift - bitInByte);
    raw >>= shift;
    return raw;
}

struct Db2UintSparsePair {
    uint32_t key;
    uint32_t value;
};

struct Db2UintSparseMap {
    uint64_t count;
    Db2UintSparsePair* entries;
};

struct Db2UintSparseIter {
    void* container;
    Db2UintSparsePair* cur;
};

struct Db2UintRange {
    uint8_t pad00[0x08];
    uintptr_t base;
    uint8_t pad10[0x20];
    uint32_t count;
    uint8_t pad34[0x0c];
    uint32_t stride;
};

struct Db2Meta98 {
    uint8_t pad00[0x98];
    uint32_t compression;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
};

struct Db2Pal90 {
    uint8_t pad00[0x90];
    uint32_t* values;
};

struct Db2SparseF0 {
    uint8_t pad00[0xf0];
    Db2UintSparseMap sparseMap;
};

struct Db2Plain18 {
    uint8_t pad00[0x18];
    uint32_t byteOffset;
};

struct Db2Sec18 {
    uint8_t pad00[0x20];
    Db2Plain18* plain;
};

struct Db2Handle98 {
    uint8_t pad00[0x08];
    Db2Sec18* section;
    Db2Meta98* fieldMeta;
    uint8_t pad18[0x10];
    Db2Pal90* palette;
    uint8_t pad30[0x28];
    Db2SparseF0* sparse;
    uint8_t pad60[0xe0];
    Db2UintRange* range;
};

struct Db2MetaB0 {
    uint8_t pad00[0xb0];
    uint32_t compression;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
};

struct Db2PalA8 {
    uint8_t pad00[0xa8];
    uint32_t* values;
};

struct Db2Sparse118 {
    uint8_t pad00[0x118];
    Db2UintSparseMap sparseMap;
};

struct Db2Plain1C {
    uint8_t pad00[0x1c];
    uint32_t byteOffset;
};

struct Db2Sec1C {
    uint8_t pad00[0x20];
    Db2Plain1C* plain;
};

struct Db2HandleB0 {
    uint8_t pad00[0x08];
    Db2Sec1C* section;
    Db2MetaB0* fieldMeta;
    uint8_t pad18[0x10];
    Db2PalA8* palette;
    uint8_t pad30[0x28];
    Db2Sparse118* sparse;
    uint8_t pad60[0xe0];
    Db2UintRange* range;
};

struct PlayerClassRaceData {
    uint8_t pad00[0xb4];
    uint8_t raceId;
    uint8_t classId;
};

struct PlayerMaskWrap {
    uint8_t pad00[0x188];
    PlayerClassRaceData* data;
};

struct RaceMaskOpt {
    uint64_t mask;
    uint8_t hasValue;
};

struct ClassMaskOpt {
    uint32_t mask;
    uint8_t hasValue;
};

struct Db2ItemReqMeta {
    uint8_t pad00[0x140];
    uint32_t compression;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2ItemReqPal {
    uint8_t pad00[0x68];
    uint32_t* values;
};

struct Db2ItemReqDb {
    uint8_t pad00[0x10];
    Db2ItemReqMeta* meta;
    uint8_t pad18[0x28];
    Db2ItemReqPal* palette;
    uint8_t pad48[0xf8];
    Db2UintRange* range;
};

struct Db2ItemReqDef {
    uint8_t pad00[0x34];
    int32_t byteOffset;
};

struct Db2ItemReqRec {
    uint64_t raceMasks[4];
    uint32_t itemId;
    uint8_t payload[0x10];
};

struct MapPoiRawEntry {
    uint32_t id;
    uint8_t pad04[0x08];
    uint8_t pad0c[0x04];
    uint64_t extra10;
    uint32_t val18;
    uint32_t val1c;
    char* strData;
    uint64_t strLen;
    int64_t strCapFlags;
    uint8_t pad38[0x10];
    uint8_t hasStr;
    uint8_t pad49[0x07];
    uint8_t valid;
};

struct MapPoiVec {
    MapPoiRawEntry* data;
    uint64_t size;
    uint64_t capacityFlags;
    uint8_t inlineBuf[0x20];
};

struct UiStrBuf {
    char* data;
    uint64_t length;
    int64_t capacityFlags;
    uint8_t inlineBuf[0x10];
};

struct MapPoiIdList {
    uint32_t* data;
    uint64_t count;
};

struct UiFilterTag {
    uint32_t value;
    uint8_t kind;
};

struct UiFilterSlot {
    uint32_t category;
    uint32_t pad04;
    UiStrBuf name;
    uint8_t hasName;
    uint8_t pad29[0x07];
    UiFilterTag* tags;
    uint64_t tagCount;
    uint8_t pad40[0x34];
    uint32_t flags;
    uint8_t pad78[0x188];
};

struct UiFilterGroup {
    uint32_t count;
    uint32_t pad04;
    UiFilterSlot* slots;
    uint64_t pad10;
    uint64_t pad18;
};

struct UiFrameVtbl {
    void* slots[7];
    bool (*isType)(void* self, const char* typeName);
    void* slots8[4];
    void* (*getChild)(void* self, const char* name);
};

struct UiFrameObj {
    UiFrameVtbl* vtbl;
    uint8_t pad08[0x0a];
    uint8_t flags;
};

struct PendingChatLink {
    PendingChatLink* next;
    PendingChatLink* prev;
};

struct PendingChatNode {
    PendingChatLink link;
    uint32_t channelId;
    uint32_t pad14;
    uint8_t senderGuid[0x30];
    uint32_t trailing48;
    uint32_t pad4c;
    char* msgText;
    char* senderName;
    char* extraName;
    char* realmName;
    uint32_t msgFlags;
    uint32_t typeId;
    uint32_t argA;
    uint32_t argB;
    char channelName[0x80];
    uint8_t extraBlob[0x10];
    char tagText[0x08];
    uint32_t tailVal118;
    uint8_t tailFlag11c;
    uint8_t pad11d[0x03];
    void* extraBlock;
    uint8_t extraFlag128;
    uint8_t pad129[0x07];
    uint64_t extra130;
    uint64_t extra138;
    uint64_t extra140;
    uint64_t extra148;
};

struct PendingChatInput {
    char* senderName;
    uint32_t msgFlags;
    uint32_t pad0c;
    char* channelName;
    char* realmName;
    char* extraName;
    char* tagText;
    uint8_t senderGuid[0x34];
    uint8_t pad64[0x04];
    uint8_t extraBlob[0x10];
    uint32_t tailVal78;
    uint32_t tailVal7c;
    uint8_t tailFlag80;
    uint8_t pad81[0x07];
    const void* extraBlock;
    uint8_t extraFlag90;
    uint8_t pad91[0x0f];
    uint64_t extraA0;
    uint64_t extraA8;
    uint64_t extraB0;
    uint64_t extraB8;
};

struct MapHighlightOut {
    uint32_t texId;
    uint32_t colorId;
    float scaleX;
    float scaleY;
    float sizeX;
    float sizeY;
    float posX;
    float posY;
};

struct QuestRewardInfo {
    uint8_t pad00[0x20];
    uint8_t guid[16];
    uint32_t itemId;
    uint8_t pad34[0x24];
    uint8_t flags;
};

struct QuestRewardHolder {
    uint8_t pad00[0x18];
    QuestRewardInfo* primary;
    QuestRewardInfo* secondary;
};

struct QuestItemDbRec {
    int32_t nameOffset;
    uint8_t body[0x10];
};

struct QuestLookupOut {
    uint8_t guid[16];
    uint8_t itemGuid[16];
    const char* name;
    uint8_t flag28;
    uint8_t flag29;
    uint8_t flag2a;
    uint8_t flag2b;
    uint8_t flag2c;
    uint8_t pad2d[0x03];
    uint32_t val30;
    uint8_t flag34;
    uint8_t pad35[0x03];
    uint32_t itemId;
    uint8_t flag3c;
    uint8_t pad3d[0x03];
    uint32_t val40;
    uint8_t pad44[0x04];
    uint8_t valid;
};

struct FunctorWrap {
    void* ptr;
};

struct FunctorVtbl {
    void (*destroy)(void* self, int32_t flag);
    void* slot1;
    void (*getSize)(void* self, uint64_t* outSize);
    void (*cloneTo)(void* self, void* dst);
};

struct UseItemOpts {
    uint64_t zero00;
    uint32_t slotTime;
    uint64_t zero0c;
    uint16_t zero14;
    uint8_t zero16;
    uint8_t hasTarget;
    uint32_t useCursor;
    uint8_t zero1c;
};

inline void DestroyFunctorWrap(FunctorWrap* w) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(w->ptr);
    void* obj = nullptr;
    if ((raw & 1u) != 0) {
        obj = reinterpret_cast<void*>(raw & ~uintptr_t{1});
        if (!obj) {
            return;
        }
    } else {
        obj = w;
    }
    FunctorVtbl* vtbl = *reinterpret_cast<FunctorVtbl**>(obj);
    vtbl->destroy(obj, 0);
    raw = reinterpret_cast<uintptr_t>(w->ptr);
    if ((raw & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~uintptr_t{1}), nullptr, -6, 0);
    }
}

} // namespace

// 0x14179cc60 (3582B) - sub_14179CC60
extern "C" uint32_t sub_14179CC60(const uint8_t* fieldPtr) {
    const uint8_t* rec = fieldPtr - 4;
    Db2Handle98* db = static_cast<Db2Handle98*>(sub_1407CE250());
    Db2UintRange* range = db->range;
    if (range) {
        uintptr_t delta = reinterpret_cast<uintptr_t>(rec) - range->base;
        uint64_t span = static_cast<uint64_t>(range->stride) * range->count;
        if (delta < span) {
            db = static_cast<Db2Handle98*>(sub_1407CE250());
            Db2Meta98* meta = db->fieldMeta;
            switch (meta->compression) {
            case 1:
                return static_cast<uint32_t>(ExtractBitsUi(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
            case 2: {
                db = static_cast<Db2Handle98*>(sub_1407CE250());
                uint32_t key = static_cast<uint32_t>(sub_140863740(reinterpret_cast<Db2TableMeta*>(db), rec));
                db = static_cast<Db2Handle98*>(sub_1407CE250());
                Db2SparseF0* sp = db->sparse;
                Db2UintSparseIter it{};
                sub_14022D8A0(&sp->sparseMap, &it, &key);
                Db2UintSparsePair* end = sp->sparseMap.entries + sp->sparseMap.count;
                if (it.cur != end) {
                    return it.cur->value;
                }
                return meta->bitOffsetOrDefault;
            }
            case 3: {
                uint32_t idx = static_cast<uint32_t>(ExtractBitsUi(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
                db = static_cast<Db2Handle98*>(sub_1407CE250());
                return db->palette->values[idx];
            }
            case 5: {
                uint32_t val = static_cast<uint32_t>(ExtractBitsUi(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
                uint32_t signBit = 1u << (meta->bitWidth - 1u);
                return (val ^ signBit) - signBit;
            }
            default:
                return 0;
            }
        }
    }
    db = static_cast<Db2Handle98*>(sub_1407CE250());
    uint32_t off = db->section->plain->byteOffset;
    uint32_t out = 0;
    std::memcpy(&out, rec + off, sizeof(out));
    return out;
}

// 0x14179d060 (2558B) - sub_14179D060
extern "C" uint32_t sub_14179D060(const uint8_t* fieldPtr) {
    const uint8_t* rec = fieldPtr - 0x10;
    Db2HandleB0* db = static_cast<Db2HandleB0*>(sub_1407FF5C0());
    Db2UintRange* range = db->range;
    if (range) {
        uintptr_t delta = reinterpret_cast<uintptr_t>(rec) - range->base;
        uint64_t span = static_cast<uint64_t>(range->stride) * range->count;
        if (delta < span) {
            db = static_cast<Db2HandleB0*>(sub_1407FF5C0());
            Db2MetaB0* meta = db->fieldMeta;
            switch (meta->compression) {
            case 1:
                return static_cast<uint32_t>(ExtractBitsUi(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
            case 2: {
                db = static_cast<Db2HandleB0*>(sub_1407FF5C0());
                uint32_t key = static_cast<uint32_t>(sub_140863740(reinterpret_cast<Db2TableMeta*>(db), rec));
                db = static_cast<Db2HandleB0*>(sub_1407FF5C0());
                Db2Sparse118* sp = db->sparse;
                Db2UintSparseIter it{};
                sub_14022D8A0(&sp->sparseMap, &it, &key);
                Db2UintSparsePair* end = sp->sparseMap.entries + sp->sparseMap.count;
                if (it.cur != end) {
                    return it.cur->value;
                }
                return meta->bitOffsetOrDefault;
            }
            case 3: {
                uint32_t idx = static_cast<uint32_t>(ExtractBitsUi(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
                db = static_cast<Db2HandleB0*>(sub_1407FF5C0());
                return db->palette->values[idx];
            }
            case 5: {
                uint32_t val = static_cast<uint32_t>(ExtractBitsUi(fieldPtr, meta->bitOffsetOrDefault, meta->bitWidth));
                uint32_t signBit = 1u << (meta->bitWidth - 1u);
                return (val ^ signBit) - signBit;
            }
            default:
                return 0;
            }
        }
    }
    db = static_cast<Db2HandleB0*>(sub_1407FF5C0());
    uint32_t off = db->section->plain->byteOffset;
    uint32_t out = 0;
    std::memcpy(&out, rec + off, sizeof(out));
    return out;
}

// 0x1417cbf10 (1358B) - sub_1417CBF10
extern "C" bool sub_1417CBF10(uint32_t entryId, RaceMaskOpt* raceOpt, ClassMaskOpt* classOpt) {
    PlayerMaskWrap* player = static_cast<PlayerMaskWrap*>(sub_141268AF0());
    if (!player) {
        raceOpt->hasValue = 0;
        classOpt->hasValue = 0;
        return false;
    }
    uint64_t raceMask = 0;
    if (raceOpt->hasValue) {
        raceMask = raceOpt->mask;
    } else {
        uint8_t raceId = player->data->raceId;
        if (static_cast<uint8_t>(raceId - 1u) <= 0x24u) {
            const uint32_t* shiftTable = reinterpret_cast<const uint32_t*>(&g_va_14276c810);
            uint32_t bit = shiftTable[raceId];
            if (bit < 0x40u) {
                raceMask = 1ULL << bit;
            }
        }
    }
    uint32_t classMask = classOpt->hasValue
        ? classOpt->mask
        : (1u << (player->data->classId - 1u));

    uint32_t handle = 0;
    Db2ItemReqRec* rec = reinterpret_cast<Db2ItemReqRec*>(sub_1408638B0(&g_va_142d15330, entryId, 0, &handle));
    if (rec && sub_1412AE210(rec->payload) >= 0) {
        for (uint32_t i = 0; i < 4; ++i) {
            Db2ItemReqDb* db = static_cast<Db2ItemReqDb*>(sub_14084C4E0());
            Db2UintRange* range = db->range;
            int32_t val = 0;
            if (range && (reinterpret_cast<uintptr_t>(rec) - range->base) < static_cast<uint64_t>(range->stride) * range->count) {
                db = static_cast<Db2ItemReqDb*>(sub_14084C4E0());
                Db2ItemReqMeta* meta = db->meta;
                if (meta->compression != 4) {
                    continue;
                }
                uint32_t idx = static_cast<uint32_t>(ExtractBitsUi(rec->payload, meta->bitOffset, meta->bitWidth));
                db = static_cast<Db2ItemReqDb*>(sub_14084C4E0());
                val = static_cast<int32_t>(db->palette->values[idx * 4u + i]);
            } else {
                Db2ItemReqDef* def = *reinterpret_cast<Db2ItemReqDef**>(&g_va_14275cc20);
                const uint8_t* ptr = reinterpret_cast<const uint8_t*>(rec) + def->byteOffset;
                std::memcpy(&val, ptr + i * sizeof(int32_t), sizeof(val));
            }
            if (val <= 0) {
                continue;
            }
            uint64_t reqRace = rec->raceMasks[i];
            if (reqRace == 0 && sub_1417CAE70(rec->payload, i) == 0) {
                continue;
            }
            if (reqRace != 0 && (raceMask & reqRace) == 0) {
                continue;
            }
            int16_t reqClass = sub_1417CAE70(rec->payload, i);
            if (reqClass == 0 || (static_cast<int32_t>(classMask) & reqClass) != 0) {
                raceOpt->hasValue = 0;
                return true;
            }
        }
    }
    raceOpt->hasValue = 0;
    classOpt->hasValue = 0;
    return false;
}

// 0x1417d6c90 (878B) - sub_1417D6C90
extern "C" MapPoiVec* sub_1417D6C90(MapPoiVec* out, uint32_t mapId) {
    out->data = reinterpret_cast<MapPoiRawEntry*>(out->inlineBuf);
    out->size = 0;
    out->capacityFlags = 0x800000000000001eULL;
    if (*reinterpret_cast<void**>(&g_va_1431c0a48) == nullptr) {
        return out;
    }
    uint32_t handle = 0;
    uint8_t* mapRec = static_cast<uint8_t*>(sub_1408638B0(&g_va_142cf6d80, mapId, 0, &handle));
    if (!mapRec || !sub_14165CED0(mapRec + 4)) {
        return out;
    }
    MapPoiIdList* ids = static_cast<MapPoiIdList*>(sub_14165FFC0(mapId));
    for (uint64_t i = 0; i < ids->count; ++i) {
        uint8_t cursorBuf[0x2030]{};
        uint8_t iterBuf[0x2030]{};
        sub_140238650(cursorBuf, iterBuf);
        MapPoiRawEntry item{};
        uint64_t capMask = 0x7fffffffffffffffULL;
        uint64_t cap = out->capacityFlags & capMask;
        sub_1417D74D0(&item, mapId, iterBuf);
        if (item.valid) {
            if (out->size == cap) {
                sub_1417D8C60(out, cap + 1u);
            }
            MapPoiRawEntry* dst = &out->data[out->size];
            if (dst) {
                dst->id = item.id;
                dst->extra10 = item.extra10;
                dst->val18 = item.val18;
                dst->val1c = item.val1c;
                dst->hasStr = item.hasStr;
                if (item.hasStr) {
                    sub_140200210(&dst->strData, item.strData, item.strLen);
                }
            }
            ++out->size;
            if (item.hasStr && item.strCapFlags >= 0) {
                sub_14020B190(item.strData, &g_va_142be49a0, -6, 0);
            }
        }
    }
    return out;
}

// 0x141846c10 (784B) - sub_141846C10
extern "C" bool sub_141846C10(int32_t groupIdx) {
    if (!sub_141804030()) {
        return false;
    }
    if (groupIdx < 0 || groupIdx >= *reinterpret_cast<int32_t*>(&g_va_1431d18c4)) {
        return true;
    }
    UiFilterGroup* groups = reinterpret_cast<UiFilterGroup*>(&g_va_1431d1930);
    UiFilterGroup* grp = &groups[groupIdx];
    for (uint32_t i = 0; i < grp->count; ++i) {
        if (static_cast<uint32_t>(groupIdx) >= 6u || i >= grp->count) {
            continue;
        }
        UiFilterSlot* slot = &grp->slots[i];
        if (slot->category == 0) {
            continue;
        }
        UiStrBuf resolved{};
        if (slot->hasName) {
            sub_141327250(&resolved, &slot->name);
        } else {
            UiStrBuf empty{};
            sub_140500810(&empty);
            sub_141327250(&resolved, &empty);
            if (empty.capacityFlags >= 0) {
                sub_14020B190(empty.data, &g_va_142be7068, -6, 0);
            }
        }
        uint8_t keyBuf[0x20]{};
        sub_1409A56B0(keyBuf, slot->category, &resolved);
        void* icon = sub_1409AA4E0(keyBuf);
        if (icon) {
            uint32_t tagVal = 0;
            for (uint64_t j = 0; j < slot->tagCount; ++j) {
                if (slot->tags[j].kind == 3) {
                    tagVal = slot->tags[j].value;
                    break;
                }
            }
            if (!sub_1418041E0(slot->category, icon, slot->flags, tagVal)) {
                if (resolved.capacityFlags >= 0) {
                    sub_14020B190(resolved.data, &g_va_142be7068, -6, 0);
                }
                return false;
            }
        }
        if (resolved.capacityFlags >= 0) {
            sub_14020B190(resolved.data, &g_va_142be7068, -6, 0);
        }
    }
    return true;
}

// 0x141705280 (750B) - sub_141705280
extern "C" bool sub_141705280(UiFrameObj* root) {
    if (!root) {
        return false;
    }
    if ((root->flags & 8u) == 0 && (root->flags & 0x20u) != 0) {
        return false;
    }
    UiFrameObj* waitFrame = static_cast<UiFrameObj*>(root->vtbl->getChild(root, &g_va_142801338));
    if (!waitFrame || !waitFrame->vtbl->isType(waitFrame, &g_va_14276ffd4)) {
        return false;
    }
    *reinterpret_cast<UiFrameObj**>(&g_va_1431afb58) = waitFrame;

    UiFrameObj* anim = static_cast<UiFrameObj*>(root->vtbl->getChild(root, &g_va_142801348));
    if (!anim || !anim->vtbl->isType(anim, &g_va_142772e30)) {
        return false;
    }
    sub_140943F60(anim, 0, 0.0f);

    UiFrameObj* denied = static_cast<UiFrameObj*>(root->vtbl->getChild(root, &g_va_142801368));
    if (!denied || !denied->vtbl->isType(denied, &g_va_14276ffd4)) {
        return false;
    }
    *reinterpret_cast<UiFrameObj**>(&g_va_1431afb48) = denied;

    UiFrameObj* errFrame = static_cast<UiFrameObj*>(root->vtbl->getChild(root, &g_va_142801378));
    if (!errFrame || !errFrame->vtbl->isType(errFrame, &g_va_14276ffd4)) {
        return false;
    }
    *reinterpret_cast<UiFrameObj**>(&g_va_1431afb50) = errFrame;

    UiFrameObj* inputFrame = static_cast<UiFrameObj*>(root->vtbl->getChild(root, &g_va_142801388));
    if (!inputFrame || !inputFrame->vtbl->isType(inputFrame, &g_va_14276ffd4)) {
        return false;
    }
    *reinterpret_cast<UiFrameObj**>(&g_va_1431afb60) = inputFrame;

    UiFrameObj* prompt = static_cast<UiFrameObj*>(inputFrame->vtbl->getChild(inputFrame, &g_va_142801394));
    if (!prompt || !prompt->vtbl->isType(prompt, &g_va_14276f990)) {
        return false;
    }
    *reinterpret_cast<UiFrameObj**>(&g_va_1431afb88) = prompt;

    UiFrameObj* errText = static_cast<UiFrameObj*>(inputFrame->vtbl->getChild(inputFrame, &g_va_1425e269c));
    if (!errText || !errText->vtbl->isType(errText, &g_va_14276f990)) {
        return false;
    }
    *reinterpret_cast<UiFrameObj**>(&g_va_1431afb90) = errText;

    UiFrameObj* infoText = static_cast<UiFrameObj*>(inputFrame->vtbl->getChild(inputFrame, &g_va_1426c6cd0));
    if (!infoText || !infoText->vtbl->isType(infoText, &g_va_14276f990)) {
        return false;
    }
    *reinterpret_cast<UiFrameObj**>(&g_va_1431afb98) = infoText;

    char nameBuf[8]{};
    std::memcpy(nameBuf, &g_va_14280139c, 7);
    UiFrameObj** table = reinterpret_cast<UiFrameObj**>(&g_va_1431afb40);
    for (uint32_t i = 0; i < 4; ++i) {
        nameBuf[5] = static_cast<char>('1' + i);
        UiFrameObj* editBox = static_cast<UiFrameObj*>(inputFrame->vtbl->getChild(inputFrame, nameBuf));
        if (!editBox || !editBox->vtbl->isType(editBox, &g_va_142777600)) {
            return false;
        }
        table[i + 5] = editBox;
        UiFrameObj* label = static_cast<UiFrameObj*>(editBox->vtbl->getChild(editBox, &g_va_1428013a4));
        if (!label || !label->vtbl->isType(label, &g_va_14276f990)) {
            return false;
        }
        table[i + 12] = label;
    }
    *reinterpret_cast<UiFrameObj**>(&g_va_1431afb40) = root;
    return true;
}

// 0x141614c40 (745B) - sub_141614C40
extern "C" void sub_141614C40(const char* text, uint32_t argA, uint32_t argB, uint32_t channelId, const PendingChatInput* in) {
    PendingChatNode* node = static_cast<PendingChatNode*>(
        sub_14020B0A0(sizeof(PendingChatNode), 8, &g_va_142c2e5b0, 0, -2, 8));
    std::memset(node, 0, sizeof(PendingChatNode));

    PendingChatNode*& head = *reinterpret_cast<PendingChatNode**>(&g_va_142bb55e0);
    node->link.next = &head->link;
    node->link.prev = head->link.prev;
    head->link.prev = &node->link;
    head = node;

    node->channelId = channelId;
    std::memcpy(node->senderGuid, in->senderGuid, sizeof(node->senderGuid));
    std::memcpy(&node->trailing48, in->senderGuid + 0x30, sizeof(node->trailing48));

    node->msgText = static_cast<char*>(sub_14020BCF0(text, 0, 0));
    node->senderName = in->senderName ? static_cast<char*>(sub_14020BCF0(in->senderName, 0, 0)) : nullptr;
    node->extraName = in->extraName ? static_cast<char*>(sub_14020BCF0(in->extraName, 0, 0)) : nullptr;
    node->realmName = in->realmName ? static_cast<char*>(sub_14020BCF0(in->realmName, 0, 0)) : nullptr;

    node->msgFlags = in->msgFlags;
    node->typeId = argA;
    node->argA = argB;
    node->tailVal118 = in->tailVal7c;
    node->tailFlag11c = in->tailFlag80;

    if (in->extraBlock) {
        const char* tag = &g_va_1427f72c0;
        uint32_t hash = HashFnv1aUi(tag);
        void* blk = sub_14020B0A0(0x0c, 0x1d, tag, hash, 0xe43, 0);
        std::memcpy(blk, in->extraBlock, 0x0c);
        node->extraBlock = blk;
    } else {
        node->extraBlock = nullptr;
    }

    node->extraFlag128 = in->extraFlag90;
    node->extra130 = in->extraA0;
    node->extra138 = in->extraA8;
    node->extra140 = in->extraB0;
    node->extra148 = in->extraB8;

    if (in->channelName) {
        std::strncpy(node->channelName, in->channelName, 0x7f);
    }
    node->channelName[0x7f] = '\0';

    std::memcpy(node->extraBlob, in->extraBlob, sizeof(node->extraBlob));
    node->argB = in->tailVal78;
    if (in->tagText) {
        std::strncpy(node->tagText, in->tagText, 4);
    }
    node->tagText[4] = '\0';
}

// 0x14179fab0 (701B) - sub_14179FAB0
extern "C" bool sub_14179FAB0(uint32_t mapId, float x, float y, MapHighlightOut* out) {
    uint32_t handle = 0;
    uint8_t* parentMap = static_cast<uint8_t*>(sub_1408638B0(&g_va_142cf6d80, mapId, 0, &handle));
    if (!parentMap) {
        return false;
    }
    float pos[2]{ x, y };
    uint64_t childId = sub_141660230(mapId, pos);
    uint8_t* childMap = static_cast<uint8_t*>(sub_1408638B0(&g_va_142cf6d80, static_cast<uint32_t>(childId), 0, &handle));
    if (!childMap || static_cast<uint32_t>(childId) == mapId) {
        return false;
    }
    if (sub_14165CED0(childMap + 4)) {
        return false;
    }
    uint32_t artId = sub_14165F7F0(static_cast<uint32_t>(childId));
    void* art = sub_1408638B0(&g_va_142ccb2b0, artId, 0, &handle);
    void* layer = sub_14165F690(artId);
    if (!art || !layer) {
        return false;
    }
    if (sub_14165CED0(childMap + 4)) {
        return false;
    }
    float rect[4]{};
    sub_14165E800(rect, parentMap, childMap);
    uint32_t colorId = sub_14179C4D0(art);
    uint32_t texId = sub_14179D480(art);
    uint8_t* overrideRec = static_cast<uint8_t*>(sub_1408638B0(&g_va_142d02b10, static_cast<uint32_t>(childId >> 32), 0, &handle));
    if (overrideRec) {
        uint32_t ovColor = sub_14179D060(overrideRec + 0x10);
        if (ovColor) {
            colorId = ovColor;
        }
    }
    float one = *reinterpret_cast<float*>(&g_va_1425e4858);
    float scaleX = one;
    float scaleY = one;
    if (colorId) {
        uint32_t scratch = 0;
        const uint32_t* val = sub_1408D5140(&g_va_142cf6d80, colorId, &scratch);
        out->colorId = *val;
    } else if (texId) {
        out->texId = texId;
        float h = rect[3] - rect[1];
        float w = rect[2] - rect[0];
        float layerH = static_cast<float>(sub_14022F290(layer));
        float layerW = static_cast<float>(sub_14022ED00(layer));
        float minSpan = *reinterpret_cast<float*>(&g_va_1426a9b60);
        float scaledW = (layerH / layerW) * w;
        if (h <= minSpan || scaledW <= minSpan) {
            return false;
        }
        if (h > scaledW) {
            scaleY = scaledW / h;
            scaleX = one;
        } else {
            scaleX = h / scaledW;
            scaleY = one;
        }
    } else {
        return false;
    }
    out->scaleX = scaleX;
    out->scaleY = scaleY;
    out->posX = rect[1];
    out->posY = rect[0];
    out->sizeX = rect[3] - rect[1];
    out->sizeY = rect[2] - rect[0];
    return true;
}

// 0x14187fcb0 (639B) - sub_14187FCB0
extern "C" QuestLookupOut* sub_14187FCB0(QuestLookupOut* out, const uint8_t* guid) {
    QuestRewardHolder* holder = nullptr;
    sub_1406EE840(&g_va_142bbd698, reinterpret_cast<void**>(&holder), guid);
    if (!holder) {
        out->valid = 0;
        return out;
    }
    QuestRewardInfo* info = holder->primary ? holder->primary : holder->secondary;
    if (!info) {
        out->valid = 0;
        return out;
    }
    uint32_t handle = 0;
    QuestItemDbRec* rec = reinterpret_cast<QuestItemDbRec*>(sub_1408638B0(&g_va_142ce7d90, info->itemId, 0, &handle));
    if (!rec) {
        out->valid = 0;
        return out;
    }
    uint32_t dbKey = sub_14128DB50(rec->body);
    void* dbEntry = sub_1408638B0(&g_va_142d0d920, dbKey, 0, &handle);
    if (!dbEntry) {
        out->valid = 0;
        return out;
    }
    uint16_t subKey = static_cast<uint16_t>(sub_14184DD40(dbEntry));
    if (!sub_1408638B0(&g_va_142d0c5c0, subKey, 0, &handle)) {
        out->valid = 0;
        return out;
    }
    std::memcpy(out->guid, guid, 16);
    std::memcpy(out->itemGuid, info->guid, 16);
    out->name = (rec->nameOffset == 0) ? &g_va_1425e1a15 : (reinterpret_cast<const char*>(rec) + rec->nameOffset);
    out->flag28 = (info->flags >> 2) & 1u;
    uint32_t f1 = sub_14184DF10(rec->body);
    out->flag29 = (f1 >> 1) & 1u;
    out->flag2a = info->flags & 1u;
    uint32_t f2 = sub_14184DF10(rec->body);
    out->flag2b = (f2 >> 5) & 1u;
    out->flag2c = (holder->primary == nullptr) ? 1 : 0;
    uint32_t scratch = 0;
    const uint32_t* val = sub_1408D5140(&dbEntry, sub_14184DD40(dbEntry), &scratch);
    out->val30 = *val;
    uint32_t f3 = sub_14184DF10(rec->body);
    out->flag34 = (f3 >> 10) & 1u;
    out->itemId = info->itemId;
    out->flag3c = sub_14187F280(rec->body) ? 1 : 0;
    out->val40 = sub_14187F4F0(rec->body);
    out->valid = 1;
    return out;
}

// 0x141862190 (496B) - sub_141862190
extern "C" void sub_141862190() {
    *reinterpret_cast<uint64_t*>(&g_va_1431debb0) = 0;
    *reinterpret_cast<uint64_t*>(&g_va_1431debb8) = 0;
    *reinterpret_cast<uint32_t*>(&g_va_1431deb98) = 0;
    *reinterpret_cast<uint64_t*>(&g_va_1431deba0) = 0;
    *reinterpret_cast<uint32_t*>(&g_va_1431deba8) = 0;
    *reinterpret_cast<uint8_t*>(&g_va_1431debac) = 0;
    *reinterpret_cast<uint8_t*>(&g_va_1431debad) = 0;
    sub_141861D20(&g_va_1431debc0);
    *reinterpret_cast<uint32_t*>(&g_va_1431debd0) = 0;
    *reinterpret_cast<uint32_t*>(&g_va_1431debc0) = 0;
    *reinterpret_cast<uint64_t*>(&g_va_1431debc8) = 0;

    FunctorWrap* globalWrap = reinterpret_cast<FunctorWrap*>(&g_va_142ba4b58);
    DestroyFunctorWrap(globalWrap);
    globalWrap->ptr = reinterpret_cast<void*>(1);

    FunctorWrap localWrap{};
    localWrap.ptr = &g_va_14280efd8;
    struct SizeInfo {
        uint64_t size;
        uint64_t align;
        uint8_t active;
    } info{};
    FunctorVtbl* vtbl = *reinterpret_cast<FunctorVtbl**>(&localWrap);
    vtbl->getSize(&localWrap, &info.size);
    if (info.active) {
        void* dst = nullptr;
        if (info.size <= 0x28 && info.align <= 8) {
            dst = globalWrap;
        } else {
            dst = sub_14020B0A0(info.size, 11, nullptr, 0, -6, 0);
            if (dst != globalWrap) {
                globalWrap->ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(dst) | 1u);
            }
        }
        vtbl->cloneTo(&localWrap, dst);
        DestroyFunctorWrap(&localWrap);
    } else {
        globalWrap->ptr = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&localWrap) | 1u);
    }
}

// 0x1415c1510 (492B) - sub_1415C1510
extern "C" int32_t sub_1415C1510(void* L) {
    uint8_t* player = static_cast<uint8_t*>(sub_141268AF0());
    if (!player) {
        return 0;
    }
    void* item = nullptr;
    if (sub_14058F500(L, 1)) {
        uint32_t itemId = sub_1405908A0(L, 1);
        uint32_t handle = 0;
        void* itemInfo = sub_140884F80(&g_va_142cfc4b0, itemId, 0, &handle);
        if (!itemInfo) {
            return 0;
        }
        sub_1407E4C60(itemInfo);
        if (sub_14070E250(itemInfo, itemId) && sub_1411EF5E0(player + 0x11eb0, itemId)) {
            sub_1410DF440(itemId);
            sub_1407E4E60(itemInfo);
            return 0;
        }
        item = sub_1413CF460(player + 0x28fe0, itemId, 0);
        sub_1407E4E60(itemInfo);
    } else {
        const char* name = sub_140590920(L, 1, 0);
        uint32_t itemId = sub_1417DC4B0(name);
        if (itemId && sub_1411EF5E0(player + 0x11eb0, itemId)) {
            sub_1410DF440(itemId);
            return 0;
        }
        item = sub_1413CED10(player + 0x28fe0, name, 1);
        if (!item) {
            item = sub_1413CED10(player + 0x28fe0, name, 0x46);
        }
    }
    if (!item) {
        return 0;
    }
    UseItemOpts opts{};
    opts.slotTime = sub_14110C2E0();
    const char* targetStr = sub_140590920(L, 2, 0);
    opts.hasTarget = (targetStr && targetStr[0] != '\0') ? 1 : 0;
    uint8_t guid[16]{};
    if (!sub_141A2C630(const_cast<char*>(targetStr), 1, reinterpret_cast<UnitGuidPair*>(guid), 1, 0)) {
        opts.hasTarget = 0;
        if (sub_14050EC84(targetStr, &g_va_1427e30dc) != 0) {
            return 0;
        }
        opts.useCursor = 1;
    }
    sub_1413335B0(item, guid, 0, &opts);
    return 0;
}
