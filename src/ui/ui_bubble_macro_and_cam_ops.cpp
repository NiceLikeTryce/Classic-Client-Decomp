#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" char g_va_1425e4858; // 0x1425e4858
extern "C" char g_va_1425e6d80; // 0x1425e6d80
extern "C" char g_va_1425e6d90; // 0x1425e6d90
extern "C" char g_va_1425e7698; // 0x1425e7698
extern "C" char g_va_1425e76e0; // 0x1425e76e0
extern "C" char g_va_1425e76f0; // 0x1425e76f0
extern "C" char g_va_1425e7710; // 0x1425e7710
extern "C" char g_va_1425e7720; // 0x1425e7720
extern "C" char g_va_1425ea634; // 0x1425ea634
extern "C" char g_va_14277854c; // 0x14277854c
extern "C" char g_va_142805480; // 0x142805480
extern "C" char g_va_142bad9f8; // 0x142bad9f8
extern "C" char g_va_142bb6848; // 0x142bb6848
extern "C" char g_va_142bb6850; // 0x142bb6850
extern "C" char g_va_142bb7dd0; // 0x142bb7dd0
extern "C" char g_va_142bb7dd8; // 0x142bb7dd8
extern "C" char g_va_142cf8a90; // 0x142cf8a90
extern "C" char g_va_143170a18; // 0x143170a18
extern "C" char g_va_143170a20; // 0x143170a20
extern "C" char g_va_143170a2c; // 0x143170a2c
extern "C" char g_va_143170a50; // 0x143170a50
extern "C" char g_va_143171ba0; // 0x143171ba0
extern "C" char g_va_1431ae288; // 0x1431ae288
extern "C" char g_va_1431ae290; // 0x1431ae290
extern "C" char g_va_1431ae2a8; // 0x1431ae2a8
extern "C" char g_va_1431b4750; // 0x1431b4750

extern "C" void sub_1402BCD10(void* msg);
extern "C" void sub_1404E0D10(void* lock);
extern "C" void sub_1404E0D40(void* lock);
extern "C" int32_t sub_14058F500(void* L, int32_t idx);
extern "C" double sub_1405909C0(void* L, int32_t idx);
extern "C" void sub_140591520(void*, const char*, ...);
extern "C" void sub_1406EE840(void*, void*, const void*);
extern "C" uint8_t sub_140869B00(void*, uint32_t);
extern "C" uint8_t sub_1408C92B0(void*, void*);
extern "C" void sub_14099E830(char* str, uint32_t a, uint32_t b);
extern "C" void sub_140A9A2E0(void* msg);
extern "C" int32_t sub_14110FD00(uint32_t spellId);
extern "C" void* sub_141268AF0();
extern "C" int32_t sub_14132ECF0(void*, uint32_t);
extern "C" int32_t sub_14132F010(int32_t);
extern "C" void sub_141596170(float* mat4, float angle);
using u64 = uint64_t;
struct ScrapSlotGuid;
extern "C" void sub_1415DC9A0(ScrapSlotGuid*);
extern "C" int32_t sub_1415DCAB0();
extern "C" int32_t sub_1415DCAC0();
extern "C" uint32_t sub_14164FCD0(uint32_t spellId, uint32_t flags, uint8_t flag);
extern "C" void sub_141650130(uint32_t handle, uint32_t* outId);
extern "C" bool sub_141655BE0(uint32_t spellId, uint32_t flags);
extern "C" bool sub_14166EEE0(void* entry);
extern "C" bool sub_14168D600(uint32_t perm);
extern "C" void sub_141694DF0(void* macro);
extern "C" uint8_t* sub_141695130(uint32_t);
extern "C" int32_t sub_141695730(uint32_t macroId);
extern "C" int32_t sub_1416F49A0(uint32_t a, uint32_t b);
extern "C" void* sub_141764C80(int32_t);
extern "C" uint32_t sub_141765010(int32_t);
extern "C" uint32_t sub_141765620(uint32_t slot);
extern "C" int32_t sub_141766840(uint32_t slot);
extern "C" void sub_141766EB0(uint32_t slot);
extern "C" void sub_141767070(int32_t, uint32_t);
extern "C" void sub_141768040(uint32_t slot, uint32_t a, uint32_t b);
extern "C" float sub_14176E5A0(void* bubble);
extern "C" void sub_14176E640(void* bubble);
extern "C" void sub_14226E450(void* writer, void* outVal);
extern "C" u64 sub_141F983C0(void*, u64, u64, u64);

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Vec2 {
    float x;
    float y;
};

struct CameraVtbl {
    void* slot0;
    void (*getForward)(void* self, Vec3* outDir);
    void* slot2;
    void* slot3;
    void* slot4;
    void* slot5;
    void* slot6;
    float (*getFacing)(void* self);
};

struct CameraObj {
    CameraVtbl* vtbl;
    uint8_t pad08[0x28];
    CameraObj* inner;
    uint8_t pad38[0x2f0];
    float rollAngle;
};

struct ChatBubbleFrameOwner {
    uint8_t pad00[0x08];
    uint8_t frame[0x20];
    uint8_t pad28[0x08];
    CameraObj* cam;
};

struct ChatBubbleLayout {
    uint8_t pad00[0x08];
    uint8_t parentFrame[0x28];
    uint8_t pad30[0x08];
};

struct ChatBubbleWidget {
    uint8_t pad00[0x08];
    ChatBubbleLayout* layout;
    ChatBubbleFrameOwner* owner;
    float anchorX;
    float anchorY;
    uint8_t pad20[0x10];
    float outOffset;
    float curAngle;
    uint8_t pad38[0x04];
    float topBound;
    uint8_t pad40[0x08];
    float botBound;
    uint8_t pad4c[0x0c];
    float halfSpan;
};

struct ChatBubbleTarget {
    uint8_t pad00[0x10];
    Vec2 pos;
};

struct TrackedNode {
    TrackedNode* next;
    uint8_t pad08[0x04];
    uint32_t entryBits;
};

struct QuestMsgPayload {
    uint8_t pad00[0x20];
    uint8_t guidBytes[16];
    uint8_t pad30[0x0c];
    int32_t slotIndex;
    uint32_t entryBits;
};

struct QuestObjNode {
    QuestObjNode* next;
    uint8_t guid[16];
    uint8_t pad18[0x10];
    uint32_t entryId;
    uint8_t pad2c[0x14];
    uint32_t flags;
};

struct QuestTargetEntry {
    uint8_t pad00[0x28];
    uint32_t stateFlags;
    uint8_t pad2c[0x08];
    int32_t count;
};

struct GuidPair {
    uint64_t low;
    uint64_t high;
};

struct PlayerActionCheck {
    uint8_t pad00[0x11ea8];
    uint32_t lockFlag;
};

struct MacroInfo {
    uint8_t pad00[0x580];
    uint32_t spellId;
    uint8_t pad584[0x04];
    uint32_t isItemMacro;
};

struct JsonEntry {
    uint32_t kind;
    uint32_t pad04;
    uint64_t ptrAndMeta;
    uint64_t valueLow;
    uint64_t valueHigh;
};

struct JsonArray {
    uint32_t count;
    uint32_t capacity;
    uint64_t dataAndMeta;
};

struct JsonWriter {
    uint8_t pad00[0x7b0];
    uint8_t inner[0x20];
    void* allocator;
    JsonArray* array;
    uint8_t pad7e0[0x08];
    uint8_t lock[8];
};

struct ReportPacket {
    uint8_t header[0x20];
    uint8_t body[0x3a4];
    char textA[0x201];
    char textB[0x101];
    char textC[0x101];
};

inline void CopyBoundedString(char* dst, const char* src, uint64_t maxChars) {
    uint64_t i = 0;
    for (; i < maxChars; ++i) {
        char c = src[i];
        dst[i] = c;
        if (!c) {
            return;
        }
    }
    dst[maxChars] = '\0';
}

inline float SinApprox(float angle) {
    // 0x142344d00 is paired sin/cos helper returning pair in xmm0.
    return angle;
}

} // namespace

// 0x14176e3c0 (415B) - sub_14176E3C0
extern "C" int32_t sub_14176E3C0(ChatBubbleWidget* widget, const ChatBubbleTarget* target) {
    sub_14176E640(widget);
    float rect[4]{};
    sub_1408C92B0(&widget->layout->parentFrame, rect);
    widget->curAngle = sub_14176E5A0(widget);

    CameraObj* cam = widget->owner->cam;
    float facing = cam->vtbl->getFacing(cam) - *reinterpret_cast<float*>(&g_va_1425ea634);
    float sinCos = SinApprox(facing);
    float s = sinCos;
    float c = sinCos;

    float dx = widget->anchorX - target->pos.x;
    float dy = widget->anchorY - target->pos.y;
    float lenSq = dx * dx + dy * dy;
    if (lenSq > *reinterpret_cast<float*>(&g_va_1425e6d80)) {
        float invLen = *reinterpret_cast<float*>(&g_va_1425e4858) / lenSq;
        dx *= invLen;
        dy *= invLen;
    }

    float halfSpan = widget->halfSpan;
    float topB = widget->topBound;
    float botB = widget->botBound;
    float adjTop = topB - halfSpan;
    float adjBot = botB + halfSpan;
    float dot = s * dx + c * dy;
    float rectH = rect[3] - rect[1];
    float half = *reinterpret_cast<float*>(&g_va_1425e7698);

    if (dot > 0.0f) {
        if (adjTop >= 0.0f) {
            widget->outOffset = topB - halfSpan * half;
            return 2;
        }
        if (adjBot <= rectH) {
            widget->outOffset = botB + halfSpan * half;
            return 3;
        }
        float topOver = rectH * half - adjTop;
        float botOver = adjBot - rectH * half;
        if (topOver >= botOver) {
            widget->outOffset = topB - halfSpan * half;
            return 2;
        }
        widget->outOffset = botB + halfSpan * half;
        return 3;
    }
    if (adjBot > rectH && adjTop < 0.0f) {
        float topOver = rectH * half - adjTop;
        float botOver = adjBot - rectH * half;
        if (topOver >= botOver) {
            widget->outOffset = topB - halfSpan * half;
            return 2;
        }
        widget->outOffset = botB + halfSpan * half;
        return 3;
    }
    if (adjBot <= rectH) {
        widget->outOffset = botB + halfSpan * half;
        return 3;
    }
    widget->outOffset = topB - halfSpan * half;
    return 2;
}

// 0x1416f5d80 (404B) - sub_1416F5D80
extern "C" void sub_1416F5D80(uint32_t index, int32_t state) {
    if (!sub_14168D600(2)) {
        return;
    }
    if (sub_1416F49A0(0, 0) == 0) {
        return;
    }
    uint32_t* slot = reinterpret_cast<uint32_t*>(&g_va_1431ae2a8) + index;
    if (!slot) {
        return;
    }
    uint32_t val = *slot;
    if ((val >> 31) != 0) {
        if (state < 0) {
            state = static_cast<int32_t>((~(val >> 30)) & 1u);
        }
        if (state) {
            val |= (1u << 30);
        } else {
            val &= ~(1u << 30);
        }
        *slot = val;
        if ((val & 0x3f000000u) == 0x01000000u) {
            TrackedNode** buckets = *reinterpret_cast<TrackedNode***>(&g_va_142bb7dd8);
            if (buckets) {
                uint64_t bucketCount = *reinterpret_cast<uint64_t*>(&g_va_142bb7dd0);
                uint32_t targetBits = val & 0x3fffffffu;
                for (uint64_t i = 0; i < bucketCount; ++i) {
                    TrackedNode* node = buckets[i];
                    while (node) {
                        if ((node->entryBits & 0x3fffffffu) == targetBits) {
                            node->entryBits = val;
                            goto found_tracked;
                        }
                        node = node->next;
                    }
                }
            }
        }
    found_tracked:
        QuestMsgPayload msg{};
        sub_140A9A2E0(&msg);
        if (*reinterpret_cast<uint32_t*>(&g_va_1431ae288) > 0) {
            const uint8_t* srcGuid = *reinterpret_cast<const uint8_t**>(&g_va_1431ae290);
            std::memcpy(msg.guidBytes, srcGuid, 16);
        } else {
            std::memset(msg.guidBytes, 0, 16);
        }
        msg.entryBits = *slot;
        msg.slotIndex = static_cast<int32_t>(index);
        sub_1402BCD10(&msg);
    }
}

// 0x141fbdb20 (380B) - sub_141FBDB20
extern "C" void* sub_141FBDB20(JsonWriter* writer, void* outVal) {
    sub_1404E0D10(writer->lock);
    JsonArray* arr = writer->array;

    const uint64_t metaMask = 0xffff000000000000ULL;
    const uint64_t ptrMask = 0x0000ffffffffffffULL;

    JsonEntry entry{};
    entry.kind = 4;
    uint16_t typeMeta = 0x0405;
    entry.ptrAndMeta = (entry.ptrAndMeta & metaMask) | (reinterpret_cast<uintptr_t>(&g_va_14277854c) & ptrMask);
    entry.ptrAndMeta = (entry.ptrAndMeta & ptrMask) | (static_cast<uint64_t>(typeMeta) << 48);
    entry.valueLow = 0x1e;
    uint16_t valMeta = 0x01f6;
    entry.valueHigh = (static_cast<uint64_t>(valMeta) << 48);

    if (arr->count >= arr->capacity) {
        uint32_t newCap = (arr->capacity == 0) ? 16u : (arr->capacity + ((arr->capacity + 1u) >> 1));
        if (newCap > arr->capacity) {
            void* oldPtr = reinterpret_cast<void*>(arr->dataAndMeta & ptrMask);
            void* newPtr = reinterpret_cast<void*>(sub_141F983C0(
                writer->allocator,
                reinterpret_cast<u64>(oldPtr),
                static_cast<u64>(arr->capacity) * sizeof(JsonEntry),
                static_cast<u64>(newCap) * sizeof(JsonEntry)));
            arr->dataAndMeta = (arr->dataAndMeta & metaMask) | (reinterpret_cast<uintptr_t>(newPtr) & ptrMask);
            arr->capacity = newCap;
        }
    }
    JsonEntry* data = reinterpret_cast<JsonEntry*>(arr->dataAndMeta & ptrMask);
    data[arr->count] = entry;
    ++arr->count;
    sub_14226E450(writer->inner, outVal);
    sub_1404E0D40(writer->lock);
    return outVal;
}

// 0x141675120 (366B) - sub_141675120
extern "C" bool sub_141675120(uint8_t checkFlag, int32_t* outErr) {
    QuestObjNode** buckets = *reinterpret_cast<QuestObjNode***>(&g_va_142bb6850);
    bool sawFlagged = false;
    if (buckets) {
        uint64_t bucketCount = *reinterpret_cast<uint64_t*>(&g_va_142bb6848);
        for (uint64_t i = 0; i < bucketCount; ++i) {
            QuestObjNode* node = buckets[i];
            while (node) {
                if (checkFlag) {
                    if ((node->flags & 1u) == 0) {
                        node = node->next;
                        continue;
                    }
                    sawFlagged = true;
                }
                if (sub_140869B00(&g_va_142cf8a90, node->entryId)) {
                    void* found = nullptr;
                    sub_1406EE840(&g_va_142bb6848, &found, node->guid);
                    if (found) {
                        QuestTargetEntry* target = reinterpret_cast<QuestTargetEntry*>(static_cast<uint8_t*>(found) + 0x18);
                        if (target->count > 0 && (target->stateFlags & 0x0cu) == 0 && sub_14166EEE0(target)) {
                            return true;
                        }
                    }
                }
                node = node->next;
            }
        }
    }
    if (checkFlag && !sawFlagged) {
        *outErr = 4;
    } else {
        *outErr = 5;
    }
    return false;
}

// 0x1417628a0 (365B) - sub_1417628A0
extern "C" int32_t sub_1417628A0(void* L) {
    if (!sub_14058F500(L, 1)) {
        sub_140591520(L, &g_va_142805480);
        return 0;
    }
    int32_t slot = static_cast<int32_t>(sub_1405909C0(L, 1));
    int32_t idx = slot - 1;
    if (idx < 0 || idx >= 0x84) {
        return 0;
    }
    if (!sub_14168D600(0x0e)) {
        return 0;
    }
    uint64_t lockGuid = *reinterpret_cast<uint64_t*>(&g_va_143171ba0);
    GuidPair curGuid{};
    sub_1415DC9A0(reinterpret_cast<ScrapSlotGuid*>(&curGuid));
    bool locked = (lockGuid >> 58) != 0
        || *reinterpret_cast<uint32_t*>(&g_va_143170a18) != 0
        || sub_1415DCAB0() != 0
        || (curGuid.high >> 58) != 0
        || *reinterpret_cast<uint32_t*>(&g_va_143170a20) != 0
        || (*reinterpret_cast<uint8_t*>(&g_va_143170a50) == 6 && sub_1415DCAC0() != 0)
        || *reinterpret_cast<int32_t*>(&g_va_142bad9f8) >= 0
        || *reinterpret_cast<uint32_t*>(&g_va_143170a2c) != 0;
    if (locked) {
        sub_141767070(static_cast<uint32_t>(idx), 0);
        return 0;
    }
    uint32_t* actions = reinterpret_cast<uint32_t*>(&g_va_1431b4750);
    if (actions[idx] == 0) {
        return 0;
    }
    sub_141766EB0(static_cast<uint32_t>(idx));
    PlayerActionCheck* player = static_cast<PlayerActionCheck*>(sub_141268AF0());
    if (!player || player->lockFlag != 0) {
        return 0;
    }
    uint32_t val = actions[idx];
    if ((val & 0xf0000000u) == 0x40000000u) {
        MacroInfo* macro = reinterpret_cast<MacroInfo*>(sub_141695130(val & ~(1u << 30)));
        if (macro) {
            sub_141694DF0(macro);
        }
    }
    actions[idx] = 0;
    sub_141768040(static_cast<uint32_t>(idx), 1, 0);
    return 0;
}

// 0x1417666d0 (358B) - sub_1417666D0
extern "C" int32_t sub_1417666D0(int32_t slot, int32_t allowZero) {
    if (slot < 0 || slot >= 0xb4) {
        return 0;
    }
    uint32_t* actions = reinterpret_cast<uint32_t*>(&g_va_1431b4750);
    uint32_t raw = actions[slot];
    if (raw == 0) {
        return 0;
    }
    uint32_t kind = raw & 0xf0000000u;
    uint32_t spellId = 0;
    if (kind != 0) {
        if (!sub_141766840(static_cast<uint32_t>(slot))) {
            return 0;
        }
        if (kind == 0x40000000u && sub_141695730(raw & ~(1u << 30)) != -1) {
            uint32_t cur = actions[slot];
            uint32_t macroId = ((cur != 0) && ((cur & 0xf0000000u) == kind)) ? (cur & ~(1u << 30)) : 0u;
            MacroInfo* macro = reinterpret_cast<MacroInfo*>(sub_141695130(macroId));
            if (macro) {
                if (macro->isItemMacro == 0) {
                    spellId = macro->spellId;
                } else {
                    uint32_t itemId = sub_141765010(static_cast<uint32_t>(slot));
                    spellId = sub_14132F010(itemId);
                    if (spellId == 0) {
                        sub_141764C80(itemId);
                        spellId = 0;
                    }
                }
            }
            goto check_spell;
        }
    }
    raw = actions[slot];
    kind = raw & 0xf0000000u;
    if (raw != 0 && kind == 0) {
        spellId = raw;
    } else if (raw != 0 && kind == 0x80000000u) {
        spellId = sub_141765620(static_cast<uint32_t>(slot));
    }
check_spell:
    if (sub_141655BE0(spellId, 0)) {
        uint32_t resolved = 0;
        uint32_t handle = sub_14164FCD0(spellId, 0, 1);
        sub_141650130(handle, &resolved);
        spellId = resolved;
    }
    int32_t rc = sub_14110FD00(spellId);
    if (rc == 1 || (rc == 0 && allowZero != 0)) {
        return 1;
    }
    return 0;
}

// 0x1417988c0 (349B) - sub_1417988C0
extern "C" void sub_1417988C0(ReportPacket* pkt, const uint8_t* srcPayload) {
    std::memcpy(pkt->body, srcPayload, 0x3a4);
    CopyBoundedString(pkt->textA, reinterpret_cast<const char*>(pkt->body + 0x08), 0x200);
    CopyBoundedString(pkt->textB, reinterpret_cast<const char*>(pkt->body + 0x209), 0x100);
    CopyBoundedString(pkt->textC, reinterpret_cast<const char*>(pkt->body + 0x30a), 0x80);
    sub_14099E830(pkt->textA, 0, 0);
    sub_14099E830(pkt->textB, 0, 0);
    sub_14099E830(pkt->textC, 0, 0);
}

// 0x14195e380 (317B) - sub_14195E380
extern "C" Vec3* sub_14195E380(CameraObj* cam, Vec3* outPos, const Vec3* basePos, float dist, const Vec3* offset) {
    *outPos = *basePos;
    float absDist = (dist < 0.0f) ? -dist : dist;
    if (absDist >= *reinterpret_cast<float*>(&g_va_1425e6d80)) {
        Vec3 fwd{};
        cam->vtbl->getForward(cam, &fwd);
        if (cam->rollAngle != 0.0f) {
            float mat[16];
            std::memcpy(mat + 0, &g_va_1425e76e0, 16);
            std::memcpy(mat + 4, &g_va_1425e76f0, 16);
            std::memcpy(mat + 8, &g_va_1425e7710, 16);
            std::memcpy(mat + 12, &g_va_1425e7720, 16);
            sub_141596170(mat, cam->rollAngle);
            float rx = fwd.x * mat[0] + fwd.y * mat[4] + fwd.z * mat[8] + mat[12];
            float ry = fwd.x * mat[1] + fwd.y * mat[5] + fwd.z * mat[9] + mat[13];
            float rz = fwd.x * mat[2] + fwd.y * mat[6] + fwd.z * mat[10] + mat[14];
            fwd.x = rx;
            fwd.y = ry;
            fwd.z = rz;
        }
        outPos->x -= fwd.x * dist;
        outPos->y -= fwd.y * dist;
        outPos->z -= fwd.z * dist;
    }
    outPos->x += offset->x;
    outPos->y += offset->y;
    outPos->z += offset->z;
    return outPos;
}
