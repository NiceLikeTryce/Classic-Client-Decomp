#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_14181FF00(void* vec, void* outRange, void* pos, void* count);                                          // 0x14181FF00
uint32_t sub_14174F800(void* entry, void* outBuf, uint32_t cap, int32_t negOne, uint8_t z0, uint32_t z1, uint32_t one, uint64_t z2); // 0x14174F800
uint8_t sub_1408864C0(void* db, uint32_t id);                                                                   // 0x1408864C0
void sub_141A18A50(void* dst, uint32_t id);                                                                     // 0x141A18A50
void sub_14109B8F0(int32_t slot);                                                                               // 0x14109B8F0
int32_t sub_14050EC84(const char* a, const char* b);                                                            // 0x14050EC84
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);   // 0x14020B0A0
void sub_141A2C5F0(void* outGuid, const char* unit, void* zero);                                                // 0x141A2C5F0
void* sub_1416B4720();                                                                                          // 0x1416B4720
bool sub_1416B5420(void* grp, const void* guid);                                                                // 0x1416B5420
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                      // 0x141484770
void sub_1421D2710(void* buf, uint64_t newSize);                                                                // 0x1421D2710
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                                        // 0x1404FFA10
void sub_1404FF230(void* dst, const void* src, size_t size);                                                    // 0x1404FF230
void sub_141A4CDB0(void* outBox, const void* inBox, float scale);                                               // 0x141A4CDB0
void* sub_141AAC2F0(void* mgr, const void* a, const void* box, uint32_t z0, uint32_t z1, uint64_t p0, uint64_t p1, uint32_t flags, uint64_t p2, uint32_t p3, uint16_t p4); // 0x141AAC2F0
void* sub_141AABDE0(void* mgr, uint32_t id, const void* box, uint32_t z0, uint32_t z1, uint64_t p0, uint64_t p1, uint32_t flags, uint64_t p2, uint32_t p3, uint16_t p4); // 0x141AABDE0
void sub_1414C5880(void** slot, bool release);                                                                  // 0x1414C5880
void* sub_1414C1EA0(const char* name, uint64_t flags, void* ctx, uint32_t a, uint32_t b, uint8_t c);            // 0x1414C1EA0
void sub_1405B78A0(void* opts);                                                                                 // 0x1405B78A0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                  // 0x14020B190
int32_t sub_1408A4EE0();                                                                                        // 0x1408A4EE0
void sub_140991310(char* buf, uint32_t cap, int32_t mode);                                                      // 0x140991310
void* sub_14020BCF0(const char* text, uint32_t a, uint32_t b);                                                  // 0x14020BCF0
void* sub_140205390(char* s, int32_t* outLen);                                                                  // 0x140205390
void sub_141696BE0(void* macro);                                                                                // 0x141696BE0
void* sub_14020A0E0(size_t sz, int32_t align, const char* file, uint32_t hash, int32_t line);                   // 0x14020A0E0
void* sub_1418E0860(void* obj, uint32_t id, void* arg);                                                         // 0x1418E0860
int32_t sub_1416C58D0(uint32_t category);                                                                       // 0x1416C58D0
void* sub_140838C60(uint32_t id, int32_t cat);                                                                  // 0x140838C60
void* sub_141C437C0(void* obj, const void* nameSlice);                                                          // 0x141C437C0
void sub_14058FB00(void* L, int32_t val);                                                                       // 0x14058FB00
void* sub_141900E90();                                                                                          // 0x141900E90
void* sub_141949B00(void* outGuid);                                                                             // 0x141949B00
bool sub_1402C63F0(void* mgr, const void* guid);                                                                // 0x1402C63F0
void* sub_141A419E0(void* outVal);                                                                              // 0x141A419E0
void sub_1406CE1F0(void* cvar, uint32_t val, uint8_t a, uint32_t b, uint8_t c, uint8_t d);                      // 0x1406CE1F0
void sub_1418E3930(void* ctx, uint8_t val);                                                                     // 0x1418E3930
void sub_1418E3DC0(void* ctx, uint8_t val);                                                                     // 0x1418E3DC0
}

extern uint32_t g_umw_hashCap;               // 0x142bb94e8
extern uint8_t* g_umw_hashBuckets;           // 0x142bb94d0
extern uint8_t g_umw_itemDb[16];             // 0x142ccc420
extern uint8_t g_umw_slots[5 * 0x38];        // 0x143171bd0
extern uint8_t* g_umw_macroHead;             // 0x142bb69f8
extern int32_t g_umw_macroLinkOff;           // 0x142bb69e8
extern uint8_t* g_umw_encSent;               // 0x142bbba10
extern uint8_t* g_umw_encHead;               // 0x142bbba18
extern const char g_umw_encTag[];            // 0x142c35870
extern const char g_umw_questLogFile[];      // 0x142808390
extern void* g_umw_texOptsVtbl[];            // 0x1425e5a90
extern uint32_t g_umw_glyphSel;              // 0x142bbb920
extern void* g_umw_glyphStr;                 // 0x1431c14f8
extern const char g_umw_glyphFile[];         // 0x14280b320
extern uint8_t* g_umw_canvasRoot;            // 0x14329d1a8
extern const char g_umw_blinkFile[];         // 0x1426b5470
extern const char g_umw_emptyStr[];          // 0x1425e1a15
extern const char g_umw_blinkName[];         // 0x142815550
extern uint8_t* g_umw_rectListHead;          // 0x142bb7918
extern uint32_t g_umw_rectListKey;           // 0x1431ad124
extern uint8_t g_umw_chatFlagA;              // 0x142bbc560
extern uint8_t g_umw_chatFlagB;              // 0x142bbc564
extern uint8_t g_umw_chatBlock;              // 0x1431f0a5b
extern void* g_umw_friendMgr;                // 0x142ca9f08
extern uint32_t g_umw_chatOverride;          // 0x1431a30f4
extern const char g_umw_vecTagD[];           // 0x142be49a0
extern uint32_t g_umw_recipTable[64];        // 0x142829b60
extern void* g_umw_cvarA;                    // 0x1431f0418
extern void* g_umw_cvarB;                    // 0x1431f0420

namespace {

struct UmwElem32 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;
};

struct UmwVec32 {
    UmwElem32* data;
    uint64_t len;
    uint64_t cap;
};

struct UmwRange32 {
    UmwElem32* first;
    UmwElem32* mid;
    UmwElem32* last;
};

struct UmwHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    uint8_t* head;
};

struct UmwHashNode {
    uint8_t pad0[0x28];
    uint32_t key;
    uint32_t pad2C;
    void* value;
};

struct UmwSlotEntry {
    uint64_t head;
    uint64_t keyLow;
    uint64_t keyHigh;
    uint64_t valA;
    uint64_t valB;
    uint32_t valC;
    float scale;
    uint8_t flag;
    uint8_t pad31[7];
};

struct UmwEncNode {
    uintptr_t prev;
    UmwEncNode* next;
    uint8_t id;
    uint8_t pad11[3];
    uint32_t count;
};

struct UmwUnitQuest {
    uint8_t pad0[0x14C];
    uint32_t flags;
    uint8_t pad150[0xE850];
    const uint8_t* questData;
};

struct UmwByteBuf {
    uint8_t* data;
    uint64_t len;
    uint64_t cap;
};

struct UmwSliceInfo {
    uint32_t count;
    uint32_t pad04;
    uint64_t offset;
};

struct UmwCanvasRoot {
    uint8_t pad0[0x1CB8];
    int32_t count;
    uint32_t pad1CBC;
    uint8_t** frames;
};

struct UmwQuadNode {
    uint8_t pad0[0x18];
    UmwQuadNode* left;
    UmwQuadNode* right;
    uint8_t pad28[0x18];
    float x;
    float y;
    float w;
    float h;
    uint8_t pad50[0x6C];
    uint8_t valid;
};

struct UmwRectNode {
    uint64_t prev;
    uint64_t next;
    uint32_t key;
    uint8_t pad14[0x74];
    int32_t a;
    int32_t b;
    int32_t c;
    int32_t d;
};

struct UmwCvarObj {
    uint8_t pad0[0x5C];
    uint32_t value;
};

struct UmwStrOpt {
    uint8_t pad0[0x08];
    const char* text;
    uint8_t valid;
};

struct UmwSlotMsg {
    uint8_t pad0[0x20];
    uint8_t slotIdx;
    uint8_t pad21[7];
    uint64_t keyLow;
    uint64_t keyHigh;
};

struct UmwMacroLink {
    uintptr_t prev;
    uint8_t* next;
};

struct UmwMacroText {
    uint8_t pad0[0x38];
    char name[0x141];
    char body[0x400];
};

struct UmwTexSlotHost {
    uint8_t pad0[0x3F8];
    void* slot;
};

struct UmwFrameParent {
    uint8_t pad0[0x408];
    uint8_t* parent;
};

struct UmwDescRec {
    int32_t nameRel;
    int32_t descRel;
    uint32_t id;
    uint8_t pad0C[0x18];
    uint32_t flags;
    uint8_t pad28[0x10];
    uint16_t category;
};

struct UmwChatTarget {
    uint8_t pad0[0xA0];
    uint32_t flags;
    uint8_t padA4[0x14];
    uint64_t guid[2];
};

struct UmwCapVec {
    void* data;
    uint64_t len;
    uint64_t cap;
};

inline uint32_t umw_fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x01000193U;
    }
    return h;
}

} // namespace

// 0x14181FE40 (177B) - sub_14181FE40
UmwElem32* sub_14181FE40(UmwVec32* vec, UmwElem32* pos, void* count, const UmwElem32* val) {
    ptrdiff_t offBytes = reinterpret_cast<const uint8_t*>(pos) - reinterpret_cast<const uint8_t*>(vec->data);
    UmwRange32 r{};
    sub_14181FF00(vec, &r, pos, count);
    UmwElem32* cur = r.first;
    ptrdiff_t n = r.mid - r.first;
    while (n > 0) {
        *cur++ = *val;
        --n;
    }
    for (UmwElem32* p = r.mid; p != r.last; ++p) {
        *p = *val;
    }
    return reinterpret_cast<UmwElem32*>(reinterpret_cast<uint8_t*>(vec->data) + (offBytes & ~0x1FLL));
}

// 0x1417B8C20 (175B) - sub_1417B8C20
uint32_t sub_1417B8C20(uint32_t key) {
    if (g_umw_hashCap == 0xFFFFFFFFU) {
        return 0U;
    }
    auto* b = reinterpret_cast<UmwHashBucket*>(g_umw_hashBuckets) + (key % g_umw_hashCap);
    uint8_t* raw = b->head;
    if (raw == nullptr || (reinterpret_cast<uintptr_t>(raw) & 1ULL) != 0ULL) {
        return 0U;
    }
    auto* cur = reinterpret_cast<UmwHashNode*>(raw);
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL) {
        if (cur->key == key) {
            uint8_t buf[0xBC0]{};
            return sub_14174F800(cur->value, buf, 0xBB8U, -1, 0U, 0U, 1U, 0ULL);
        }
        cur = *reinterpret_cast<UmwHashNode**>(reinterpret_cast<uint8_t*>(cur) + b->linkOffset + 8);
    }
    return 0U;
}

// 0x141A18890 (175B) - sub_141A18890
void sub_141A18890(int32_t* dst, uint32_t kind, uint32_t id, int32_t val) {
    if (kind == 3U) {
        if (sub_1408864C0(g_umw_itemDb, id) != 0U) {
            sub_141A18A50(dst, id);
        }
    } else if (kind == 4U) {
        dst[id + 2U] += val;
    } else if (kind == 5U) {
        if (id == 0x32U) {
            dst[2] = val;
        } else {
            uint32_t idx = id + 12U;
            if (idx < 0x84U) {
                dst[idx + 1U] += val;
                if (id == 0x26U) {
                    dst[10] += val;
                    dst[11] += val;
                } else if (id == 0x27U) {
                    dst[11] += val;
                }
            }
        }
    }
}

// 0x1415E8300 (172B) - sub_1415E8300
void sub_1415E8300(const UmwSlotMsg* msg) {
    uint8_t idx = msg->slotIdx;
    if (idx >= 5U) {
        return;
    }
    auto* slots = reinterpret_cast<UmwSlotEntry*>(g_umw_slots);
    UmwSlotEntry* slot = &slots[idx];
    if (slot->keyLow != msg->keyLow || slot->keyHigh != msg->keyHigh) {
        return;
    }
    slot->keyLow = 0ULL;
    slot->keyHigh = 0ULL;
    slot->valA = 0ULL;
    slot->valB = 0ULL;
    slot->valC = 0U;
    slot->scale = 1.0f;
    slot->flag = 0U;
    sub_14109B8F0(idx);
    sub_14109B8F0(idx);
}

// 0x1416951F0 (172B) - sub_1416951F0
uint8_t* sub_1416951F0(const char* name) {
    if (name == nullptr || name[0] == '\0') {
        return nullptr;
    }
    for (uint8_t* raw = g_umw_macroHead;
         raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* link = reinterpret_cast<UmwMacroLink*>(raw + g_umw_macroLinkOff);
        auto* m = reinterpret_cast<const UmwMacroText*>(raw);
        if (sub_14050EC84(name, m->name) == 0) {
            return raw;
        }
        raw = link->next;
    }
    return nullptr;
}

// 0x1418102C0 (172B) - sub_1418102C0
UmwEncNode* sub_1418102C0(uint8_t id) {
    for (uint8_t* raw = g_umw_encHead;
         raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* n = reinterpret_cast<UmwEncNode*>(raw);
        if (n->id == id) {
            return n;
        }
        raw = reinterpret_cast<uint8_t*>(n->next);
    }
    auto* created = static_cast<UmwEncNode*>(sub_14020B0A0(0x18, 8, g_umw_encTag, 0U, -2, 8));
    auto* sent = reinterpret_cast<UmwEncNode*>(g_umw_encSent);
    created->prev = reinterpret_cast<uintptr_t>(sent);
    created->next = sent->next;
    sent->next = created;
    g_umw_encSent = reinterpret_cast<uint8_t*>(created);
    created->id = id;
    created->count = 0U;
    return created;
}

// 0x1417C5DA0 (170B) - sub_1417C5DA0
int32_t sub_1417C5DA0(uint32_t questId, const char* unitId) {
    if (questId == 0U || unitId == nullptr) {
        return 0;
    }
    uint64_t guid[2]{};
    sub_141A2C5F0(guid, unitId, nullptr);
    void* grp = sub_1416B4720();
    if (grp == nullptr || !sub_1416B5420(grp, guid)) {
        return 0;
    }
    auto* unit = static_cast<const UmwUnitQuest*>(sub_141484770(guid, 0x10U, g_umw_questLogFile, 0x19A9U));
    if (unit == nullptr || (unit->flags & 0x10000U) != 0U) {
        return 0;
    }
    for (uint32_t i = 0; i < 25U; ++i) {
        if (*reinterpret_cast<const uint32_t*>(unit->questData + 0x54U + i * 0x40U) == questId) {
            return 1;
        }
    }
    return 0;
}

// 0x1418E0540 (170B) - sub_1418E0540
UmwSliceInfo* sub_1418E0540(UmwByteBuf* buf, UmwSliceInfo* out, uint32_t count, const uint32_t* src) {
    out->count = count;
    size_t bytes = static_cast<size_t>(count) * 4U;
    uint64_t oldLen = buf->len;
    uintptr_t srcOff = reinterpret_cast<const uint8_t*>(src) - buf->data;
    uint64_t aligned = (oldLen + 3ULL) & ~3ULL;
    uint64_t newLen = aligned + bytes;
    if (buf->cap < newLen) {
        sub_1421D2710(buf, newLen);
    } else {
        sub_1404FFA10(buf->data + aligned, 0, bytes);
    }
    buf->len = newLen;
    const void* copyFrom = srcOff < oldLen ? (buf->data + srcOff) : static_cast<const void*>(src);
    sub_1404FF230(buf->data + aligned, copyFrom, bytes);
    out->offset = aligned;
    return out;
}

// 0x141A4F620 (170B) - sub_141A4F620
void* sub_141A4F620(void* const* mgrPtr, const void* a, const void* box, float scale,
                    uint64_t p0, uint64_t p1, uint32_t flags, uint16_t p4) {
    void* mgr = mgrPtr[2];
    if (mgr == nullptr) {
        return nullptr;
    }
    uint8_t scaled[0x40]{};
    sub_141A4CDB0(scaled, box, scale);
    return sub_141AAC2F0(mgr, a, scaled, 0U, 0U, p0, p1, flags | 0x0BU, 0ULL, 0U, p4);
}

// 0x14185CE10 (169B) - sub_14185CE10
int32_t sub_14185CE10(UmwTexSlotHost* obj, const char* name) {
    if (obj->slot != nullptr) {
        sub_1414C5880(&obj->slot, true);
        obj->slot = nullptr;
    }
    struct TexOpts {
        void* vtbl;
        void* selfA;
        void* selfB;
        uint64_t zero;
        uint32_t flags;
    } opts{};
    opts.vtbl = g_umw_texOptsVtbl;
    opts.selfA = &opts.selfA;
    opts.selfB = &opts.selfA;
    obj->slot = sub_1414C1EA0(name, 0x82001ULL, &opts, 1U, 1U, 0U);
    sub_1405B78A0(&opts);
    return 1;
}

// 0x141A4F570 (168B) - sub_141A4F570
void* sub_141A4F570(void* const* mgrPtr, uint32_t id, const void* box, float scale,
                    uint64_t p0, uint64_t p1, uint32_t flags, uint16_t p4) {
    void* mgr = mgrPtr[2];
    if (mgr == nullptr) {
        return nullptr;
    }
    uint8_t scaled[0x40]{};
    sub_141A4CDB0(scaled, box, scale);
    return sub_141AABDE0(mgr, id, scaled, 0U, 0U, p0, p1, flags | 0x0BU, 0ULL, 0U, p4);
}

// 0x14180C700 (166B) - sub_14180C700
void sub_14180C700(const char* text) {
    g_umw_glyphSel = 0xFFFFFFFFU;
    sub_14020B190(g_umw_glyphStr, g_umw_glyphFile, 0x12C, 0U);
    g_umw_glyphStr = nullptr;
    if (text == nullptr || text[0] == '\0') {
        return;
    }
    char buf[0x400]{};
    size_t i = 0U;
    while (i < 0x3FFU) {
        char c = text[i];
        buf[i++] = c;
        if (c == '\0') {
            break;
        }
    }
    buf[0x3FF] = '\0';
    sub_140991310(buf, 0x400U, sub_1408A4EE0());
    g_umw_glyphStr = sub_14020BCF0(buf, 0U, 0U);
}

// 0x141FD6F10 (166B) - sub_141FD6F10
void sub_141FD6F10(float r, float g, float b, float* outH, float* outS, float* outV) {
    float k = 0.0f;
    if (g < b) {
        float t = g;
        g = b;
        b = t;
        k = -1.0f;
    }
    if (r < g) {
        float t = r;
        r = g;
        g = t;
        k = -0.33333334f - k;
    }
    float minVal = b < g ? b : g;
    float d = r - minVal;
    float h = (g - b) / (d * 6.0f + 1.0e-20f) + k;
    if (h < 0.0f) {
        h = -h;
    }
    *outH = h;
    *outS = d / (r + 1.0e-20f);
    *outV = r;
}

// 0x141FD5260 (165B) - sub_141FD5260
void sub_141FD5260(uint8_t* frame) {
    auto* root = reinterpret_cast<UmwCanvasRoot*>(g_umw_canvasRoot);
    int32_t count = root->count;
    uint8_t** frames = root->frames;
    uint8_t* top = frames[count - 1];
    if (top == frame || reinterpret_cast<const UmwFrameParent*>(top)->parent == frame) {
        return;
    }
    for (int32_t i = count - 2; i >= 0; --i) {
        if (frames[i] == frame) {
            sub_1404FF230(frames + i, frames + i + 1, static_cast<size_t>(count - i - 1) * 8U);
            frames[count - 1] = frame;
            return;
        }
    }
}

// 0x141697D90 (163B) - sub_141697D90
void sub_141697D90(UmwMacroText* macro, const char* src) {
    char* dst = macro->body;
    size_t i = 0U;
    while (i < 0x3FFU) {
        char c = src[i];
        dst[i++] = c;
        if (c == '\0') {
            break;
        }
    }
    dst[0x3FF] = '\0';
    int32_t adv = 0;
    uint32_t count = 0U;
    while (sub_140205390(dst, &adv) != reinterpret_cast<void*>(-1LL) && count < 0x100U) {
        dst += adv;
        ++count;
    }
    *dst = '\0';
    sub_141696BE0(macro);
}

// 0x1417E9DA0 (163B) - sub_1417E9DA0
void** sub_1417E9DA0(void** outPtr, const uint32_t* idPtr, void* arg) {
    uint32_t hash = umw_fnv1a(g_umw_blinkFile);
    void* mem = sub_14020A0E0(0x30U, 0x0B, g_umw_blinkFile, hash, 0x1E7);
    *outPtr = mem != nullptr ? sub_1418E0860(mem, *idPtr, arg) : nullptr;
    return outPtr;
}

// 0x14176BE80 (162B) - sub_14176BE80
void sub_14176BE80(const UmwDescRec* rec, const char** outName, UmwStrOpt* outDesc) {
    if ((rec->flags & 0x8000U) != 0U) {
        *outName = g_umw_emptyStr;
        return;
    }
    const auto* base = reinterpret_cast<const uint8_t*>(rec);
    *outName = rec->nameRel != 0 ? reinterpret_cast<const char*>(base + rec->nameRel) : g_umw_emptyStr;
    const uint8_t* alt = nullptr;
    if (rec->category != 0U) {
        int32_t c = sub_1416C58D0(rec->category);
        alt = static_cast<const uint8_t*>(sub_140838C60(rec->id, c));
    }
    if (alt == nullptr) {
        alt = reinterpret_cast<const uint8_t*>(&rec->descRel);
    }
    int32_t descRel = *reinterpret_cast<const int32_t*>(alt);
    if (descRel != 0 && alt + descRel != nullptr) {
        return;
    }
    outDesc->text = g_umw_emptyStr;
    if (outDesc->valid == 0U) {
        outDesc->valid = 1U;
    }
}

// 0x141FE0270 (162B) - sub_141FE0270
UmwQuadNode* sub_141FE0270(UmwQuadNode* node, uint64_t packedPt) {
    if ((node->valid & 1U) == 0U) {
        return nullptr;
    }
    float px = *reinterpret_cast<const float*>(&packedPt);
    float py = *(reinterpret_cast<const float*>(&packedPt) + 1);
    if (px < node->x || py < node->y || px >= node->x + node->w || py >= node->y + node->h) {
        return nullptr;
    }
    if (node->left == nullptr) {
        return node;
    }
    UmwQuadNode* hit = sub_141FE0270(node->left, packedPt);
    if (hit != nullptr) {
        return hit;
    }
    return sub_141FE0270(node->right, packedPt);
}

// 0x1418E0730 (160B) - sub_1418E0730
void** sub_1418E0730(void** outPtr) {
    uint32_t hash = umw_fnv1a(g_umw_blinkFile);
    void* mem = sub_14020A0E0(0x118U, 0x0B, g_umw_blinkFile, hash, 0x1E7);
    if (mem == nullptr) {
        *outPtr = nullptr;
        return outPtr;
    }
    struct NameSlice {
        const char* data;
        uint64_t len;
    } name{g_umw_blinkName, g_umw_blinkName[0] != '\0' ? 0x12ULL : 0ULL};
    *outPtr = sub_141C437C0(mem, &name);
    return outPtr;
}

// 0x1416CF350 (159B) - sub_1416CF350
int32_t sub_1416CF350(void* L) {
    for (uint8_t* raw = g_umw_rectListHead;
         raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* n = reinterpret_cast<UmwRectNode*>(raw);
        if (n->key == g_umw_rectListKey) {
            sub_14058FB00(L, n->c);
            sub_14058FB00(L, n->a);
            sub_14058FB00(L, n->d);
            sub_14058FB00(L, n->b);
            return 4;
        }
        raw = reinterpret_cast<uint8_t*>(n->next);
    }
    return 0;
}

// 0x1418FCC00 (159B) - sub_1418FCC00
bool sub_1418FCC00() {
    auto* obj = static_cast<const UmwChatTarget*>(sub_141900E90());
    bool flagsOk = g_umw_chatFlagA != 0U && g_umw_chatFlagB != 0U;
    if (g_umw_chatBlock != 0U || obj == nullptr) {
        return false;
    }
    if ((obj->flags & 0xECCU) != 0U) {
        return false;
    }
    uint64_t myGuid[2]{};
    const auto* other = static_cast<const uint64_t*>(sub_141949B00(myGuid));
    if (other[0] == obj->guid[0] && other[1] == obj->guid[1]) {
        return false;
    }
    if (sub_1402C63F0(g_umw_friendMgr, obj->guid)) {
        return false;
    }
    return flagsOk || g_umw_chatOverride != 0U;
}

// 0x141F88D20 (159B) - sub_141F88D20
void* sub_141F88D20(UmwCapVec* vec, uint64_t minCap) {
    uint64_t rawCap = vec->cap;
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    uint64_t cap = rawCap & kCapMask;
    uint64_t grow = (rawCap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
    uint64_t newCap = cap + grow;
    if (newCap < minCap) {
        newCap = minCap;
    }
    vec->cap = (rawCap & ~kCapMask) | (newCap & kCapMask);
    uint32_t hash = umw_fnv1a(g_umw_vecTagD);
    return sub_14020B0A0(static_cast<int32_t>(newCap), 0x0B, g_umw_vecTagD, hash, -6, 0);
}

// 0x141A41B70 (158B) - sub_141A41B70
uint32_t* sub_141A41B70(uint32_t* outVal) {
    uint32_t raw = 0U;
    uint32_t bits = *static_cast<const uint32_t*>(sub_141A419E0(&raw));
    uint32_t mant = bits & 0x7FFFFFU;
    uint32_t idx = mant >> 13;
    uint32_t frac = mant << 19;
    uint32_t lo = g_umw_recipTable[idx];
    uint32_t diff = lo - g_umw_recipTable[idx + 1U];
    uint64_t interp = (static_cast<uint64_t>(frac) >> 13) | frac;
    interp = (interp >> 13) | frac;
    uint32_t adj = static_cast<uint32_t>((static_cast<uint64_t>(diff) * interp) >> 32);
    uint32_t exp = bits & 0x7F800000U;
    uint32_t mag = (lo - adj) - exp + 0x7E800000U;
    uint32_t res = (bits & 0x80000000U) | mag;
    int32_t mask = ~(static_cast<int32_t>(mag - 0x00800000U) >> 31);
    *outVal = res & static_cast<uint32_t>(mask);
    return outVal;
}

// 0x1418E8710 (157B) - sub_1418E8710
void sub_1418E8710(const uint8_t* cfg, void* ctx, uint8_t enable) {
    auto* cvarA = static_cast<UmwCvarObj*>(g_umw_cvarA);
    if (cvarA == nullptr || cfg[4] == 0U) {
        return;
    }
    if ((cfg[0] & 0x40U) != 0U && ((cvarA->value != 0U) == (enable != 0U))) {
        return;
    }
    sub_1406CE1F0(cvarA, enable, 1U, 0U, 0U, 1U);
    sub_1418E3930(ctx, enable);
    uint8_t bVal = 0U;
    if (enable != 0U) {
        bVal = 1U;
    } else {
        auto* cvarB = static_cast<const UmwCvarObj*>(g_umw_cvarB);
        bVal = (cvarB != nullptr && cfg[4] != 0U && cvarB->value != 0U) ? 1U : 0U;
    }
    sub_1418E3DC0(ctx, bVal);
}
