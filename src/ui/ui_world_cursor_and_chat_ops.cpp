// Tier 5 UI rebuild batch: map zone bounds matching, chat channel registration,
// frame layout serialization, string heap sort, cursor BLP downsampling, glyph lookup,
// map UV hierarchy lerp, world update, tooltip scan, report Lua command, and date format.

#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_14020C390(char* dst, uint64_t size, const char* fmt, ...);
void sub_14020C530(char* dst, uint64_t size, const char* fmt, ...);
void sub_140213090(void* dst, const void* src);
void sub_140213490(const char* msg);
int16_t sub_14022B0B0(const void* fieldPtr);
void sub_14024D450(uint32_t a, uint32_t b);
void sub_14024D820(void (*cb)(), uint32_t flag);
uint16_t sub_14027C420(void* effect);
void sub_14027D160(void* dst, const void* src);
void sub_1402BCD10(void* packet);
void sub_1403E6300();
const char* sub_1404FF180(const char* text, int32_t ch);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
char* sub_1404FF8A8(char* str, int32_t ch);
void sub_1404FFA10(void* dst, int32_t val, uint64_t size);
int32_t sub_14058F530(void* L, int32_t idx);
void sub_14058F940(void* L, uint32_t val);
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);
void sub_140591520(void* L, const char* fmt, ...);
void* sub_1406CCF60(const char* name);
void* sub_1407599E0();
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
uint8_t sub_1408864C0(void* db, uint32_t itemId);
void sub_1408F0890(void* tooltip);
const char* sub_140962A00(const char* key, int32_t gender, uint32_t a, uint32_t b);
void* sub_140963720(const char** outErr, void* L, uint32_t a, uint32_t b, uint8_t c, uint8_t d);
uint32_t sub_14097AB00();
uint8_t sub_1409921F0(const char* text);
uint16_t sub_14099CA40(const void* field);
uint8_t sub_14099F800(const char* src, char* dst, uint32_t cap, uint32_t flags, uint8_t mode);
void sub_140A3C850(void* ptr);
void sub_140A59B60(void* pkt);
uint8_t* sub_141106BE0(uint32_t spellId, uint32_t* outCount);
void* sub_141268AF0();
void* sub_1414C4B00(const char* path, uint32_t* outW, uint32_t* outH, uint32_t* outFmt,
                    void* a, void* b, void* c, uint8_t d);
void sub_1415D8E00(uint32_t errorCode, ...);
void* sub_14160C620(const char* name);
void sub_1416187D0(uint32_t* countPtr, uint32_t newCount);
int32_t sub_14165C5B0(const void* rec);
int32_t sub_14165CCF0(const void* rec);
int32_t sub_14165D4A0(const void* rec);
int32_t sub_14165D6B0(const void* rec);
int32_t sub_14165D8C0(const void* rec);
int32_t sub_14165DCE0(const void* rec);
void sub_14169FFC0(void* base, int64_t hole, int64_t bottom, void* val, uint8_t flag);
uint32_t sub_141A16B30();
void sub_141A1AFC0(void* tooltip, uint32_t spellId, uint32_t a, uint32_t b,
                   void* c, void* d, uint8_t e, uint8_t f);
uint32_t sub_141A32F30();
void sub_141A69370(void* world);
void sub_141A6BF90(void* world, void* a, float b, uint32_t c);
void sub_141A6C5E0(void* world, const void* pos);
void sub_141A6C600(void* world, const void* p, void* q, float r, float s);
uint8_t sub_141ADAFD0(void* world, const void* pos);
void sub_141C459E0(void* outDate);
void sub_141C46AB0(uint32_t epoch, void* outDate);
void* sub_141FD73C0(void* obj);
void sub_142002B20(void* dst, const char* fmt, ...);
void sub_1420030A0(void* dst, int32_t cap);

extern void sub_141A32F00();           // 0x141a32f00
extern const char g_1425E1A15[];       // 0x1425e1a15
extern const void* g_14270B800;        // 0x14270b800
extern float g_14276F060[4];           // 0x14276f060
extern const char g_1427F2240[];       // 0x1427f2240
extern const char g_1427FF170[];       // 0x1427ff170
extern const char g_1427FF180[];       // 0x1427ff180
extern const char g_1427FF198[];       // 0x1427ff198
extern const char g_1427FF1B0[];       // 0x1427ff1b0
extern const char g_1427FF1C8[];       // 0x1427ff1c8
extern const void* g_142824E20;        // 0x142824e20
extern const char* g_142828C00[];      // 0x142828c00
extern const char g_1428292A8[];       // 0x1428292a8
extern const char g_14282D280[];       // 0x14282d280
extern const char g_14282D2B8[];       // 0x14282d2b8
extern const char g_1428C6A38[];       // 0x1428c6a38
extern const char g_1428C6A48[];       // 0x1428c6a48
extern const char g_1428C6A60[];       // 0x1428c6a60
extern const char g_1428C6A78[];       // 0x1428c6a78
extern const char g_1428C6A88[];       // 0x1428c6a88
extern const char g_1428C6A98[];       // 0x1428c6a98
extern const char g_1428C6AA8[];       // 0x1428c6aa8
extern const char g_1428C6AB8[];       // 0x1428c6ab8
extern const char g_1428C6AD0[];       // 0x1428c6ad0
extern uint64_t g_142BB6360;           // 0x142bb6360
extern uint8_t* g_142BB6368;           // 0x142bb6368
extern const char* g_142BB7168[];      // 0x142bb7168
extern const char* g_142BB71A0[];      // 0x142bb71a0
extern const char g_142BE49A0[];       // 0x142be49a0
extern uint8_t g_142CCC420[];          // 0x142ccc420
extern uint8_t g_142CDAA60[];          // 0x142cdaa60
extern uint8_t g_142CF6D80[];          // 0x142cf6d80
extern uint8_t g_142D16350[];          // 0x142d16350
extern uint8_t g_142D16540[];          // 0x142d16540
extern uint8_t g_143171724;            // 0x143171724
extern uint32_t g_14317359C;           // 0x14317359c
extern uint32_t g_1431A3B20;           // 0x1431a3b20
extern uint8_t* g_1431A3B28;           // 0x1431a3b28
extern uint32_t g_1431EE2F0;           // 0x1431ee2f0
extern uint8_t** g_1431EE2F8;          // 0x1431ee2f8
extern uint32_t g_1431EE308;           // 0x1431ee308
extern uint8_t* g_1431EE310;           // 0x1431ee310
extern uint32_t g_14320A150[];         // 0x14320a150
extern uint32_t g_143244150;           // 0x143244150
extern uint32_t g_143244154;           // 0x143244154
extern uint8_t g_143244158;            // 0x143244158
extern uint32_t g_143245160;           // 0x143245160
extern uint32_t g_143245164;           // 0x143245164
extern uint64_t g_143245168;           // 0x143245168
extern uint32_t g_143245170;           // 0x143245170
extern uint8_t g_143245180;            // 0x143245180
extern uint8_t g_143245B8C;            // 0x143245b8c
extern uint32_t g_143245B90;           // 0x143245b90
extern float g_143245B98[60];          // 0x143245b98
extern float g_143245B94;              // 0x143245b94
extern float g_143246884;              // 0x143246884
extern uint32_t g_1432468B8;           // 0x1432468b8
extern uint32_t g_1432468BC;           // 0x1432468bc
extern uint64_t g_1432468C0;           // 0x1432468c0
extern uint32_t g_1432468C8;           // 0x1432468c8
extern float g_1432469A8[3];           // 0x1432469a8
extern float g_1432469B8[3];           // 0x1432469b8
extern void* g_14329D1A8;              // 0x14329d1a8
}

namespace {

struct MapBoundsQuery {
    float x;
    float y;
    uint8_t hasXY;
    uint8_t pad09[3];
    float z;
    uint8_t hasZ;
    uint8_t pad11[3];
    int32_t areaId;
    int32_t mapId;
    int32_t floorId;
    int32_t subFloorId;
};

struct MapBoundsCandidate {
    uint8_t pad00[0x10];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    uint8_t rec[0x10];
};

struct MapMatchMode {
    uint8_t pad00[8];
    uint32_t allowOutside;
};

struct MapMatchResult {
    const MapBoundsCandidate* cand;
    float centerDistSq;
    float zInsideDist;
    float outsideDistSq;
    float zAboveDist;
    float zBelowDist;
    int32_t mapDepth;
    int32_t areaDepth;
    int32_t floorTier;
    uint8_t matched;
    uint8_t pad29[7];
};

struct ChatChanEntry {
    uint32_t id;
    char name[0x80];
    uint8_t pad84[0x20];
    uint32_t customId;
    uint8_t padA8[0x08];
    uint32_t active;
    uint32_t flagsB4;
    uint8_t flagB8;
    uint8_t flagB9;
    char password[0x80];
    uint8_t flag13A;
    uint8_t flag13B;
    uint8_t flag13C;
    uint8_t flag13D;
    uint8_t pad13E[2];
    uint64_t val140;
    uint64_t val148;
    uint8_t pad150[0x10];
};
static_assert(sizeof(ChatChanEntry) == 0x160, "ChatChanEntry size");

struct LayoutTextBuf {
    int32_t len;
    int32_t cap;
    char* data;
};

struct LayoutNodeEntry {
    uint32_t id;
    int16_t dx;
    int16_t dy;
    int16_t w;
    int16_t h;
    int16_t anchorX;
    int16_t anchorY;
    uint32_t flags10;
    uint32_t val14;
    uint32_t val18;
    int16_t tag1C;
    uint8_t byte1E;
    uint8_t pad1F;
    char name[1];
};

struct LayoutWidget {
    void* obj;
    uint8_t pad08[4];
    uint32_t flags;
    uint8_t pad10[4];
    uint32_t val14;
    uint8_t pad18[0x28];
    uint32_t val40;
    float x;
    float y;
    uint8_t pad4C[4];
    float x2;
    float y2;
    uint8_t pad58[8];
    float w;
    float h;
    uint8_t pad68[0x6A];
    uint8_t byteD2;
    uint8_t padD3[0x24D];
    int32_t cacheOff;
    uint8_t pad324[0x136];
    uint16_t tag45A;
    uint8_t pad45C[0x2C];
    uint32_t val488;
};

struct LayoutMgr {
    uint8_t pad00[0x1CB8];
    uint32_t widgetCount;
    uint32_t pad1CBC;
    LayoutWidget** widgets;
    uint8_t pad1CC8[0x1600];
    int32_t cacheSize;
    uint32_t pad32CC;
    uint8_t* cacheBase;
};

struct SortItem128 {
    uint8_t str[0x28];
    uint64_t val28;
    uint64_t val30;
    uint32_t val38;
    uint32_t pad3C;
    uint64_t val40;
    uint64_t val48;
    uint8_t blk50[0x10];
    uint8_t blk60[0x10];
    uint32_t val70;
    uint32_t val74;
    uint32_t val78;
    uint32_t pad7C;
};
static_assert(sizeof(SortItem128) == 0x80, "SortItem128 size");

struct Db2SparseMeta {
    uint8_t pad00[0x08];
    uint64_t baseAddr;
    uint8_t pad10[0x20];
    uint32_t stride;
    uint8_t pad34[0x0C];
    uint32_t count;
};

struct Db2BitDesc {
    uint8_t pad00[0x110];
    uint32_t fieldType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2ColTable {
    uint8_t pad00[0x58];
    const uint32_t* values;
};

struct Db2Store {
    uint8_t pad00[0x10];
    const Db2BitDesc* desc;
    uint8_t pad18[0x28];
    const Db2ColTable* colTable;
    uint8_t pad48[0xF8];
    const Db2SparseMeta* sparse;
};

struct Db2LegacyDesc {
    uint8_t pad00[0x2C];
    int32_t fieldOff;
};

struct GlyphGroup {
    uint8_t pad00[0x10];
    const uint32_t* ids;
    uint64_t count;
};

struct MapUvBox {
    uint8_t pad00[0x10];
    uint8_t flag10;
    uint8_t flag11;
    uint8_t pad12[2];
    float minU;
    float minV;
    float maxU;
    float maxV;
};

struct MapUvNode {
    MapUvNode* next;
    int32_t key;
    uint32_t pad0C;
    MapUvBox* box;
};

struct WorldScene {
    uint8_t pad00[0x61C];
    uint8_t matA[0x40];
    uint8_t matB[0x40];
    uint8_t pad69C[0x178];
    uint8_t flags814;
};

struct PlayerSpellList {
    uint8_t pad00[0x1B78];
    uint32_t count;
};

struct SpellEffArr {
    uint8_t pad00[8];
    void** entries;
};

struct CVarInt {
    uint8_t pad00[0x5C];
    int32_t value;
};

struct WowDate {
    int32_t minute;
    int32_t hour;
    int32_t weekday;
    int32_t day;
    int32_t month;
    int32_t year;
    uint8_t pad18[0x48];
};

static inline uint64_t splitmix64(uint64_t x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

static uint32_t readDb2Col(const uint8_t* rec, uint32_t colIdx) {
    const Db2Store* store = static_cast<const Db2Store*>(sub_1407599E0());
    const Db2SparseMeta* sparse = store->sparse;
    if (sparse != nullptr) {
        const uint64_t diff = reinterpret_cast<uintptr_t>(rec) - sparse->baseAddr;
        if (diff < static_cast<uint64_t>(sparse->count * sparse->stride)) {
            const Db2BitDesc* desc = store->desc;
            if (desc->fieldType != 4) {
                return 0;
            }
            const uint32_t shift = 64u - desc->bitWidth - (desc->bitOffset & 7u);
            uint64_t raw = 0;
            std::memcpy(&raw, rec + 4 + (desc->bitOffset >> 3), sizeof(raw));
            const uint32_t row = static_cast<uint32_t>((raw << shift) >> (64u - desc->bitWidth));
            return store->colTable->values[row * 9u + colIdx];
        }
    }
    const Db2LegacyDesc* legacy = static_cast<const Db2LegacyDesc*>(g_14270B800);
    uint32_t val = 0;
    std::memcpy(&val, rec + legacy->fieldOff + colIdx * 4u, sizeof(val));
    return val;
}

static void copyBounded127(char* dst, const char* src) {
    for (int i = 0; i < 127; ++i) {
        const char c = *src++;
        *dst++ = c;
        if (c == '\0') {
            return;
        }
    }
    *dst = '\0';
}

static void appendLayoutNewline(LayoutTextBuf* buf) {
    const int32_t base = (buf->len != 0) ? buf->len : 1;
    const int32_t needed = base + 1;
    if (needed >= buf->cap) {
        int32_t newCap = buf->cap * 2;
        if (needed > newCap) {
            newCap = needed;
        }
        sub_1420030A0(buf, newCap);
        if (needed > buf->cap) {
            int32_t grow = (buf->cap != 0) ? (buf->cap + buf->cap / 2) : 8;
            sub_1420030A0(buf, (grow > needed) ? grow : needed);
        }
    }
    buf->len = needed;
    buf->data[base - 1] = '\n';
    buf->data[base] = '\0';
}

} // namespace

// 0x14165ea60 (980B) - sub_14165EA60
extern "C" MapMatchResult* sub_14165EA60(MapMatchResult* out, const MapBoundsCandidate* cand,
                                         const MapBoundsQuery* q, const MapMatchMode* mode) {
    MapMatchResult res;
    res.cand = cand;
    res.centerDistSq = 3.4028235e38f;
    res.zInsideDist = 3.4028235e38f;
    res.outsideDistSq = 0.0f;
    res.zAboveDist = 3.4028235e38f;
    res.zBelowDist = 3.4028235e38f;
    res.mapDepth = 3;
    res.areaDepth = -1;
    res.floorTier = 3;

    if (q->hasXY != 0) {
        if (q->x >= cand->minX && q->y >= cand->minY && q->x <= cand->maxX && q->y <= cand->maxY) {
            const float cy = (cand->maxY + cand->minY) * 0.5f;
            const float cx = (cand->maxX + cand->minX) * 0.5f;
            const float dy = q->y - cy;
            const float dx = q->x - cx;
            res.centerDistSq = dy * dy + dx * dx;
        } else {
            if (mode->allowOutside != 1) {
                out->matched = 0;
                return out;
            }
            float dx = 0.0f;
            if (q->x < cand->minX) {
                dx = cand->minX - q->x;
            } else if (q->x > cand->maxX) {
                dx = q->x - cand->minX;
            }
            float dy = 0.0f;
            if (q->y < cand->minY) {
                dy = cand->minY - q->y;
            } else if (q->y > cand->maxY) {
                dy = q->y - cand->minY;
            }
            res.outsideDistSq = dy * dy + dx * dx;
        }
    }

    if (q->hasZ != 0) {
        if (q->z >= cand->minZ && q->z <= cand->maxZ) {
            const float dz = q->z - cand->minZ;
            res.zAboveDist = 0.0f;
            res.zBelowDist = 0.0f;
            res.zInsideDist = (dz < 10000.0f) ? dz : 10000.0f;
        } else {
            if (mode->allowOutside != 1) {
                out->matched = 0;
                return out;
            }
            if (q->z > cand->maxZ) {
                const float d = q->z - cand->maxZ;
                res.zAboveDist = (d < 10000.0f) ? d : 10000.0f;
            } else if (q->z < cand->minZ) {
                const float d = cand->minZ - q->z;
                res.zBelowDist = (d < 10000.0f) ? d : 10000.0f;
            }
        }
    } else {
        res.zAboveDist = 0.0f;
        res.zBelowDist = 0.0f;
    }

    if (q->mapId > 0 && sub_14165D6B0(cand->rec) != 0) {
        const int32_t target = sub_14165D6B0(cand->rec);
        int32_t cur = q->mapId;
        int32_t depth = 0;
        for (;;) {
            if (cur == target) {
                res.areaDepth = depth;
                break;
            }
            uint8_t handleBuf[16];
            uint8_t* rec = sub_1408638B0(g_142D16540, cur, 0, handleBuf);
            if (rec == nullptr) {
                out->matched = 0;
                return out;
            }
            cur = sub_14099CA40(rec + 8);
            ++depth;
            if (cur == 0) {
                out->matched = 0;
                return out;
            }
        }
    }

    if (q->areaId >= 0 && sub_14165D4A0(cand->rec) >= 0) {
        const int32_t candArea = sub_14165D4A0(cand->rec);
        if (q->areaId == candArea) {
            res.mapDepth = 0;
        } else {
            uint8_t handleBuf[16];
            uint8_t* rec = sub_1408638B0(g_142D16350, q->areaId, 0, handleBuf);
            if (rec == nullptr) {
                out->matched = 0;
                return out;
            }
            const int32_t parent = sub_14022B0B0(rec + 0x18);
            if (parent == candArea) {
                res.mapDepth = 2;
            } else if (parent == sub_14165D4A0(cand->rec)) {
                res.mapDepth = 1;
            } else {
                out->matched = 0;
                return out;
            }
        }
    }

    if (q->floorId != 0 || q->subFloorId != 0) {
        const int32_t f0 = sub_14165DCE0(cand->rec);
        const int32_t f1 = sub_14165D8C0(cand->rec);
        if (f0 != 0 || f1 != 0) {
            bool subHit = false;
            if (q->subFloorId > 0 && f1 != 0) {
                if (f1 != q->subFloorId) {
                    out->matched = 0;
                    return out;
                }
                subHit = true;
            }
            if (q->floorId != 0 && f0 != 0) {
                if (f0 != q->floorId) {
                    out->matched = 0;
                    return out;
                }
                res.floorTier = subHit ? 0 : 2;
            } else if (subHit) {
                res.floorTier = 1;
            }
        }
    }

    std::memcpy(out, &res, 0x28);
    out->matched = 1;
    return out;
}

// 0x141606520 (958B) - sub_141606520
extern "C" uint32_t sub_141606520(const char* name, uint32_t customId, uint8_t silent, uint8_t flagB8,
                                  uint8_t flagB9, int32_t requestedSlot, const char* password,
                                  uint8_t flag13D, uint64_t val140, uint64_t val148) {
    if (sub_14160C620(name) != nullptr) {
        return 0;
    }
    ChatChanEntry* list = reinterpret_cast<ChatChanEntry*>(g_1431A3B28);
    if (customId != 0) {
        for (uint32_t i = 0; i < g_1431A3B20; ++i) {
            if (list[i].customId == customId) {
                return 0;
            }
        }
    }

    uint32_t slot = 0;
    bool useSlot = false;
    if (requestedSlot >= 1 && requestedSlot <= 20) {
        slot = static_cast<uint32_t>(requestedSlot - 1);
        if (static_cast<uint32_t>(requestedSlot) > g_1431A3B20) {
            sub_1416187D0(&g_1431A3B20, static_cast<uint32_t>(requestedSlot));
            list = reinterpret_cast<ChatChanEntry*>(g_1431A3B28);
            useSlot = true;
        } else if (list[slot].id == 0) {
            useSlot = true;
        }
    }

    if (!useSlot) {
        bool found = false;
        for (uint32_t i = 0; i < g_1431A3B20; ++i) {
            if (list[i].id == 0) {
                slot = i;
                found = true;
                break;
            }
        }
        if (!found) {
            if (g_1431A3B20 == 20) {
                if (silent == 0) {
                    sub_1415D8E00(0x1F1, g_1431A3B20);
                }
                return 0;
            }
            slot = g_1431A3B20;
            sub_1416187D0(&g_1431A3B20, slot + 1);
            list = reinterpret_cast<ChatChanEntry*>(g_1431A3B28);
        }
    }

    ChatChanEntry& entry = list[slot];
    entry.id = slot + 1;
    copyBounded127(entry.name, name);
    entry.customId = customId;
    entry.active = 1;
    entry.flagsB4 = 0;
    entry.flagB8 = flagB8;
    entry.flagB9 = flagB9;
    copyBounded127(entry.password, password);
    entry.flag13A = silent;
    entry.flag13B = 0;
    entry.flag13C = (g_14317359C == 0) ? 1 : 0;
    entry.flag13D = flag13D;
    entry.val140 = val140;
    entry.val148 = val148;
    return 1;
}

// 0x142002460 (900B) - sub_142002460
extern "C" void sub_142002460(LayoutMgr* mgr, const char* const* titlePtr, LayoutTextBuf* out) {
    for (uint32_t i = 0; i < mgr->widgetCount; ++i) {
        LayoutWidget* w = mgr->widgets[i];
        if ((w->flags & 0x100u) != 0) {
            continue;
        }
        LayoutNodeEntry* entry = nullptr;
        if (w->cacheOff != -1) {
            entry = reinterpret_cast<LayoutNodeEntry*>(mgr->cacheBase + w->cacheOff);
        } else {
            LayoutMgr* gMgr = static_cast<LayoutMgr*>(g_14329D1A8);
            if (gMgr->cacheBase != nullptr) {
                uint8_t* cur = gMgr->cacheBase + 4;
                uint8_t* end = cur + gMgr->cacheSize;
                while (cur != nullptr) {
                    uint32_t id = 0;
                    std::memcpy(&id, cur, sizeof(id));
                    if (id == w->flags) {
                        entry = reinterpret_cast<LayoutNodeEntry*>(cur);
                        break;
                    }
                    int32_t step = 0;
                    std::memcpy(&step, cur - 4, sizeof(step));
                    uint8_t* next = cur + step;
                    cur = (next != end) ? next : nullptr;
                }
            }
        }
        if (entry == nullptr) {
            entry = static_cast<LayoutNodeEntry*>(sub_141FD73C0(w->obj));
            w->cacheOff = static_cast<int32_t>(reinterpret_cast<uint8_t*>(entry) - mgr->cacheBase);
        }
        entry->w = static_cast<int16_t>(static_cast<int32_t>(w->x2 - w->x));
        entry->h = static_cast<int16_t>(static_cast<int32_t>(w->y2 - w->y));
        entry->anchorX = static_cast<int16_t>(static_cast<int32_t>(w->w));
        entry->anchorY = static_cast<int16_t>(static_cast<int32_t>(w->h));
        entry->flags10 = w->val40;
        entry->dx = static_cast<int16_t>(static_cast<int32_t>(w->x));
        entry->dy = static_cast<int16_t>(static_cast<int32_t>(w->y));
        entry->val14 = w->val488;
        entry->val18 = w->val14;
        entry->tag1C = static_cast<int16_t>(w->tag45A);
        entry->byte1E = w->byteD2;
    }

    const int32_t estCap = mgr->cacheSize * 6 + ((out->len != 0) ? (out->len - 1) : 0);
    sub_1420030A0(out, estCap);
    if (mgr->cacheBase == nullptr) {
        return;
    }

    uint8_t* cur = mgr->cacheBase + 4;
    uint8_t* end = cur + mgr->cacheSize;
    while (cur != nullptr) {
        const LayoutNodeEntry* e = reinterpret_cast<const LayoutNodeEntry*>(cur);
        sub_142002B20(out, g_1428C6A38, *titlePtr, e->name);
        if (e->flags10 != 0 && e->flags10 != 0x11111111u) {
            sub_142002B20(out, g_1428C6A48, static_cast<int32_t>(e->anchorX), static_cast<int32_t>(e->anchorY));
            sub_142002B20(out, g_1428C6A60, e->flags10);
        }
        if (e->w != 0 || e->h != 0 || e->flags10 == 0x11111111u) {
            sub_142002B20(out, g_1428C6A78, static_cast<int32_t>(e->w), static_cast<int32_t>(e->h));
        }
        if (e->dx != 0 || e->dy != 0) {
            sub_142002B20(out, g_1428C6A88, static_cast<int32_t>(e->dx), static_cast<int32_t>(e->dy));
        }
        sub_142002B20(out, g_1428C6A98, static_cast<uint32_t>(e->byte1E));
        if (e->val14 != 0) {
            if (e->tag1C == -1) {
                sub_142002B20(out, g_1428C6AA8);
            } else {
                sub_142002B20(out, g_1428C6AB8, static_cast<int32_t>(e->tag1C));
            }
            if (e->val18 != 0) {
                sub_142002B20(out, g_1428C6AD0);
            }
        }
        appendLayoutNewline(out);
        int32_t step = 0;
        std::memcpy(&step, cur - 4, sizeof(step));
        uint8_t* next = cur + step;
        cur = (next != end) ? next : nullptr;
    }
}

// 0x1416a04c0 (720B) - sub_1416A04C0
extern "C" void sub_1416A04C0(SortItem128* first, SortItem128* last, uint8_t cmpFlag) {
    const int64_t count = last - first;
    if (count >= 2) {
        int64_t hole = count / 2;
        while (hole > 0) {
            --hole;
            SortItem128 tmp;
            sub_14027D160(&tmp, &first[hole]);
            std::memcpy(&tmp.val28, &first[hole].val28, sizeof(SortItem128) - 0x28);
            sub_14169FFC0(first, hole, count, &tmp, cmpFlag);
            uint64_t capTag = 0;
            std::memcpy(&capTag, tmp.str + 0x10, sizeof(capTag));
            if ((capTag & 0x8000000000000000ULL) == 0) {
                void* ptr = nullptr;
                std::memcpy(&ptr, tmp.str, sizeof(ptr));
                sub_14020B190(ptr, g_142BE49A0, -6, 0);
            }
        }
    }
    if (count <= 1) {
        return;
    }
    SortItem128* cur = last;
    do {
        --cur;
        SortItem128 tmp;
        sub_14027D160(&tmp, cur);
        std::memcpy(&tmp.val28, &cur->val28, sizeof(SortItem128) - 0x28);
        sub_140213090(cur, first);
        std::memcpy(&cur->val28, &first->val28, sizeof(SortItem128) - 0x28);
        sub_14169FFC0(first, 0, cur - first, &tmp, cmpFlag);
        uint64_t capTag = 0;
        std::memcpy(&capTag, tmp.str + 0x10, sizeof(capTag));
        if ((capTag & 0x8000000000000000ULL) == 0) {
            void* ptr = nullptr;
            std::memcpy(&ptr, tmp.str, sizeof(ptr));
            sub_14020B190(ptr, g_142BE49A0, -6, 0);
        }
    } while ((cur - first) > 1);
}

// 0x141a327a0 (693B) - sub_141A327A0
extern "C" void sub_141A327A0() {
    sub_14024D820(sub_141A32F00, 0);
    g_143244150 = 1;
    g_143244154 = 1;
    g_143245160 = 0;
    g_143245168 = 0;
    g_143245164 = 0;
    g_143245170 = 0;

    uint32_t* dst = g_14320A150;
    for (int i = 0; i < 0x3A; ++i) {
        const char* name = g_142828C00[i * 2];
        if (name == nullptr) {
            sub_1404FFA10(dst, 0, 0x1000);
        } else {
            char path[0x104];
            sub_14020C530(path, sizeof(path), g_1428292A8, name);
            uint32_t w = 0, h = 0, fmt = 2;
            void* tex = sub_1414C4B00(path, &w, &h, &fmt, nullptr, nullptr, nullptr, 0);
            if (tex == nullptr) {
                sub_1404FFA10(dst, 0, 0x1000);
            } else {
                if (w == 32 && h == 32) {
                    sub_1404FF230(dst, *static_cast<void**>(tex), 0x1000);
                } else if (w == 64 && h == 64) {
                    const uint32_t* row0 = static_cast<const uint32_t*>(*static_cast<void**>(tex));
                    const uint32_t* row1 = row0 + 64;
                    uint32_t* out = dst;
                    for (int y = 0; y < 32; ++y) {
                        for (int x = 0; x < 32; ++x) {
                            const uint32_t p00 = row0[0];
                            const uint32_t p01 = row0[1];
                            const uint32_t p10 = row1[0];
                            const uint32_t p11 = row1[1];
                            uint32_t rb = (p00 & 0x00FF00FFu) + (p01 & 0x00FF00FFu) +
                                          (p10 & 0x00FF00FFu) + (p11 & 0x00FF00FFu) + 0x00020002u;
                            uint32_t g = ((p00 >> 2) & 0x3FC0u) + ((p01 >> 2) & 0x3FC0u) +
                                         ((p10 >> 2) & 0x3FC0u) + ((p11 >> 2) & 0x3FC0u) + 0x80u;
                            *out++ = ((rb >> 2) & 0xFFFF00FFu) | (g & 0xFF00u) | 0xFF000000u;
                            row0 += 2;
                            row1 += 2;
                        }
                        row0 += 64;
                        row1 += 64;
                    }
                } else {
                    sub_1404FFA10(dst, 0, 0x1000);
                }
                sub_140A3C850(&tex);
            }
        }
        dst += 0x400;
    }

    g_143245180 = 0;
    sub_141A32F30();
    sub_14024D450(0, (g_143244158 != 0) ? 0x10u : 0u);
}

// 0x141876b40 (661B) - sub_141876B40
extern "C" uint8_t sub_141876B40(uint32_t targetId) {
    if (g_1431EE308 == 0 || g_1431EE2F0 == 0) {
        return 0;
    }
    uint32_t byteIdx = 0;
    uint32_t bitIdx = 0;
    for (uint32_t g = 0; g < g_1431EE2F0; ++g) {
        const GlyphGroup* grp = reinterpret_cast<const GlyphGroup*>(g_1431EE2F8[g]);
        if (grp == nullptr) {
            return 0;
        }
        for (uint64_t i = 0; i < grp->count; ++i) {
            uint8_t handleBuf[16];
            const uint8_t* rec = sub_1408638B0(g_142CDAA60, static_cast<int32_t>(grp->ids[i]), 0, handleBuf);
            if (rec == nullptr) {
                break;
            }
            for (uint32_t c = 0; c < 9; ++c) {
                if (readDb2Col(rec, c) == 0) {
                    continue;
                }
                if (readDb2Col(rec, c) == targetId) {
                    return ((g_1431EE310[byteIdx] & (1u << bitIdx)) != 0) ? 1 : 0;
                }
                ++bitIdx;
                if (bitIdx == 8) {
                    ++byteIdx;
                    bitIdx = 0;
                }
            }
        }
    }
    return 0;
}

// 0x14165e800 (601B) - sub_14165E800
extern "C" float* sub_14165E800(float* out, const uint8_t* targetRec, const uint8_t* curRec) {
    float uv[4] = { g_14276F060[0], g_14276F060[1], g_14276F060[2], g_14276F060[3] };
    while (curRec != nullptr) {
        const int32_t targetId = sub_14165C5B0(targetRec + 4);
        const int32_t curId = sub_14165C5B0(curRec + 4);
        if (curId == targetId) {
            if (sub_14165C5B0(curRec + 4) == sub_14165C5B0(targetRec + 4)) {
                std::memcpy(out, uv, sizeof(uv));
                return out;
            }
            break;
        }
        const uint8_t* table = g_142BB6368;
        if (table == nullptr) {
            break;
        }
        const uint64_t bucket = splitmix64(static_cast<uint64_t>(static_cast<int64_t>(curId))) & (g_142BB6360 - 1);
        const MapUvNode* node = reinterpret_cast<const MapUvNode* const*>(table)[bucket];
        while (node != nullptr && node->key != curId) {
            node = node->next;
        }
        if (node == nullptr || node->box == nullptr || (node->box->flag10 == 0 && node->box->flag11 == 0)) {
            break;
        }
        const MapUvBox* b = node->box;
        uint8_t handleBuf[16];
        curRec = sub_1408638B0(g_142CF6D80, sub_14165CCF0(curRec + 4), 0, handleBuf);
        uv[0] = (1.0f - uv[0]) * b->minU + uv[0] * b->maxU;
        uv[1] = (1.0f - uv[1]) * b->minV + uv[1] * b->maxV;
        uv[2] = (1.0f - uv[2]) * b->minU + uv[2] * b->maxU;
        uv[3] = (1.0f - uv[3]) * b->minV + uv[3] * b->maxV;
    }
    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;
    out[3] = 0.0f;
    return out;
}

// 0x141a535e0 (596B) - sub_141A535E0
extern "C" void sub_141A535E0(WorldScene* world, const void* matA, const void* matB, const void* p3,
                              void* p4, float p5, float p6, void* p7, const float* p8,
                              const float* vA, const float* vB, float fScale, uint32_t uB8,
                              uint64_t uC0, uint32_t uBC, uint32_t uC8, float fD0, uint32_t uD8,
                              uint8_t checkTeleport) {
    const float dt = static_cast<float>(sub_14097AB00());
    const uint32_t idx = g_143245B90;
    g_143245B94 -= g_143245B98[idx];
    g_143245B98[idx] = dt;
    g_143245B90 = (idx + 1u == 60u) ? 0u : (idx + 1u);
    g_143245B94 += dt;

    g_1432469A8[0] = vA[0];
    g_1432469A8[1] = vA[1];
    g_1432469A8[2] = vA[2];
    g_1432469B8[0] = vB[0];
    g_1432469B8[1] = vB[1];
    g_1432469B8[2] = vB[2];
    g_1432468B8 = uB8;
    g_1432468C0 = uC0;
    g_1432468BC = uBC;
    g_1432468C8 = uC8;
    g_143246884 = fScale;

    float pos[3] = { p8[0], p8[1], p8[2] };
    if (checkTeleport != 0) {
        if (sub_141ADAFD0(world, pos) != 0) {
            if (g_143245B8C == 0) {
                sub_140213490(g_14282D280);
                world->flags814 |= 3u;
            } else {
                sub_140213490(g_14282D2B8);
            }
        }
        g_143245B8C = 0;
    }

    sub_141A6C600(world, p3, p4, p5, p6);
    sub_141A6C5E0(world, pos);
    std::memcpy(world->matA, matA, 0x40);
    std::memcpy(world->matB, matB, 0x40);
    sub_141A6BF90(world, p7, fD0, uD8);
    sub_1403E6300();
    sub_141A69370(world);
    g_1432468C0 = 0;
    g_1432468BC = 0;
    g_1432468C8 = 0;
}

// 0x1419f1710 (508B) - sub_1419F1710
extern "C" int32_t sub_1419F1710(void* L) {
    const char* err = nullptr;
    void* tooltip = sub_140963720(&err, L, sub_141A16B30(), 1, 0, 0);
    if (err != nullptr) {
        sub_140591520(L, err);
        tooltip = nullptr;
    }
    uint8_t* player = static_cast<uint8_t*>(sub_141268AF0());
    const uint32_t count = reinterpret_cast<PlayerSpellList*>(player)->count;
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* aura = player + (i + 0x28u) * 0xB0u;
        uint32_t spellId = 0;
        uint32_t mask = 0;
        std::memcpy(&spellId, aura + 0x88, sizeof(spellId));
        std::memcpy(&mask, aura + 0xA0, sizeof(mask));
        if (sub_1408864C0(g_142CCC420, spellId) == 0) {
            continue;
        }
        uint32_t effCount = 0;
        const SpellEffArr* arr = reinterpret_cast<const SpellEffArr*>(sub_141106BE0(spellId, &effCount));
        for (uint32_t j = 0; j < effCount; ++j) {
            if (((mask >> j) & 1u) == 0) {
                continue;
            }
            void* eff = arr->entries[j];
            if (eff == nullptr) {
                continue;
            }
            const uint16_t type = sub_14027C420(eff);
            if (type == 0x2C || type == 0x2D || type == 0x97) {
                void* ctx[2] = { tooltip, aura };
                void* cb[2] = { const_cast<void*>(g_142824E20), aura };
                sub_141A1AFC0(tooltip, spellId, 1, 1, aura, cb, 0, 0);
                (void)ctx;
                sub_1408F0890(tooltip);
                return 0;
            }
        }
    }
    return 0;
}

// 0x1415c7470 (505B) - sub_1415C7470
extern "C" int32_t sub_1415C7470(void* L) {
    if (g_143171724 == 0) {
        sub_14058F940(L, 0);
        return 1;
    }
    if (sub_14058F530(L, 1) == 0) {
        sub_1415D8E00(0x38C);
        sub_14058F940(L, 0);
        return 1;
    }
    const char* target = sub_140590920(L, 1, nullptr);
    const char* msg = (sub_14058F530(L, 2) != 0) ? sub_140590920(L, 2, nullptr) : g_1425E1A15;
    uint8_t pkt[0x900];
    sub_140A59B60(pkt);

    char* targetBuf = reinterpret_cast<char*>(pkt + 0x20);
    if (sub_1409921F0(target) == 0 || sub_14099F800(target, targetBuf, 0x140, 0x501, 5) == 0) {
        sub_1415D8E00(0x38C);
        sub_14058F940(L, 0);
        return 1;
    }
    const char* at = sub_1404FF180(targetBuf, '@');
    char* dot = sub_1404FF8A8(targetBuf, '.');
    if (at == nullptr || dot == nullptr || dot < at || sub_1404FF180(at + 1, '@') != nullptr) {
        sub_1415D8E00(0x38C);
        sub_14058F940(L, 0);
        return 1;
    }
    char* msgBuf = reinterpret_cast<char*>(pkt + 0x521);
    if (sub_1409921F0(msg) == 0 || sub_14099F800(msg, msgBuf, 0xFF, 0x3FD, 6) == 0) {
        sub_1415D8E00(0x38D);
        sub_14058F940(L, 0);
        return 1;
    }
    char* src = msgBuf;
    char* dst = msgBuf;
    while (*src != '\0') {
        const char c = *src;
        *dst++ = c;
        src += (c == '|' && src[1] == '|') ? 2 : 1;
    }
    *dst = '\0';
    sub_1402BCD10(pkt);
    sub_14058F940(L, 1);
    return 1;
}

// 0x1416bd360 (501B) - sub_1416BD360
extern "C" void sub_1416BD360(char* out, uint32_t cap, uint32_t epoch) {
    WowDate dt;
    sub_141C459E0(&dt);
    sub_141C46AB0(epoch, &dt);

    char dateBuf[0x100];
    sub_1404FFA10(dateBuf, 0, sizeof(dateBuf));
    if (dt.year >= 0 && dt.month >= 0 && dt.day >= 0 && dt.weekday >= 0) {
        const char* monthStr = sub_140962A00(g_142BB71A0[dt.month], -1, 0, 0);
        const char* dayStr = sub_140962A00(g_142BB7168[dt.weekday], -1, 0, 0);
        const char* fmt = sub_140962A00(g_1427FF170, -1, 0, 0);
        sub_14020C390(dateBuf, sizeof(dateBuf), fmt, dayStr, monthStr, dt.day + 1, dt.year + 2000, dt.month + 1);
    }

    char timeBuf[0x40] = {};
    if (dt.hour >= 0 && dt.minute >= 0) {
        const CVarInt* mil = static_cast<const CVarInt*>(sub_1406CCF60(g_1427F2240));
        const char* fmtKey = nullptr;
        int32_t hr = dt.hour;
        if (mil->value != 0) {
            fmtKey = g_1427FF180;
        } else if (hr == 0) {
            hr = 12;
            fmtKey = g_1427FF198;
        } else if (hr == 12) {
            fmtKey = g_1427FF1B0;
        } else if (hr > 12) {
            hr -= 12;
            fmtKey = g_1427FF1B0;
        } else {
            fmtKey = g_1427FF198;
        }
        const char* fmt = sub_140962A00(fmtKey, -1, 0, 0);
        sub_14020C390(timeBuf, sizeof(timeBuf), fmt, hr, dt.minute);
    }

    const char* fullFmt = sub_140962A00(g_1427FF1C8, -1, 0, 0);
    sub_14020C390(out, cap, fullFmt, dateBuf, timeBuf);
}
