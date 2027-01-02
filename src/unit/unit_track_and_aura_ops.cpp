#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_1405F58F0(void* opts);                                                                                 // 0x1405F58F0
void sub_1405C45A0(void* dst, const void* src);                                                                 // 0x1405C45A0
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                  // 0x14020B190
bool sub_1413229E0(void* unit, float* outMag);                                                                  // 0x1413229E0
float sub_1413219B0(void* unit);                                                                                // 0x1413219B0
void sub_141415C20(void* obj, uint32_t one);                                                                    // 0x141415C20
void* sub_1423759E0(uint32_t id);                                                                               // 0x1423759E0
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                                            // 0x142375980
bool sub_1412D35C0(void* unit, uint32_t type, uint32_t spellId);                                                // 0x1412D35C0
bool sub_1412EE6B0(void* unit, uint32_t spellId);                                                               // 0x1412EE6B0
void sub_1403E5650(void* desc, void** outPtr);                                                                  // 0x1403E5650
void sub_1403E58F0(void** ptr);                                                                                 // 0x1403E58F0
void sub_1414EF530();                                                                                           // 0x1414EF530
void sub_1403E9340(void* mgr, void* a, void* b, uint8_t flag, void (*cb)(), void* outCtx);                      // 0x1403E9340
int32_t sub_14160FE10(uint32_t flag);                                                                           // 0x14160FE10
void sub_1402216D0(char* dst, const char* fmt, int32_t a, int32_t b, double x, double y);                       // 0x1402216D0
void sub_141607EB0(const char* text);                                                                           // 0x141607EB0
void sub_1412A5E80(void* obj);                                                                                  // 0x1412A5E80
bool sub_1405E6570(void* host, uint32_t a, uint32_t b);                                                         // 0x1405E6570
void sub_1405E4010(void* host);                                                                                 // 0x1405E4010
uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix);                                       // 0x140527D28
void sub_14134DBE0(void* obj);                                                                                  // 0x14134DBE0
void sub_14020A260(void* ptr, size_t size);                                                                     // 0x14020A260
void sub_141102960(void** slot);                                                                                // 0x141102960
void sub_1414F4C60(void* mgr);                                                                                  // 0x1414F4C60
void sub_1414F4210(void* mgr);                                                                                  // 0x1414F4210
void* sub_142362A20(void* pool, uint32_t a, const char* tag, int32_t line, uint32_t one);                       // 0x142362A20
void sub_141436630(void* obj);                                                                                  // 0x141436630
bool sub_1405AC660(const void* path, void* outKey, uint32_t flags);                                             // 0x1405AC660
bool sub_1405AC600(int32_t fileDataId, void* outKey, uint32_t flags);                                           // 0x1405AC600
int32_t sub_142361490(void* a, void* b);                                                                        // 0x142361490
int32_t sub_140A33F90(void* a, void* b);                                                                        // 0x140A33F90
int32_t sub_140A30E10(void* a, void* b);                                                                        // 0x140A30E10
int32_t sub_140A33EF0(void* a, void* b);                                                                        // 0x140A33EF0
void sub_14147E0B0(void* node, uint32_t zero);                                                                  // 0x14147E0B0
void sub_14147E170(void* node, uint32_t zero);                                                                  // 0x14147E170
void sub_141499A50(void* obj);                                                                                  // 0x141499A50
void sub_1414F4AB0();                                                                                           // 0x1414F4AB0
void sub_1414F4D20();                                                                                           // 0x1414F4D20
void sub_1414F77C0();                                                                                           // 0x1414F77C0
void sub_1403E7BE0(void (*cb)(), void* arg);                                                                    // 0x1403E7BE0
void sub_1403E7C70(void (*cb)(), void* arg);                                                                    // 0x1403E7C70
void sub_1414ED6E0(void (*cb)(), void* arg);                                                                    // 0x1414ED6E0
void sub_141436710(void* obj);                                                                                  // 0x141436710
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                      // 0x141484770
void sub_1412F76F0(void* unit);                                                                                 // 0x1412F76F0
void sub_14140C640(void* unit);                                                                                 // 0x14140C640
void* sub_1414C3D20(void* tex);                                                                                 // 0x1414C3D20
void sub_1408DD2A0(void* map, uint64_t newCap);                                                                 // 0x1408DD2A0
void sub_1413182A0(void* arr, uint32_t addCount);                                                               // 0x1413182A0
}

extern const char g_uta_custChoiceTag[];     // 0x142becce0
extern float g_uta_marginX;                  // 0x14316b830
extern float g_uta_marginY;                  // 0x14316b834
extern void* g_uta_shaderDesc;               // 0x1427d7a20
extern void* g_uta_shaderRef;                // 0x14316b630
extern void* g_uta_resMgr;                   // 0x142cb24c8
extern const char g_uta_markerFmt[];         // 0x1427c3040
extern uint32_t g_uta_cvarVal;               // 0x142bab2d4
extern const char g_uta_rotTag[];            // 0x142c29538
extern const char g_uta_animTag[];           // 0x142c29568
extern const char g_uta_dmgLogTag[];         // 0x142c25a08
extern uint8_t g_uta_scriptPool[16];         // 0x142fadc60
extern const char g_uta_scriptTag[];         // 0x142c2b050
extern void* g_uta_scriptVtbl[];             // 0x1427d4608
extern const char g_uta_mirrorTagA[];        // 0x142c2b380
extern const char g_uta_mirrorTagB[];        // 0x142c2b3f0
extern const char g_uta_unitFile[];          // 0x1427d14c0
extern uint32_t g_uta_texFlag;               // 0x142bab9d4

namespace {

struct UtaCustPacket {
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    uint8_t b4;
    uint8_t pad05[3];
    uint8_t opts[0x40];
    uint32_t extra;
};

struct UtaRect {
    float left;
    float top;
    float right;
    float bottom;
};

struct UtaColorRow {
    float r;
    float g;
    float b;
    float a;
};

struct UtaLightState {
    uint8_t pad0[0x313];
    uint8_t skipScale;
};

struct UtaLinkPair {
    uintptr_t prev;
    uintptr_t next;
};

struct UtaListOwner {
    uint8_t pad0[0x80];
    int32_t linkOffset;
    uint32_t pad84;
    UtaLinkPair sentinel;
};

struct UtaUnitCheck {
    uint8_t pad0[0x188];
    const uint8_t* desc;
    uint8_t pad190[0x178C];
    uint8_t auraFlag;
};

struct UtaTreeNode {
    uint8_t pad0[0x38];
    const uint32_t* keys;
    uint32_t keyCount;
    uint8_t pad44[0x24];
    const uint8_t* entryBase;
    uint32_t stride;
    uint8_t pad74[0x3C];
    uint32_t childCount;
    uint32_t padB4;
    UtaTreeNode* children[8];
    uint8_t padF8[0x08];
    uint32_t mode;
};

struct UtaCustHost {
    uint8_t pad0[0x180];
    const uint8_t* desc;
    uint8_t pad188[0xA40];
    void* custSub;
    uint8_t padBD0[0x0C];
    uint32_t flags;
};

struct UtaTransportObj {
    uint8_t pad0[0x60];
    void* animData;
    uint64_t animLen;
    int64_t animCap;
    uint8_t pad78[0x08];
    void* rotData;
    uint64_t rotLen;
    int64_t rotCap;
};

struct UtaDmgLogHost {
    uint8_t pad0[0x28];
    uint8_t flagA;
    uint8_t pad29[0x0F];
    uint8_t flagB;
    uint8_t pad39[0xB7];
    void** data;
    uint64_t count;
    int64_t cap;
};

struct UtaLightKey {
    float scale;
    uint32_t pad04;
    uint16_t a;
    uint16_t b;
    uint8_t mode;
    uint8_t pad0D[0x1A];
    uint8_t tag;
    uint8_t pad28[0x08];
    uint32_t flags;
};

struct UtaIconRec {
    uint8_t pad0[0x5C];
    char path[0x104];
    int32_t fileDataId;
};

struct UtaWatcherObj {
    uint8_t pad0[0x28];
    UtaLinkPair link;
};

struct UtaMirrorHost {
    uint8_t pad0[0x10];
    uint8_t* head;
};

struct UtaMirrorNode {
    uint64_t prev;
    uint64_t next;
    uint8_t pad10[0x10];
    uint64_t keyA;
    uint64_t pad28;
    uint64_t keyB;
    uint8_t pad38[0x18];
    uint8_t stateA;
    uint8_t pad51[0x0F];
    uint8_t stateB;
};

struct UtaBoundsObj {
    uint8_t pad0[0x40];
    uint32_t keyCount;
    uint8_t pad44[0x60];
    uint32_t zeroFlag;
    uint8_t padA8[0x58];
    uint32_t mode;
    uint8_t pad104[0x1C0];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct UtaChildList {
    uint8_t pad0[0x300];
    int32_t linkOffset;
    uint8_t pad304[0x0C];
    uint8_t* head;
};

struct UtaTexHolder {
    uint8_t pad0[0x100];
    uint32_t mode;
    uint8_t pad104[0xBC];
    void* tex;
    void* aux;
};

struct UtaLoadMap {
    uint64_t cap;
    uint64_t pad08;
    uint64_t count;
    float maxLoad;
};

struct UtaElem24 {
    uint64_t a;
    uint64_t b;
    uint32_t c;
    uint16_t d;
    uint16_t pad16;
};

struct UtaVec24 {
    uint32_t count;
    uint32_t pad04;
    UtaElem24* data;
};

struct UtaTreeEntry {
    uint8_t pad0[0x40];
    void* value;
};

struct UtaChildNode {
    uint8_t pad0[0x38];
    const void* guid;
};

inline void uta_unlink(UtaLinkPair* link) {
    if (link->prev == 0ULL) {
        return;
    }
    uintptr_t nextAddr = link->next;
    uintptr_t* slot = nullptr;
    if ((nextAddr & 1ULL) == 0ULL && nextAddr != 0ULL) {
        auto* prevWords = reinterpret_cast<const int32_t*>(link->prev);
        int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - prevWords[2];
        slot = reinterpret_cast<uintptr_t*>(nextAddr + off);
    } else {
        slot = reinterpret_cast<uintptr_t*>(nextAddr & ~1ULL);
    }
    *slot = link->prev;
    reinterpret_cast<uintptr_t*>(link->prev)[1] = nextAddr;
    link->prev = 0ULL;
    link->next = 0ULL;
}

inline bool uta_is_hex(const char* s) {
    return s != nullptr && s[0] == '0' && ((s[1] == 'x') || (s[1] == 'X'));
}

inline bool uta_load_icon_key(const UtaIconRec* rec, uint64_t* outKey) {
    if (rec->path[0] != '\0') {
        return sub_1405AC660(rec->path, outKey, 0U);
    }
    return sub_1405AC600(rec->fileDataId, outKey, 0U);
}

inline float uta_u64_to_f32(uint64_t v) {
    return static_cast<float>(v);
}

} // namespace

// 0x1413F46B0 (155B) - sub_1413F46B0
bool sub_1413F46B0(void*, UtaCustPacket* out) {
    struct LocalOpts {
        uint8_t b0;
        uint8_t b1;
        uint8_t b2;
        uint8_t b3;
        uint8_t b4;
        uint8_t pad05[3];
        uint8_t opts[0x28];
        void* data;
        uint64_t len;
        int64_t cap;
        uint32_t extra;
    } local{};
    sub_1405F58F0(local.opts);
    out->b0 = local.b0;
    out->b1 = local.b1;
    out->b2 = local.b2;
    out->b3 = local.b3;
    out->b4 = local.b4;
    local.extra = 0U;
    sub_1405C45A0(out->opts, local.opts);
    out->extra = local.extra;
    if (local.cap >= 0) {
        sub_14020B190(local.data, g_uta_custChoiceTag, -6, 0U);
    }
    return true;
}

// 0x1414FF490 (153B) - sub_1414FF490
void sub_1414FF490(UtaRect* r, float scale) {
    if (r->left >= r->right || r->top >= r->bottom) {
        return;
    }
    float dy = g_uta_marginX * scale;
    float dx = g_uta_marginY * scale;
    if (dy < 0.0f) {
        dy = -dy;
    }
    if (dx < 0.0f) {
        dx = -dx;
    }
    dx = -dx;
    r->top = r->top - dy;
    r->bottom = r->bottom + dy;
    r->left = r->left + dx;
    r->right = r->right - dx;
    if (r->bottom > 1.0f) r->bottom = 1.0f;
    if (r->top < 0.0f) r->top = 0.0f;
    if (r->left < 0.0f) r->left = 0.0f;
    if (r->right > 1.0f) r->right = 1.0f;
}

// 0x141322520 (152B) - sub_141322520
float sub_141322520(void* unit, float speedA, float speedB) {
    float mult = 1.0f;
    float mag = 0.0f;
    if (sub_1413229E0(unit, &mag)) {
        if (speedA > 0.0f) {
            mult = mag / speedA;
        } else if (speedB > 0.0001f) {
            mult = mag / speedB;
        }
    }
    return sub_1413219B0(unit) * mult;
}

// 0x141303B40 (151B) - sub_141303B40
void sub_141303B40(UtaListOwner* owner, uint8_t* node) {
    UtaLinkPair* link = &owner->sentinel;
    if (node != nullptr) {
        sub_141415C20(node, 1U);
        link = reinterpret_cast<UtaLinkPair*>(node + owner->linkOffset);
    }
    uta_unlink(link);
    uintptr_t prevHead = owner->sentinel.prev;
    link->prev = prevHead;
    link->next = reinterpret_cast<uintptr_t*>(prevHead)[1];
    reinterpret_cast<uintptr_t*>(prevHead)[1] = reinterpret_cast<uintptr_t>(node);
    owner->sentinel.prev = reinterpret_cast<uintptr_t>(link);
}

// 0x1414FD690 (151B) - sub_1414FD690
void sub_1414FD690(const UtaLightState* st, UtaColorRow* rows) {
    if (st->skipScale != 0U) {
        return;
    }
    for (int i = 0; i < 4; ++i) {
        rows[i].r *= 0.2f;
        rows[i].g *= 0.2f;
        rows[i].b *= 0.2f;
    }
}

// 0x1412BD240 (149B) - sub_1412BD240
bool sub_1412BD240(UtaUnitCheck* unit, uint32_t spellId, uint32_t* outErr) {
    void* rec = sub_1423759E0(spellId);
    if (!sub_142375980(rec, 0U, 0x20000U)) {
        return true;
    }
    if ((unit->desc[0x1AE] & 2U) != 0U || (unit->auraFlag & 2U) != 0U) {
        return true;
    }
    if (sub_1412D35C0(unit, 0x113U, spellId) || sub_1412EE6B0(unit, spellId)) {
        return true;
    }
    *outErr = 0x71U;
    return false;
}

// 0x1414EF590 (148B) - sub_1414EF590
void sub_1414EF590() {
    uint16_t* next = nullptr;
    sub_1403E5650(g_uta_shaderDesc, reinterpret_cast<void**>(&next));
    void* old = g_uta_shaderRef;
    g_uta_shaderRef = next;
    if (old != nullptr) {
        sub_1403E58F0(&old);
        next = static_cast<uint16_t*>(g_uta_shaderRef);
    }
    struct TexDims {
        uint64_t zero;
        uint32_t h;
        uint32_t w;
    } dims{0ULL, next[1], next[0]};
    uint32_t outCtx = 0U;
    sub_1403E9340(g_uta_resMgr, &dims, &outCtx, 1U, &sub_1414EF530, &outCtx);
}

// 0x141497460 (147B) - sub_141497460
void* sub_141497460(const UtaTreeNode* node, uint32_t* ioIdx) {
    if (node->mode == 1U) {
        if (*ioIdx < node->keyCount) {
            uint32_t slot = node->keys[*ioIdx];
            const auto* entry = reinterpret_cast<const UtaTreeEntry*>(node->entryBase + static_cast<size_t>(slot * node->stride));
            return entry->value;
        }
        *ioIdx -= node->keyCount;
    }
    for (uint32_t i = 0; i < node->childCount; ++i) {
        void* hit = sub_141497460(node->children[i], ioIdx);
        if (hit != nullptr) {
            return hit;
        }
    }
    return nullptr;
}

// 0x141285640 (146B) - sub_141285640
void sub_141285640(int32_t a, int32_t b, const float* pos) {
    if (sub_14160FE10(1U) != 0) {
        char buf[0x1000]{};
        sub_1402216D0(buf, g_uta_markerFmt, a, b, static_cast<double>(pos[0]), static_cast<double>(pos[1]));
        sub_141607EB0(buf);
    }
}

// 0x141336520 (145B) - sub_141336520
void sub_141336520(UtaCustHost* host, uint32_t, int32_t* flagA, int32_t* flagB) {
    sub_1412A5E80(host);
    if (*flagA == 0 && *flagB == 0) {
        bool cond = ((host->flags & 2U) != 0U) && ((host->desc[0x84] & 1U) != 0U);
        if (cond || (host->custSub != nullptr && !sub_1405E6570(host->custSub, 0U, 0U))) {
            *flagB = 1;
        }
        return;
    }
    if (host->custSub != nullptr) {
        sub_1405E4010(host->custSub);
    }
}

// 0x14142AE50 (143B) - sub_14142AE50
bool sub_14142AE50(void*, void*, const char* str) {
    uint32_t radix = uta_is_hex(str) ? 16U : 10U;
    int32_t v = static_cast<int32_t>(sub_140527D28(str, nullptr, radix));
    g_uta_cvarVal = v < 0 ? 0U : sub_140527D28(str, nullptr, radix);
    return true;
}

// 0x1413537B0 (141B) - sub_1413537B0
UtaTransportObj* sub_1413537B0(UtaTransportObj* obj, uint32_t flags) {
    if (obj->rotCap >= 0) {
        sub_14020B190(obj->rotData, g_uta_rotTag, -6, 0U);
        obj->rotData = nullptr;
    }
    if (obj->animCap >= 0) {
        sub_14020B190(obj->animData, g_uta_animTag, -6, 0U);
        obj->animData = nullptr;
    }
    sub_14134DBE0(obj);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0xD8U);
    }
    return obj;
}

// 0x141289340 (138B) - sub_141289340
void sub_141289340(UtaDmgLogHost* host) {
    for (uint64_t i = 0; i < host->count; ++i) {
        sub_141102960(&host->data[i]);
    }
    host->count = 0ULL;
    if (host->cap >= 0) {
        sub_14020B190(host->data, g_uta_dmgLogTag, -6, 0U);
        host->data = nullptr;
    }
    host->flagA = 0U;
    host->flagB = 0U;
}

// 0x1414F7730 (137B) - sub_1414F7730
void sub_1414F7730(const UtaLightKey* a, const UtaLightKey* b) {
    if (((a->flags ^ b->flags) & 4U) == 0U && a->mode == b->mode && a->a == b->a && a->b == b->b) {
        float sa = a->scale < 1.0f ? a->scale : 1.0f;
        float sb = b->scale < 1.0f ? b->scale : 1.0f;
        if (sa == sb && a->tag == b->tag) {
            return;
        }
    }
    sub_1414F4C60(nullptr);
    sub_1414F4210(nullptr);
}

// 0x14144A7E0 (132B) - sub_14144A7E0
void* sub_14144A7E0() {
    auto* obj = static_cast<uintptr_t*>(sub_142362A20(g_uta_scriptPool, 0U, g_uta_scriptTag, -2, 1U));
    sub_141436630(obj);
    obj[0] = reinterpret_cast<uintptr_t>(g_uta_scriptVtbl);
    obj[2] = 0ULL;
    obj[3] = 0ULL;
    obj[4] = 0ULL;
    obj[5] = 0ULL;
    obj[6] = 0ULL;
    uintptr_t s1 = reinterpret_cast<uintptr_t>(&obj[7]);
    obj[7] = s1;
    obj[8] = s1 | 1ULL;
    obj[9] = 0ULL;
    uintptr_t s2 = reinterpret_cast<uintptr_t>(&obj[10]);
    obj[10] = s2;
    obj[11] = s2 | 1ULL;
    return obj;
}

// 0x1414A0F50 (132B) - sub_1414A0F50
bool sub_1414A0F50(const UtaIconRec* a, const UtaIconRec* b) {
    uint64_t keyA[2]{};
    uint64_t keyB[2]{};
    if (!uta_load_icon_key(b, keyA) || !uta_load_icon_key(a, keyB)) {
        return false;
    }
    return keyA[0] == keyB[0] && keyA[1] == keyB[1];
}

// 0x1414BF3D0 (131B) - sub_1414BF3D0
int32_t sub_1414BF3D0(void* a, void* b) {
    if (sub_142361490(a, b) != 0) {
        return 1;
    }
    if (sub_140A33F90(a, b) != 0) {
        return 0;
    }
    if (sub_140A30E10(a, b) != 0) {
        return 2;
    }
    if (sub_140A33EF0(a, b) != 0) {
        return 0;
    }
    return 3;
}

// 0x14148B0C0 (129B) - sub_14148B0C0
void sub_14148B0C0(UtaMirrorHost* host, uint64_t keyA, uint64_t keyB) {
    for (uint8_t* raw = host->head; raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* n = reinterpret_cast<UtaMirrorNode*>(raw);
        auto* next = reinterpret_cast<uint8_t*>(n->next);
        if (n->keyA == keyA && n->keyB == keyB) {
            if ((n->stateA & 1U) != 0U) {
                n->stateA |= 2U;
                return;
            }
            sub_14147E0B0(n, 0U);
            sub_14020B190(n, g_uta_mirrorTagA, -2, 0U);
            return;
        }
        raw = next;
    }
}

// 0x14148B150 (129B) - sub_14148B150
void sub_14148B150(UtaMirrorHost* host, uint64_t keyA, uint64_t keyB) {
    for (uint8_t* raw = host->head; raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* n = reinterpret_cast<UtaMirrorNode*>(raw);
        auto* next = reinterpret_cast<uint8_t*>(n->next);
        if (n->keyA == keyA && n->keyB == keyB) {
            if ((n->stateB & 1U) != 0U) {
                n->stateB |= 2U;
                return;
            }
            sub_14147E170(n, 0U);
            sub_14020B190(n, g_uta_mirrorTagB, -2, 0U);
            return;
        }
        raw = next;
    }
}

// 0x141499290 (128B) - sub_141499290
void sub_141499290(UtaBoundsObj* obj) {
    constexpr float kMaxF = 3.402823466e+38f;
    obj->minX = kMaxF;
    obj->minY = kMaxF;
    obj->minZ = kMaxF;
    obj->maxX = -kMaxF;
    obj->maxY = -kMaxF;
    obj->maxZ = -kMaxF;
    if (obj->keyCount == 0U) {
        obj->zeroFlag = 0U;
        return;
    }
    if (obj->mode != 1U) {
        sub_141499A50(obj);
    }
}

// 0x1414F3A30 (128B) - sub_1414F3A30
void* sub_1414F3A30(uintptr_t* obj) {
    obj[5] = 0ULL;
    reinterpret_cast<uint8_t*>(obj)[0x40] = 0U;
    obj[9] = 0ULL;
    obj[0] = 0ULL;
    obj[1] = 0ULL;
    obj[2] = 0ULL;
    reinterpret_cast<uint32_t*>(obj)[6] = 0U;
    reinterpret_cast<float*>(obj)[7] = 4000.0f;
    obj[4] = 0x3C23D70AULL;
    obj[10] = 0ULL;
    obj[11] = 0ULL;
    obj[12] = 0ULL;
    uintptr_t sent = reinterpret_cast<uintptr_t>(&obj[5]);
    obj[6] = sent;
    obj[7] = sent;
    sub_1403E7BE0(&sub_1414F4AB0, obj);
    sub_1403E7C70(&sub_1414F4D20, obj);
    sub_1414ED6E0(&sub_1414F77C0, obj);
    return obj;
}

// 0x1413A94C0 (127B) - sub_1413A94C0
UtaWatcherObj* sub_1413A94C0(UtaWatcherObj* obj, uint32_t flags) {
    uta_unlink(&obj->link);
    sub_141436710(obj);
    if ((flags & 1U) != 0U) {
        sub_14020A260(obj, 0x38U);
    }
    return obj;
}

// 0x1413C3B10 (126B) - sub_1413C3B10
void sub_1413C3B10(const UtaChildList* list) {
    for (uint8_t* raw = list->head; raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* link = reinterpret_cast<UtaLinkPair*>(raw + list->linkOffset);
        auto* next = reinterpret_cast<uint8_t*>(link->next);
        void* unit = sub_141484770(reinterpret_cast<const UtaChildNode*>(raw)->guid, 8U, g_uta_unitFile, 0x432U);
        if (unit != nullptr) {
            sub_1412F76F0(unit);
        }
        raw = next;
    }
}

// 0x1413C3B90 (126B) - sub_1413C3B90
void sub_1413C3B90(const UtaChildList* list) {
    for (uint8_t* raw = list->head; raw != nullptr && (reinterpret_cast<uintptr_t>(raw) & 1ULL) == 0ULL;) {
        auto* link = reinterpret_cast<UtaLinkPair*>(raw + list->linkOffset);
        auto* next = reinterpret_cast<uint8_t*>(link->next);
        void* unit = sub_141484770(reinterpret_cast<const UtaChildNode*>(raw)->guid, 8U, g_uta_unitFile, 0x425U);
        if (unit != nullptr) {
            sub_14140C640(unit);
        }
        raw = next;
    }
}

// 0x141498950 (126B) - sub_141498950
bool sub_141498950(const UtaTexHolder* h) {
    if (g_uta_texFlag == 0U) {
        return false;
    }
    uint32_t need = (h->mode == 2U || (h->mode == 4U && h->aux != nullptr)) ? 3U : 1U;
    for (uint32_t i = 0; i < need; ++i) {
        if (sub_1414C3D20(h->tex) == nullptr) {
            return false;
        }
    }
    return true;
}

// 0x1414FD2B0 (126B) - sub_1414FD2B0
bool sub_1414FD2B0(UtaLoadMap* map) {
    float load = uta_u64_to_f32(map->count) / uta_u64_to_f32(map->cap);
    if (load > map->maxLoad) {
        sub_1408DD2A0(map, map->cap * 2ULL);
        return true;
    }
    return false;
}

// 0x141319900 (125B) - sub_141319900
void sub_141319900(UtaVec24* vec, uint32_t newCount) {
    if (newCount <= vec->count) {
        vec->count = newCount;
        return;
    }
    sub_1413182A0(vec, newCount - vec->count);
    for (uint32_t i = vec->count; i < newCount; ++i) {
        vec->data[i] = UtaElem24{};
    }
    vec->count = newCount;
}
