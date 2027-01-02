// Tier 3 Player rebuild batch: AVI RIFF chunk header parser, hex dump formatter,
// profession/spell skill rank lookup, and active target / auto-attack switching.

#include "wow/player.h"

#include <cstdint>
#include <cstring>
#include <malloc.h>

extern "C" {
void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
int32_t sub_1402216D0(char* dst, const char* fmt, ...);
void sub_140270940(void* bus, int32_t evt, uint32_t a, uint32_t b);
uint16_t sub_14027C420(void* effect);
int32_t sub_14027DF70(void* entry, uint32_t flag);
void sub_1402BCD10(void* packet);
int32_t sub_14051D7E8(const char* a, const char* b, uint32_t maxLen);
uint64_t sub_1405AC060(void* resource);
uint8_t sub_1405AEFC0(void* file, void* dst, uint32_t size, uint32_t* outRead, uint32_t flags, int32_t zero);
uint64_t sub_1405AF3C0(void* file, int64_t offset, uint32_t origin);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
void sub_140A992D0(void* pkt);
int16_t sub_1410B12E0(const void* field);
void sub_1410C1B00(void* arr, uint32_t flag);
uint8_t sub_1410D9A70();
void sub_1410DE2B0();
uint8_t* sub_141106BE0(uint32_t spellId, uint32_t* outCount);
void sub_1411113C0(uint8_t race, uint8_t cls, uint32_t spellId, void* outArr);
void sub_1411BFE20(void* idxVec, uint64_t count);
void sub_1411CBE00(void* dst, const char* buf, uint64_t len, void* ctx);
uint32_t sub_1411CE3D0();
void sub_14123FF1C(void* player, uint32_t arg1);
uint8_t sub_1412D6A60(void* unit);
void sub_1412EA070(const void* guid, uint32_t flag);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_1415EE0D0(const void* guid);
uint32_t sub_14164F6D0(uint32_t spellId);
void sub_141BA6A00(void* mgr, const void* target, uint32_t flag);
uint8_t sub_141C50480(uint32_t spellId);

extern const char g_1425E1A15[];       // 0x1425e1a15
extern const char g_1425E210C[];       // 0x1425e210c
extern uint32_t g_1427BD3C0[];         // 0x1427bd3c0
extern const char g_1427BAF60[];       // 0x1427baf60
extern const char g_1427BAFB8[];       // 0x1427bafb8
extern const char g_1427BAFC0[];       // 0x1427bafc0
extern const char g_1427BAFC8[];       // 0x1427bafc8
extern const char g_1427BAFD0[];       // 0x1427bafd0
extern const char g_1427BAFD8[];       // 0x1427bafd8
extern const char g_1427BAFE0[];       // 0x1427bafe0
extern const char g_1427BAFE8[];       // 0x1427bafe8
extern const char g_1427BAFF0[];       // 0x1427baff0
extern const char g_1427BAFF8[];       // 0x1427baff8
extern const char g_1427BB000[];       // 0x1427bb000
extern const char g_1427BB008[];       // 0x1427bb008
extern const char g_1427BB010[];       // 0x1427bb010
extern const char g_1427BBBC8[];       // 0x1427bbbc8
extern const char g_1427BBC00[];       // 0x1427bbc00
extern const char g_1427BBC0C[];       // 0x1427bbc0c
extern const char g_1427BBC14[];       // 0x1427bbc14
extern const char g_1427BBC20[];       // 0x1427bbc20
extern const char g_1427C1FF0[];       // 0x1427c1ff0
extern uint8_t g_142B78DE0[];          // 0x142b78de0
extern void* g_142BA67B8;              // 0x142ba67b8
extern const char g_142C25250[];       // 0x142c25250
extern uint8_t g_142CF5640[];          // 0x142cf5640
extern void* g_1432539F8;              // 0x1432539f8
}

namespace {

struct PGuid16 {
    uint64_t lo;
    uint64_t hi;
};

struct AviReader {
    uint8_t pad00[0x08];
    void* pviv;
    void* paiv;
    uint32_t bitCount;
    uint32_t pad1C;
    uint64_t moviPos;
    void* idxData;
    uint8_t pad30[0x28];
    float fps;
    uint32_t width;
    uint32_t height;
    uint32_t length;
    uint8_t pad68[0x10];
    void* file;
};

struct HexDumpNode {
    HexDumpNode* nextLink;
    uint64_t linkHead;
    uint32_t kind;
    uint32_t pad14;
    const uint8_t* ptr;
    uint8_t inlineBuf[0x100];
    uint32_t size;
};

struct HexListHead {
    HexListHead* self;
    uint64_t headTagged;
};

struct SpellEffList {
    uint8_t pad00[8];
    void** items;
};

struct PlayerDescData {
    uint8_t pad00[0xB4];
    uint8_t race;
    uint8_t cls;
    uint8_t padB6[0xB2];
    uint32_t flags168;
};

struct PlayerSubData {
    uint8_t pad00[0x810];
    PGuid16 targetGuid;
    uint8_t pad820[0x64];
    uint16_t skillId[256];
    uint8_t padA84[0x200];
    uint16_t skillRank[256];
    uint8_t padE84[0x400];
    int16_t skillBonus[256];
    uint16_t skillTemp[256];
};

struct PlayerSkillOwner {
    uint8_t pad00[0x10];
    const PGuid16* unitGuid;
    uint8_t pad18[0x170];
    const PlayerDescData* desc;
    uint8_t pad190[0x19E8];
    uint32_t spellCount;
    uint8_t pad1B7C[0x8C];
    uint8_t spellEntries[0xB0];
    uint8_t pad1CB8[0x10000 - 0x1CB8];
    uint8_t pad10000[0x1C9C];
    uint32_t combatFlags;
    uint8_t pad11CA0[0x218];
    PlayerSubData* sub;
};

struct TargetUnitObj {
    uint8_t pad00[0x08];
    void* objPtr;
    const PGuid16* guidPtr;
    uint8_t pad18[0x08];
    uint8_t objType;
};

struct SkillAbilityArr {
    uint32_t count;
    uint32_t pad04;
    uint8_t** data;
    uint8_t pad10[0xF0];
    int32_t allocFlag;
};

static uint32_t fnv1aHash(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

static void copyStrBounded(char* dst, const char* src, size_t cap) {
    size_t rem = cap;
    while (--rem != 0) {
        const char c = *src++;
        *dst++ = c;
        if (c == '\0') {
            return;
        }
    }
    *dst = '\0';
}

} // namespace

// 0x1411be850 (1281B) - sub_1411BE850
extern "C" uint8_t sub_1411BE850(AviReader* r) {
    const uint64_t fileSize = sub_1405AC060(r->file);
    uint8_t hdr[16];
    uint32_t bytesRead = 0;
    if (sub_1405AEFC0(r->file, hdr, 12, &bytesRead, 0, -1) == 0 || bytesRead != 12) {
        return 0;
    }
    if (sub_14051D7E8(reinterpret_cast<const char*>(hdr), g_1427BAFB8, 4) != 0 ||
        sub_14051D7E8(reinterpret_cast<const char*>(hdr + 8), g_1427BAFC0, 4) != 0) {
        return 0;
    }

    uint8_t* hdrlBuf = nullptr;
    uint32_t hdrlSize = 0;
    uint64_t pos = sub_1405AF3C0(r->file, 0, 1);
    while (pos < fileSize) {
        if (sub_1405AEFC0(r->file, hdr, 8, &bytesRead, 0, -1) == 0 || bytesRead != 8) {
            break;
        }
        uint32_t chunkSize = 0;
        std::memcpy(&chunkSize, hdr + 4, sizeof(chunkSize));

        if (sub_14051D7E8(reinterpret_cast<const char*>(hdr), g_1427BAFC8, 4) == 0) {
            if (sub_1405AEFC0(r->file, hdr, 4, &bytesRead, 0, -1) == 0 || bytesRead != 4) {
                break;
            }
            const uint32_t bodySize = chunkSize - 4;
            if (sub_14051D7E8(reinterpret_cast<const char*>(hdr), g_1427BAFD0, 4) == 0) {
                hdrlSize = bodySize;
                hdrlBuf = static_cast<uint8_t*>(_alloca(bodySize));
                if (sub_1405AEFC0(r->file, hdrlBuf, bodySize, &bytesRead, 0, -1) == 0 || bytesRead != bodySize) {
                    break;
                }
            } else if (sub_14051D7E8(reinterpret_cast<const char*>(hdr), g_1427BAFD8, 4) == 0) {
                r->moviPos = sub_1405AF3C0(r->file, 0, 1);
                sub_1405AF3C0(r->file, bodySize, 1);
            } else {
                sub_1405AF3C0(r->file, bodySize, 1);
            }
        } else if (sub_14051D7E8(reinterpret_cast<const char*>(hdr), g_1427BAFE0, 4) == 0) {
            sub_1411BFE20(&r->idxData, chunkSize >> 4);
            if (sub_1405AEFC0(r->file, r->idxData, chunkSize, &bytesRead, 0, -1) == 0 || bytesRead != chunkSize) {
                break;
            }
        } else if (sub_14051D7E8(reinterpret_cast<const char*>(hdr), g_1427BAFE8, 4) == 0) {
            r->pviv = sub_14020B0A0(static_cast<int32_t>(chunkSize), 1, g_1427BAF60,
                                    fnv1aHash(g_1427BAF60 + 1), 0x13A, 0);
            if (sub_1405AEFC0(r->file, r->pviv, chunkSize, &bytesRead, 0, -1) == 0 || bytesRead != chunkSize) {
                break;
            }
        } else if (sub_14051D7E8(reinterpret_cast<const char*>(hdr), g_1427BAFF0, 4) == 0) {
            r->paiv = sub_14020B0A0(static_cast<int32_t>(chunkSize), 1, g_1427BAF60,
                                    fnv1aHash(g_1427BAF60 + 1), 0x13F, 0);
            if (sub_1405AEFC0(r->file, r->paiv, chunkSize, &bytesRead, 0, -1) == 0 || bytesRead != chunkSize) {
                break;
            }
        } else {
            sub_1405AF3C0(r->file, chunkSize, 1);
        }
        pos = sub_1405AF3C0(r->file, 0, 1);
    }

    if (hdrlBuf == nullptr) {
        return 0;
    }

    int32_t vidStream = -1;
    int32_t audStream = -1;
    int32_t streamIdx = 0;
    uint32_t off = 0;
    while (off < hdrlSize) {
        const uint8_t* p = hdrlBuf + off;
        if (sub_14051D7E8(reinterpret_cast<const char*>(p), g_1427BAFC8, 4) == 0) {
            off += 12;
            continue;
        }
        uint32_t sz = 0;
        std::memcpy(&sz, p + 4, sizeof(sz));
        const uint32_t dataOff = off + 8;
        const uint8_t* body = hdrlBuf + dataOff;
        if (sub_14051D7E8(reinterpret_cast<const char*>(p), g_1427BAFF8, 4) == 0) {
            if (sub_14051D7E8(reinterpret_cast<const char*>(body), g_1427BB000, 4) == 0) {
                vidStream = streamIdx;
                uint32_t scale = 0, rate = 0, len = 0;
                std::memcpy(&scale, body + 0x14, sizeof(scale));
                std::memcpy(&rate, body + 0x18, sizeof(rate));
                std::memcpy(&len, body + 0x20, sizeof(len));
                r->fps = static_cast<float>(rate) / static_cast<float>(scale);
                r->length = len;
            }
            if (sub_14051D7E8(reinterpret_cast<const char*>(body), g_1427BB008, 4) == 0) {
                audStream = streamIdx;
            }
            ++streamIdx;
        } else if (sub_14051D7E8(reinterpret_cast<const char*>(p), g_1427BB010, 4) == 0) {
            if (vidStream >= 0 && audStream < 0) {
                std::memcpy(&r->width, body + 4, sizeof(r->width));
                std::memcpy(&r->height, body + 8, sizeof(r->height));
                std::memcpy(&r->bitCount, body + 0x10, sizeof(r->bitCount));
            }
        }
        off = dataOff + sz;
    }
    return 1;
}

// 0x1411c7080 (727B) - sub_1411C7080
extern "C" void sub_1411C7080(void*, void* out, void* ctx) {
    char line[0x1000];
    copyStrBounded(line, g_1427BBBC8, sizeof(line));
    sub_1411CBE00(out, line, std::strlen(line), ctx);

    HexListHead* list = static_cast<HexListHead*>(g_142BA67B8)->self;
    uint64_t curTagged = list->headTagged;
    HexDumpNode* node = ((curTagged & 1u) == 0 && curTagged != 0) ? reinterpret_cast<HexDumpNode*>(curTagged) : nullptr;
    uint32_t col = 0;

    while (node != nullptr) {
        const uint8_t* data = (node->ptr != nullptr) ? node->ptr : node->inlineBuf;
        for (uint32_t i = 0; i < node->size; ++i) {
            const char* sep = (col != 0 && (col & 0x3Fu) == 0) ? g_1425E210C : g_1425E1A15;
            const int32_t n = sub_1402216D0(line, g_1427BBC00, sep, data[i]);
            sub_1411CBE00(out, line, static_cast<uint64_t>(n), ctx);
            ++col;
        }
        if (node->kind == 1) {
            for (uint32_t i = 0; i < 2; ++i) {
                const char* sep = (col != 0 && (col & 0x3Fu) == 0) ? g_1425E210C : g_1425E1A15;
                const int32_t n = sub_1402216D0(line, g_1427BBC0C, sep);
                sub_1411CBE00(out, line, static_cast<uint64_t>(n), ctx);
                ++col;
            }
        }
        HexListHead* nextList = reinterpret_cast<HexListHead*>(node->nextLink)->self;
        const uint64_t nextTagged = nextList->headTagged;
        node = ((nextTagged & 1u) == 0 && nextTagged != 0) ? reinterpret_cast<HexDumpNode*>(nextTagged) : nullptr;
    }

    sub_1402216D0(line, g_1427BBC14);
    sub_1411CBE00(out, line, std::strlen(line), ctx);
    copyStrBounded(line, g_1427BBC20, sizeof(line));
    sub_1411CBE00(out, line, std::strlen(line), ctx);
}

// 0x14126a6d0 (604B) - sub_14126A6D0
extern "C" uint32_t sub_14126A6D0(PlayerSkillOwner* player, uint32_t spellId, int32_t* outSkill) {
    *outSkill = 0;
    if (sub_141C50480(spellId) != 0) {
        return 0;
    }
    const uint32_t mapped = sub_14164F6D0(spellId);
    const PlayerDescData* desc = player->desc;
    if (mapped == 0) {
        if (((desc->flags168 >> 3) & 1u) == 0) {
            return 0;
        }
        const uint8_t* entryBase = player->spellEntries;
        for (uint32_t i = 0; i < player->spellCount; ++i) {
            uint32_t entrySpell = 0;
            std::memcpy(&entrySpell, entryBase + i * 0xB0, sizeof(entrySpell));
            uint32_t effCount = 0;
            SpellEffList* list = reinterpret_cast<SpellEffList*>(sub_141106BE0(entrySpell, &effCount));
            for (uint32_t j = 0; j < effCount; ++j) {
                void* eff = list->items[j];
                if (eff == nullptr) {
                    continue;
                }
                if (sub_14027C420(eff) == 0xF4 && static_cast<uint32_t>(sub_14027DF70(list->items[j], 0)) == spellId) {
                    *outSkill = 300;
                    return 1;
                }
            }
        }
        return 0;
    }

    SkillAbilityArr arr;
    arr.allocFlag = 0;
    sub_1411113C0(desc->race, desc->cls, mapped, &arr);
    const uint32_t count = (arr.allocFlag == -1) ? arr.count : static_cast<uint32_t>(arr.allocFlag);
    uint32_t found = 0;
    if (count != 0) {
        uint8_t** recs = (arr.allocFlag == -1) ? arr.data : reinterpret_cast<uint8_t**>(&arr);
        const uint8_t* rec = recs[0];
        uint32_t idx = 0;
        while (idx < 256u) {
            if (player->sub->skillId[idx] == static_cast<uint16_t>(sub_1410B12E0(rec + 8))) {
                uint8_t handleBuf[16];
                if (sub_1408638B0(g_142CF5640, static_cast<int16_t>(sub_1410B12E0(rec + 8)), 0, handleBuf) != nullptr) {
                    uint32_t rank = player->sub->skillRank[idx];
                    if (rank != 0) {
                        rank += player->sub->skillTemp[idx];
                    }
                    *outSkill = static_cast<int32_t>(rank) + player->sub->skillBonus[idx];
                    found = 1;
                }
                break;
            }
            ++idx;
        }
    }
    if (arr.allocFlag == -1) {
        if (arr.data != nullptr) {
            sub_14020B190(arr.data, g_142C25250, -2, 0);
        }
    } else {
        sub_1410C1B00(&arr, 0);
    }
    return found;
}

// 0x1412726e0 (531B) - sub_1412726E0
extern "C" uint8_t sub_1412726E0(PlayerSkillOwner* player, const void* arg) {
    TargetUnitObj* target = static_cast<TargetUnitObj*>(
        sub_141484770(&player->sub->targetGuid, 1, g_1427C1FF0, 0x18DB));
    const int32_t evtId = static_cast<int32_t>(sub_1411CE3D0());

    if (static_cast<uint8_t>(player->sub->targetGuid.hi >> 58) != 0) {
        if (target == nullptr) {
            if (sub_1410D9A70() != 0) {
                sub_1410DE2B0();
            }
            const PGuid16 zero{ 0, 0 };
            sub_1415EE0D0(&zero);
            sub_140270940(g_142B78DE0, evtId, 1, 1);
            return 0;
        }
    } else if (target == nullptr) {
        goto clear_attack;
    }

    if (arg == nullptr && (player->combatFlags & 1u) != 0) {
        goto clear_attack;
    }

    if ((player->combatFlags & 1u) == 0) {
        uint8_t pkt[0x40];
        sub_140A992D0(pkt);
        pkt[0x20] = 1;
        sub_1402BCD10(pkt);
        player->combatFlags |= 1u;
    }
    sub_14123FF1C(player, 1);
    player->combatFlags &= ~0x80u;
    if (((g_1427BD3C0[target->objType] >> 3) & 1u) != 0 && sub_1412D6A60(target) != 0) {
        sub_1412EA070(target->guidPtr, 0);
    } else {
        sub_140270940(g_142B78DE0, evtId, 1, 1);
    }
    sub_141BA6A00(g_1432539F8, target->objPtr, 0);
    sub_140270940(g_142B78DE0, evtId, 1, 1);
    return 1;

clear_attack:
    if ((player->combatFlags & 1u) != 0) {
        player->combatFlags &= ~1u;
        uint8_t pkt[0x40];
        sub_140A992D0(pkt);
        pkt[0x20] = 0;
        sub_1402BCD10(pkt);
    }
    if (sub_1410D9A70() != 0) {
        sub_1410DE2B0();
    }
    const PGuid16 zero{ 0, 0 };
    sub_1415EE0D0(&zero);
    if (sub_1412D6A60(player) != 0) {
        PGuid16 unitGuid = *player->unitGuid;
        sub_1412EA070(&unitGuid, 0);
    } else {
        sub_1412EA070(&zero, 0);
    }
    sub_140270940(g_142B78DE0, evtId, 1, 1);
    return 1;
}
