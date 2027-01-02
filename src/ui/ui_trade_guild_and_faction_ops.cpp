// Tier 5 UI rebuild batch: camera target, guild/LFG/ready check, trade, world scene,
// model animation, and string container cleanup/copy operations.

#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1401FE520(const void* guid);
void sub_140200210(void* dstStr, const char* src, uint64_t len);
void sub_140200320(void* dst, const char* src, uint64_t len);
void* sub_14020B0A0(int32_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void* sub_140210D80(void* list);
void sub_140213010(void* str);
void sub_140213090(void* dst, const void* src);
void sub_140294FA0(void* dstSub, const void* srcSub);
int32_t sub_14027DF70(void* entry, uint32_t flag);
void sub_1402BCD10(void* packet);
int32_t sub_14058F500(void* L, int32_t idx);
void sub_14058FBD0(void* L);
void sub_14058FC10(void* L, const char* str);
const char* sub_140590920(void* L, int32_t idx, uint64_t* len);
double sub_1405909C0(void* L, int32_t idx);
void sub_140591520(void* L, const char* fmt, ...);
void* sub_1406CCFB0(const void* key);
void sub_1406EE840(void* cache, void* outEntry, const void* guid);
void* sub_14081C240(uint32_t slotMask);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
uint8_t sub_1408D70C0(const void* str);
uint32_t sub_1408D7640(const void* str);
uint32_t sub_14097AA80();
void sub_1409C4F40(void* params);
void sub_1409C6360(void* table, const void* guid, uint32_t mode);
void sub_140A0A3F0(void* params);
void sub_140A82150(void* pkt);
void sub_140A84B20(void* pkt);
void sub_140A9B750(void* pkt);
void sub_140BE1B60(void* node);
void sub_140F89BB0(void* dst, const void* src);
void sub_14109ADA0(int64_t idx);
void sub_14109ADD0();
void* sub_141106A30(uint32_t slotId, uint32_t index);
float sub_141110490(float v);
void* sub_141268AF0();
int16_t sub_1412AE210(const void* rec);
uint32_t sub_1412AF680(const void* rec);
uint8_t sub_1412B76F0(void* cam);
void* sub_1412C87A0();
void sub_1412EBC00(void* cam, const void* delta);
void* sub_14130E800();
void sub_141314F80(void* anim);
void sub_141315F40(void* anim, int32_t seq, int32_t blend, uint32_t flags);
void* sub_141315F70(void* anim, int32_t seq, int32_t blend, uint32_t flags);
void sub_141317C30(void* track);
void sub_141319E10(void* anim, void* model, uint32_t flag);
void sub_14131A730(void* track, uint32_t a, uint32_t b);
int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle, uint64_t b, uint8_t c, uint64_t d);
void sub_1415D6B20(uint32_t a, uint32_t b);
int32_t sub_1415DCAB0();
uint8_t sub_1415DE170(void* L, int32_t idx, uint64_t* outVal);
void sub_1415F0270();
int32_t sub_141650F10(void* L, uint32_t* outItemId, int32_t* outArg, uint32_t zero, uint32_t flag);
void sub_141656A70();
void sub_141659170(int32_t id);
uint32_t sub_14166D5C0(const void* rec);
uint8_t sub_14166DBA0(const void* rec);
uint8_t sub_14168D600(uint32_t kind);
void sub_1416BC8C0(void* slot);
uint8_t sub_1416C0340(void* group);
uint32_t sub_1416DF440(const void* rec);
uint32_t sub_1416DF600(const void* rec);
uint32_t sub_1416DF7C0(const void* rec);
const void* sub_1416F3610(void* outGuid, uint32_t mode);
void sub_14177F6D0(void* node);
void sub_14178C7E0(void* slot, uint32_t flag);
void sub_14178C920(void* slot, uint32_t flag);
void sub_1418E4060(void* dst, const void* src);
void sub_1418E7820(const void* req, void* outVec);
void* sub_1418E7920(const void* req, void* outStr, const void* vec);
const char* sub_141A16BC0(uint32_t itemId, int32_t extra, uint8_t flag);
void sub_141A2C5F0(void* outGuid, const char* unit, void* a3);
uint8_t sub_141A568E0(void* model);
void sub_141A66580(void* scene);
void sub_141A671D0(void* scene, uint32_t a, uint32_t b, uint8_t c, uint8_t d, uint32_t e, uint8_t f);
void sub_141A688A0(void* scene);
void sub_141A6C570(void* scene);
void sub_141A6C5E0(void* scene, const void* pos);
void sub_141A6C600(void* scene, const void* pos, const void* look, float fov, float aspect);
uint8_t sub_141ADAFD0(void* scene);
void sub_140213490(const char* msg);
void* sub_1423759E0(uint32_t id);
uint8_t sub_142375980(void* rec, uint32_t a, uint32_t b);

extern uint8_t g_142BB6848[];          // 0x142bb6848
extern uint8_t g_142BB7918[];          // 0x142bb7918
extern uint8_t g_142BB9D20;            // 0x142bb9d20
extern uint8_t g_142BB9D28[];          // 0x142bb9d28
extern const char g_142BE49A0[];       // 0x142be49a0
extern const char g_142BE4A80[];       // 0x142be4a80
extern const char g_142BE7068[];       // 0x142be7068
extern const char g_142C2F5E0[];       // 0x142c2f5e0
extern const char g_142C33B90[];       // 0x142c33b90
extern const char g_142C39810[];       // 0x142c39810
extern uint8_t g_142CF8A90[];          // 0x142cf8a90
extern uint8_t g_142D15330[];          // 0x142d15330
extern uint8_t g_142D24720[];          // 0x142d24720
extern uint8_t g_1431709F0[16];        // 0x1431709f0
extern uint8_t g_143170A00[16];        // 0x143170a00
extern uint8_t g_143170A50;            // 0x143170a50
extern void* g_143171778;              // 0x143171778
extern uint8_t g_1431A5760[];          // 0x1431a5760
extern uint8_t g_1431A5998[];          // 0x1431a5998
extern void* g_1431A6B98;              // 0x1431a6b98
extern void* g_1431A6BA0;              // 0x1431a6ba0
extern uint32_t g_1431A6F70;           // 0x1431a6f70
extern uint8_t* g_1431A6F78;           // 0x1431a6f78
extern uint64_t g_1431B6740;           // 0x1431b6740
extern uint32_t g_1431B6748;           // 0x1431b6748
extern uint8_t g_1431B674C;            // 0x1431b674c
extern uint32_t g_1431B6750;           // 0x1431b6750
extern uint8_t g_1431B6754;            // 0x1431b6754
extern uint32_t g_1431B6758;           // 0x1431b6758
extern uint32_t g_1431B6760;           // 0x1431b6760
extern uint8_t g_1431B6768[];          // 0x1431b6768
extern uint64_t g_1431B6794;           // 0x1431b6794
extern uint64_t g_1431B67B8;           // 0x1431b67b8
extern uint8_t g_1431B67C0[];          // 0x1431b67c0
extern uint32_t g_1431B67E0;           // 0x1431b67e0
extern uint8_t g_1431B6720[];          // 0x1431b6720
extern uint32_t g_1431B8E60;           // 0x1431b8e60
extern uint8_t** g_1431B94B8;          // 0x1431b94b8
extern uint32_t g_1431C169C;           // 0x1431c169c
extern uint8_t g_1431C16A8;            // 0x1431c16a8
extern uint64_t g_1431C16B8;           // 0x1431c16b8
extern uint32_t g_143246900;           // 0x143246900
extern uint8_t g_143245B8C;            // 0x143245b8c
}

extern "C" void sub_1415D8BA0(const void* a, const void* b);

namespace {

struct UiGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiVec3 {
    float x;
    float y;
    float z;
};

struct UiCamDragInput {
    UiVec3 start;
    UiVec3 end;
    uint32_t mode;
};

struct UiCamState {
    uint8_t pad00[0x5C];
    uint32_t flag5C;
};

struct BlzStr {
    char* data;
    uint64_t len;
    int64_t cap;
};
static_assert(sizeof(BlzStr) == 0x18, "BlzStr size");

struct BlzOptStr {
    BlzStr str;
    uint8_t pad18[0x10];
    uint8_t hasValue;
    uint8_t pad29[7];
};

struct BlzStr28 {
    char* data;
    uint64_t len;
    int64_t cap;
    uint8_t pad18[0x10];
};
static_assert(sizeof(BlzStr28) == 0x28, "BlzStr28 size");

struct BlzVec28 {
    BlzStr28* data;
    uint64_t size;
    uint64_t capAndFlag;
};

struct UiNineStrHolder {
    uint8_t pad00[0x08];
    BlzStr28 items[9];
};

struct UiSixStrHolder {
    uint8_t pad00[0x08];
    BlzStr28 items[4];
    BlzStr28 specialA8;
    BlzStr28 lastC0;
};

struct UiFiveStrHolder {
    BlzStr28 items[5];
    uint8_t tailC8[0x60];
};

struct UiActionFilterObj {
    uint8_t pad00[0x10];
    const UiGuid* ownerGuid;
};

struct UiFloatSpan {
    uint32_t count;
    uint32_t pad04;
    const float* heapData;
    uint8_t pad10[0x10];
    int32_t fixedCap;
};

struct UiCooldownNode {
    UiCooldownNode* next;
    UiCooldownNode* prev;
    int32_t id;
    float scale;
};

struct UiCooldownList {
    UiCooldownNode* head;
};

struct UiFilterReq {
    uint8_t pad00[5];
    uint8_t tag;
    uint8_t pad06[2];
    uint32_t mask;
};

struct ReadyCheckSlot {
    uint8_t pad00[8];
    uint32_t status;
    uint32_t pad0C;
    UiGuid guid;
};

struct ReadyCheckState {
    ReadyCheckSlot* slots[0x28];
    uint8_t pad140[0x38];
    uint32_t count;
    uint8_t pad17C[0x7C];
    int64_t expireTime;
};

struct UiCopyRecord {
    BlzStr str00;
    uint8_t pad18[0x10];
    uint8_t flags28[4];
    uint8_t pad2C[4];
    BlzStr str30;
    uint8_t pad48[0x10];
    BlzStr str58;
    uint8_t pad70[0x10];
    BlzStr str80;
    uint8_t pad98[0x10];
    BlzStr strA8;
    uint8_t padC0[0x10];
    uint8_t flagsD0[4];
    uint8_t padD4[4];
    uint64_t valD8;
    uint32_t valE0;
    uint32_t quadE4[4];
    uint32_t valF4;
    uint8_t valF8;
    uint8_t padF9[7];
    uint64_t val100;
    uint8_t val108;
    uint8_t pad109[3];
    uint32_t val10C;
};

struct GroupQuestSlot {
    uint32_t id;
    uint32_t pad04;
    uint32_t active;
    uint8_t pad0C[0x23C];
};
static_assert(sizeof(GroupQuestSlot) == 0x248, "GroupQuestSlot size");

struct GroupQuestObj {
    uint32_t groupId;
    uint8_t pad04[0x206C];
    uint64_t state2070;
    uint8_t pad2078[0x198];
    GroupQuestSlot slots[16];
    uint8_t dirty;
    uint8_t pad4691[7];
};
static_assert(sizeof(GroupQuestObj) == 0x4698, "GroupQuestObj size");

struct QuestItemRef {
    uint8_t pad00[8];
    UiGuid guid;
    uint32_t itemId;
    uint8_t isGuid;
};

struct QuestItemFilter {
    uint8_t mode;
    uint8_t pad01[3];
    uint32_t mask4;
    uint32_t mask8;
};

struct UiProfileObj {
    uint32_t id;
    uint32_t pad04;
    uint8_t str08[0x28];
    uint8_t str30[0x28];
    uint8_t str58[0x28];
    uint8_t flag80;
    uint8_t pad81[3];
    uint32_t optVal84;
    uint8_t hasOpt88;
    uint8_t pad89[3];
    uint32_t val8C;
    uint8_t flag90;
    uint8_t pad91[7];
    uint8_t sub98[0x18];
    uint8_t flagB0;
};

struct UiModelSlot {
    uint8_t pad00[0x38];
    void* model;
    uint8_t pad40[0x10];
    void* anim;
    void* activeTrack;
    uint32_t sequenceId;
    uint8_t pad64[0x58];
    uint8_t flags;
};

struct UiUnitData {
    uint8_t pad00[0xB5];
    uint8_t classId;
};

struct UiUnit {
    uint8_t pad00[0x188];
    const UiUnitData* data;
};

struct UiSoundVec {
    uint32_t count;
    uint32_t pad04;
    const int32_t* items;
    uint8_t pad10[0x10];
};
static_assert(sizeof(UiSoundVec) == 0x20, "UiSoundVec size");

struct UiPlayerSub {
    uint8_t pad00[0x1FC4];
    int32_t watchedFactionId;
};

struct UiPlayer {
    uint8_t pad00[0x11EB8];
    const UiPlayerSub* sub;
};

struct UiWorldScene {
    uint8_t pad00[0x814];
    uint8_t flags;
};

struct UiPacketHdr {
    uint8_t pad00[0x20];
    uint64_t* payload;
};

struct UiPacketHdr32 {
    uint8_t pad00[0x20];
    uint32_t* payload;
};

struct UiBattlefieldNode {
    uint8_t pad00[8];
    uint64_t next;
    uint32_t id;
    uint8_t pad14[0x58];
    uint32_t joinTime;
};

struct UiOptU32 {
    uint32_t value;
    uint8_t valid;
};

static void freeBlzStrIfHeap(BlzStr28* s) {
    if (s->cap >= 0) {
        sub_14020B190(s->data, g_142BE49A0, -6, 0);
    }
}

static void copyBlzStr28(BlzStr28* dst, const BlzStr28* src) {
    sub_140200320(dst, src->data, src->len);
}

} // namespace

// 0x1415debb0 (343B) - sub_1415DEBB0
extern "C" uint32_t sub_1415DEBB0(const UiCamDragInput* input) {
    const uint32_t active = (g_143170A50 == 0) ? 1u : 0u;
    void* cam = sub_1412C87A0();
    UiVec3 delta;
    delta.x = input->end.x - input->start.x;
    delta.y = input->end.y - input->start.y;
    delta.z = input->end.z - input->start.z;

    if (active != 0) {
        const float lenSq = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
        if (lenSq != 0.0f && cam != nullptr && sub_1412B76F0(cam) != 0 && input->mode == 4) {
            sub_1412EBC00(cam, &delta);
            return 1;
        }
    }

    uint32_t mode = input->mode;
    UiGuid g0;
    UiGuid g1;
    std::memcpy(&g0, g_1431709F0, sizeof(g0));
    std::memcpy(&g1, g_143170A00, sizeof(g1));
    if (mode == 4 || static_cast<uint8_t>(g0.hi >> 58) == 0 || static_cast<uint8_t>(g1.hi >> 58) == 0) {
        sub_1415D6B20(1, 1);
        mode = input->mode;
        std::memcpy(&g0, g_1431709F0, sizeof(g0));
        std::memcpy(&g1, g_143170A00, sizeof(g1));
    }

    if (mode == 1) {
        if (static_cast<uint8_t>(g0.hi >> 58) != 0 && static_cast<uint8_t>(g1.hi >> 58) != 0) {
            sub_1415D8BA0(&g0, &g1);
        } else if (active != 0 && static_cast<const UiCamState*>(g_143171778)->flag5C != 0) {
            UiGuid zero = { 0, 0 };
            sub_1409C6360(g_142D24720, &zero, 4);
        }
    }
    return 1;
}

// 0x14191a320 (333B) - sub_14191A320
extern "C" void* sub_14191A320(void* dst, const void* key) {
    struct KeyInfo {
        uint8_t pad00[0x80];
        const char* name;
    };
    const KeyInfo* info = static_cast<const KeyInfo*>(sub_1406CCFB0(key));
    if (info->name == nullptr) {
        BlzOptStr empty;
        empty.hasValue = 0;
        sub_140294FA0(dst, &empty);
        if (empty.hasValue != 0 && empty.str.cap >= 0) {
            sub_14020B190(empty.str.data, g_142BE49A0, -6, 0);
        }
        return dst;
    }

    BlzStr temp;
    const uint64_t len = (info->name[0] != '\0') ? std::strlen(info->name) : 0;
    sub_140200210(&temp, info->name, len);

    BlzOptStr opt;
    opt.hasValue = 1;
    if (temp.cap >= 0) {
        opt.str.data = temp.data;
        opt.str.len = temp.len;
        opt.str.cap = temp.cap & 0x7FFFFFFFFFFFFFFFLL;
        temp.len = 0;
        temp.data = reinterpret_cast<char*>(&temp.len) + 8;
        temp.cap = static_cast<int64_t>(0x800000000000000FULL);
        temp.data[0] = '\0';
    } else {
        sub_140200210(&opt.str, temp.data, temp.len);
    }

    sub_140294FA0(dst, &opt);
    if (opt.hasValue != 0 && opt.str.cap >= 0) {
        sub_14020B190(opt.str.data, g_142BE49A0, -6, 0);
    }
    if (temp.cap >= 0) {
        sub_14020B190(temp.data, g_142BE49A0, -6, 0);
    }
    return dst;
}

// 0x1416a1ab0 (326B) - sub_1416A1AB0
extern "C" void sub_1416A1AB0(UiNineStrHolder* self) {
    for (int i = 8; i >= 0; --i) {
        freeBlzStrIfHeap(&self->items[i]);
    }
}

// 0x141655f10 (320B) - sub_141655F10
extern "C" uint8_t sub_141655F10(const UiActionFilterObj* self, const UiFloatSpan* span, uint32_t slotId, uint32_t index) {
    void* entry = sub_141106A30(slotId, index);
    UiGuid playerGuid;
    sub_1416F3610(&playerGuid, 0);
    uint64_t listIdx = 0;
    if (self->ownerGuid->lo == playerGuid.lo && self->ownerGuid->hi == playerGuid.hi) {
        listIdx = 1;
    } else if (self != sub_141268AF0()) {
        return 0;
    }

    if (entry == nullptr) {
        return 1;
    }
    UiCooldownNode* node = static_cast<UiCooldownNode*>(
        sub_14020B0A0(0x20, 8, g_142C2F5E0, 0, -2, 0));
    node->next = nullptr;
    node->prev = nullptr;
    node->id = 0;
    node->scale = 1.0f;

    UiCooldownList* lists = reinterpret_cast<UiCooldownList*>(g_1431A5998);
    UiCooldownNode* head = lists[listIdx * 3].head;
    node->next = head;
    node->prev = head->prev;
    head->prev = node;
    lists[listIdx * 3].head = node;

    node->id = sub_14027DF70(entry, 0);
    const uint32_t count = (span->fixedCap == -1) ? span->count : static_cast<uint32_t>(span->fixedCap);
    float val = 0.0f;
    if (index < count) {
        const float* arr = (span->fixedCap == -1) ? span->heapData : reinterpret_cast<const float*>(span);
        val = arr[index];
    }
    node->scale = sub_141110490(val);
    return 1;
}

// 0x1418e8be0 (318B) - sub_1418E8BE0
extern "C" void sub_1418E8BE0(UiFilterReq* req, void* outResult) {
    BlzVec28 vec;
    sub_1418E7820(req, &vec);
    req->tag = 0xFFu;
    req->mask = 0;
    for (uint64_t i = 0; i < vec.size; ++i) {
        const char* str = vec.data[i].data;
        const uint8_t tag = sub_1408D70C0(str);
        if (tag != 0xFFu) {
            req->tag = tag;
        } else if (vec.size > 1) {
            const uint32_t bits = sub_1408D7640(str);
            if (bits != 0) {
                req->mask |= bits;
            }
        }
    }

    BlzStr tempOut;
    sub_1418E4060(outResult, sub_1418E7920(req, &tempOut, &vec));
    if (tempOut.cap >= 0) {
        sub_14020B190(tempOut.data, g_142BE7068, -6, 0);
    }
    for (uint64_t i = 0; i < vec.size; ++i) {
        freeBlzStrIfHeap(&vec.data[i]);
    }
    if ((vec.capAndFlag & (1ULL << 63)) == 0) {
        sub_14020B190(vec.data, g_142BE4A80, -6, 0);
    }
}

// 0x1416b3050 (314B) - sub_1416B3050
extern "C" int32_t sub_1416B3050(void* L) {
    const char* unit = sub_140590920(L, 1, nullptr);
    UiGuid guid;
    sub_141A2C5F0(&guid, unit, nullptr);

    ReadyCheckState* state = static_cast<ReadyCheckState*>(g_1431A6BA0);
    if (state == nullptr) {
        state = static_cast<ReadyCheckState*>(g_1431A6B98);
        if (state == nullptr) {
            return 0;
        }
    }
    const uint32_t now = sub_14097AA80();
    if (state->expireTime == 0 || state->expireTime <= static_cast<int64_t>(now)) {
        return 0;
    }

    for (uint32_t i = 0; i < state->count && i < 0x28u; ++i) {
        ReadyCheckSlot* slot = state->slots[i];
        if (slot != nullptr && slot->guid.lo == guid.lo && slot->guid.hi == guid.hi) {
            const char* label = "ERROR";
            if (slot->status == 0) {
                label = "waiting";
            } else if (slot->status == 1) {
                label = "notready";
            } else if (slot->status == 2) {
                label = "ready";
            }
            sub_14058FC10(L, label);
            return 1;
        }
    }
    return 0;
}

// 0x141f8d420 (312B) - sub_141F8D420
extern "C" UiCopyRecord* sub_141F8D420(UiCopyRecord* dst, const UiCopyRecord* src) {
    sub_140200320(&dst->str00, src->str00.data, src->str00.len);
    for (int i = 0; i < 4; ++i) {
        dst->flags28[i] = src->flags28[i];
    }
    sub_140200320(&dst->str30, src->str30.data, src->str30.len);
    sub_140200320(&dst->str58, src->str58.data, src->str58.len);
    sub_140200320(&dst->str80, src->str80.data, src->str80.len);
    sub_140200320(&dst->strA8, src->strA8.data, src->strA8.len);
    for (int i = 0; i < 4; ++i) {
        dst->flagsD0[i] = src->flagsD0[i];
    }
    dst->valD8 = src->valD8;
    dst->valE0 = src->valE0;
    std::memcpy(dst->quadE4, src->quadE4, sizeof(dst->quadE4));
    dst->valF4 = src->valF4;
    dst->valF8 = src->valF8;
    dst->val100 = src->val100;
    dst->val108 = src->val108;
    dst->val10C = src->val10C;
    return dst;
}

// 0x1416bf930 (260B) - sub_1416BF930
extern "C" void sub_1416BF930(uint32_t groupId, uint32_t questId) {
    GroupQuestObj* base = reinterpret_cast<GroupQuestObj*>(g_1431A6F78);
    GroupQuestObj* found = nullptr;
    for (uint32_t i = 0; i < g_1431A6F70; ++i) {
        if (base[i].groupId == groupId) {
            found = &base[i];
            break;
        }
    }
    if (found == nullptr) {
        return;
    }

    GroupQuestSlot* slot = nullptr;
    for (int i = 0; i < 16; ++i) {
        if (found->slots[i].active != 0 && found->slots[i].id == questId) {
            slot = &found->slots[i];
            break;
        }
    }
    if (slot == nullptr) {
        return;
    }

    sub_1416BC8C0(slot);
    found->state2070 = 0;
    if (sub_1416C0340(found) != 0) {
        UiPacketHdr32 pkt;
        sub_140A82150(&pkt);
        pkt.payload[0] = groupId;
        pkt.payload[1] = 3;
        sub_1402BCD10(&pkt);
        found->dirty = 1;
        sub_14109ADA0(found - base);
    }
    sub_14109ADD0();
}

// 0x141670480 (239B) - sub_141670480
extern "C" uint8_t sub_141670480(const QuestItemRef* ref, const QuestItemFilter* filter) {
    const uint8_t* itemEntry = nullptr;
    uint32_t itemId = 0;
    uint8_t handleBuf[16];
    if (ref->isGuid != 0) {
        uint8_t* raw = nullptr;
        sub_1406EE840(g_142BB6848, &raw, &ref->guid);
        if (raw == nullptr) {
            return 1;
        }
        itemEntry = raw + 0x18;
        std::memcpy(&itemId, itemEntry + 0x10, sizeof(itemId));
    } else {
        itemId = ref->itemId;
    }

    const uint8_t* rec = sub_1408638B0(g_142CF8A90, static_cast<int32_t>(itemId), 0, handleBuf);
    if (rec == nullptr) {
        return 1;
    }
    const uint8_t* info = rec + 8;
    if ((sub_1412AF680(info) & 0x20u) != 0) {
        return 1;
    }
    if (itemEntry == nullptr) {
        if ((sub_1412AF680(info) & (1u << 14)) != 0 || (filter->mode & 2u) == 0) {
            return 1;
        }
    } else if ((filter->mode & 1u) == 0) {
        return 1;
    }
    if ((filter->mask8 & (1u << sub_14166DBA0(info))) == 0) {
        return 1;
    }
    if ((filter->mask4 & (1u << sub_14166D5C0(info))) == 0) {
        return 1;
    }
    return 0;
}

// 0x1416d0080 (237B) - sub_1416D0080
extern "C" UiProfileObj* sub_1416D0080(UiProfileObj* dst, const UiProfileObj* src) {
    dst->id = src->id;
    sub_140213090(dst->str08, src->str08);
    sub_140213090(dst->str30, src->str30);
    sub_140213090(dst->str58, src->str58);
    dst->flag80 = src->flag80;
    if (src->hasOpt88 != 0) {
        dst->optVal84 = src->optVal84;
        dst->hasOpt88 = 1;
    } else {
        dst->hasOpt88 = 0;
    }
    dst->val8C = src->val8C;
    dst->flag90 = src->flag90;
    if (dst->sub98 != src->sub98) {
        sub_140213010(dst->sub98);
        sub_140F89BB0(dst->sub98, src->sub98);
    }
    dst->flagB0 = src->flagB0;
    return dst;
}

// 0x141936970 (229B) - sub_141936970
extern "C" void sub_141936970(UiSixStrHolder* self) {
    if (self->lastC0.cap >= 0) {
        sub_14020B190(self->lastC0.data, g_142BE49A0, -6, 0);
    }
    if (self->specialA8.cap >= 0) {
        sub_14020B190(self->specialA8.data, g_142C39810, -6, 0);
        self->specialA8.data = nullptr;
    }
    for (int i = 3; i >= 0; --i) {
        freeBlzStrIfHeap(&self->items[i]);
    }
}

// 0x141f8c7f0 (226B) - sub_141F8C7F0
extern "C" void sub_141F8C7F0(UiFiveStrHolder* self) {
    for (int i = 3; i >= 0; --i) {
        sub_140213010(self->tailC8 + i * 0x18);
    }
    for (int i = 4; i >= 0; --i) {
        freeBlzStrIfHeap(&self->items[i]);
    }
}

// 0x141782da0 (216B) - sub_141782DA0
extern "C" void sub_141782DA0() {
    g_142BB9D20 = 0;
    void* node = sub_140210D80(g_142BB9D28);
    while (node != nullptr) {
        sub_14177F6D0(node);
        sub_14020B190(node, g_142C33B90, -2, 0);
        node = sub_140210D80(g_142BB9D28);
    }
    if (static_cast<uint32_t>(g_1431B6794) == 2u) {
        g_1431B6794 = 0;
        g_1431B67B8 = 0;
        g_1431B67E0 = 0;
        sub_14178C920(g_1431B67C0, 0);
    }
    if (g_1431B6748 != 0) {
        sub_140BE1B60(g_1431B6720);
        g_1431B6740 = 0;
        g_1431B6748 = 0;
        g_1431B674C = 0;
        g_1431B6750 = 0;
        g_1431B6754 = 0;
        g_1431B6758 = 0;
        g_1431B6760 = 0;
        sub_14178C7E0(g_1431B6768, 0);
    }
}

// 0x141720b60 (214B) - sub_141720B60
extern "C" void sub_141720B60(UiModelSlot* self, int32_t sequenceId, uint8_t loop) {
    if (self->anim == nullptr) {
        self->anim = sub_14130E800();
        sub_141319E10(self->anim, self->model, 0);
        if (self->model != nullptr && sub_141A568E0(self->model) != 0) {
            sub_141314F80(self->anim);
        }
    }
    if (self->activeTrack != nullptr) {
        sub_14131A730(self->activeTrack, 1, 0);
        sub_141317C30(self->activeTrack);
        self->activeTrack = nullptr;
    }
    self->flags = static_cast<uint8_t>((self->flags & 0xBFu) | ((loop & 1u) << 6));
    self->sequenceId = static_cast<uint32_t>(sequenceId);
    if (self->model == nullptr) {
        return;
    }
    if (loop != 0) {
        self->activeTrack = sub_141315F70(self->anim, sequenceId, -1, 0);
    } else {
        sub_141315F40(self->anim, sequenceId, -1, 0);
    }
}

// 0x141a4f110 (209B) - sub_141A4F110
extern "C" void sub_141A4F110(void* scene, uint32_t areaId, const UiVec3* pos, uint8_t flagA, uint32_t flagB, uint8_t flagC) {
    g_143246900 = 0;
    sub_141A66580(scene);
    UiVec3 look = { pos->x, pos->y, pos->z - 1.0f };
    sub_141A6C600(scene, pos, &look, 0.942478f, 1.77778f);
    sub_141A6C5E0(scene, pos);
    sub_141A671D0(scene, 0, areaId, 1, flagA, flagB, flagC);
    sub_141A688A0(scene);
}

// 0x1416e1c60 (198B) - sub_1416E1C60
extern "C" UiOptU32* sub_1416E1C60(UiOptU32* out, uint32_t slotIndex) {
    UiUnit* player = static_cast<UiUnit*>(sub_141268AF0());
    if (player == nullptr) {
        out->valid = 0;
        return out;
    }
    void* rec = sub_14081C240(1u << slotIndex);
    if (rec == nullptr) {
        out->valid = 0;
        return out;
    }
    const uint8_t classId = player->data->classId;
    if (classId == 6) {
        out->value = sub_1416DF600(rec);
    } else if (classId == 12) {
        out->value = sub_1416DF7C0(rec);
    } else {
        out->value = sub_1416DF440(rec);
    }
    out->valid = 1;
    return out;
}

// 0x141656700 (192B) - sub_141656700
extern "C" void sub_141656700(int32_t groupIndex, uint32_t entryIndex) {
    if (sub_14168D600(0x0E) == 0) {
        return;
    }
    const UiSoundVec* vecs = reinterpret_cast<const UiSoundVec*>(g_1431A5760);
    if (entryIndex >= vecs[groupIndex].count) {
        return;
    }
    const int32_t soundId = vecs[groupIndex].items[entryIndex];
    const int32_t activeId = sub_1415DCAB0();
    sub_1415D6B20(1, 1);
    if (soundId == activeId) {
        uint8_t params[0x160];
        sub_140A0A3F0(params);
        sub_14152B290(0x341, 0, params, nullptr, 0, 0, 0);
        sub_1409C4F40(params);
    } else if (activeId <= 0) {
        sub_141659170(soundId);
        sub_141656A70();
    }
}

// 0x1417cacd0 (192B) - sub_1417CACD0
extern "C" int32_t sub_1417CACD0(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: SetWatchedFactionIndex(index)");
        return 0;
    }
    const int32_t idx = static_cast<int32_t>(sub_1405909C0(L, 1)) - 1;
    uint32_t factionId = 0;
    if (static_cast<uint32_t>(idx) <= g_1431B8E60) {
        std::memcpy(&factionId, g_1431B94B8[idx] + 4, sizeof(factionId));
    }
    uint8_t handleBuf[16];
    uint8_t* rec = sub_1408638B0(g_142D15330, static_cast<int32_t>(factionId), 0, handleBuf);
    const int32_t watchedId = (rec != nullptr) ? static_cast<int32_t>(sub_1412AE210(rec + 0x28)) : -1;
    UiPlayer* player = static_cast<UiPlayer*>(sub_141268AF0());
    if (player != nullptr && watchedId != player->sub->watchedFactionId) {
        UiPacketHdr32 pkt;
        sub_140A9B750(&pkt);
        pkt.payload[0] = static_cast<uint32_t>(watchedId);
        sub_1402BCD10(&pkt);
    }
    return 0;
}

// 0x141a53520 (187B) - sub_141A53520
extern "C" void sub_141A53520(UiWorldScene* scene, const UiVec3* pos, uint8_t checkTeleport) {
    if (checkTeleport != 0) {
        if (sub_141ADAFD0(scene) != 0) {
            if (g_143245B8C == 0) {
                sub_140213490("World Update : Triggering Teleport Loading Screen");
                scene->flags |= 3u;
            } else {
                sub_140213490("World Update : Teleport Loading Screen Suppressed");
            }
        }
        g_143245B8C = 0;
    }
    UiVec3 look = { pos->x, pos->y, pos->z - 1.0f };
    sub_141A6C600(scene, pos, &look, 0.942478f, 1.77778f);
    sub_141A6C5E0(scene, pos);
    sub_141A6C570(scene);
}

// 0x141817df0 (184B) - sub_141817DF0
extern "C" int32_t sub_141817DF0(void* L) {
    uint64_t amount = 0;
    if (sub_14058F500(L, 1) == 0 || sub_1415DE170(L, 1, &amount) == 0) {
        sub_140591520(L, "Usage: PickupTradeMoney(amount)");
        return 0;
    }
    uint64_t tradeMoney = g_1431C16B8;
    if (amount > tradeMoney) {
        return 0;
    }
    if (amount != 0) {
        tradeMoney -= amount;
        UiPacketHdr pkt;
        sub_140A84B20(&pkt);
        pkt.payload[0] = tradeMoney;
        sub_1402BCD10(&pkt);
        if (tradeMoney != 0) {
            g_1431C16A8 = 1;
        }
        g_1431C16B8 = tradeMoney;
        ++g_1431C169C;
    }
    sub_1415F0270();
    return 0;
}

// 0x1416392a0 (179B) - sub_1416392A0
extern "C" int32_t sub_1416392A0(void* L) {
    uint32_t itemId = 0;
    int32_t extra = -1;
    if (sub_141650F10(L, &itemId, &extra, 0, 1) == 0) {
        return 0;
    }
    void* rec = sub_1423759E0(itemId);
    if (sub_142375980(rec, 0, 0x80) != 0 && sub_142375980(rec, 0, 0x100) != 0) {
        sub_14058FBD0(L);
    } else {
        sub_14058FC10(L, sub_141A16BC0(itemId, extra, 1));
    }
    sub_14058FBD0(L);
    return 2;
}

extern "C" void lua_pushnum_14058fbf0(void* L, double val); // 0x14058fbf0

// 0x1416cbb10 (173B) - sub_1416CBB10
extern "C" int32_t sub_1416CBB10(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetBattlefieldTimeWaited(id)");
        return 0;
    }
    const uint32_t id = static_cast<uint32_t>(static_cast<int64_t>(sub_1405909C0(L, 1)));
    uint64_t nodeAddr = *reinterpret_cast<uint64_t*>(g_142BB7918);
    double waited = 0.0;
    while ((nodeAddr & 1u) == 0 && nodeAddr != 0) {
        const UiBattlefieldNode* node = reinterpret_cast<const UiBattlefieldNode*>(nodeAddr);
        if (node->id == id) {
            if (node->joinTime != 0) {
                waited = static_cast<double>(sub_14097AA80() - node->joinTime);
            }
            break;
        }
        nodeAddr = node->next;
    }
    lua_pushnum_14058fbf0(L, waited);
    return 1;
}
