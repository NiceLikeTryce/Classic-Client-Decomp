#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1404FEBDC(int32_t*); // 0x1404FEBDC
extern void sub_1404FEC3C(int32_t*); // 0x1404FEC3C
extern void sub_1413BC110(void*, int, void*); // 0x1413BC110
extern uint8_t* sub_14194B840(); // 0x14194B840
extern void sub_14194CA60(uint8_t*, uint32_t, void*); // 0x14194CA60
extern void sub_141967700(void*); // 0x141967700
extern void sub_1419E4550(void*); // 0x1419E4550
extern uint8_t g_data_142BAB188[]; // 0x142BAB188
extern uint8_t g_data_142BAB198[]; // 0x142BAB198
extern uint8_t g_data_142F9DE38[]; // 0x142F9DE38
extern uint8_t g_data_142FA6850[]; // 0x142FA6850
extern uint8_t g_data_142FA687C[]; // 0x142FA687C
}

namespace wow {

struct VisualNode_w332 {
    uint8_t  pad000[0x54];
    uint32_t flags54;  // +0x54
    uint8_t  pad058[0x1D8];
    uint32_t active230;// +0x230
};
static_assert(offsetof(VisualNode_w332, flags54) == 0x54, "flags54");
static_assert(offsetof(VisualNode_w332, active230) == 0x230, "active230");

struct Copy44_w332 {
    uint8_t bytes[0x2C];
};

struct EventReq_w332 {
    uint64_t q00;
    uint64_t q08;
    void*    cfgPtr;  // +0x10
    uint32_t flag18;  // +0x18
    uint32_t d1C;     // +0x1C
    uint32_t d20;     // +0x20
    uint32_t pad24[3];
    uint32_t d30;     // +0x30
    uint32_t pad34[3];
    uint32_t d40;     // +0x40
};

struct AnimReq_w332 {
    uint8_t pad00[0x28];
    uint32_t flag28;  // +0x28
    uint32_t pad2C;
    float    f30;     // +0x30
    float    f34;     // +0x34
    uint8_t  pad38[8];
    uint32_t d40;     // +0x40
    uint32_t pad44[3];
    uint32_t d50;     // +0x50
};

// 0x1413B5DE0 (515B) - Unit_NotifySpawnVisual
void Unit_NotifySpawnVisual_w332() {
    using InitHdrFn   = void(__fastcall*)(int32_t*);
    using InitFtrFn   = void(__fastcall*)(int32_t*);
    using InitCfgFn   = void(__fastcall*)(void*);
    using GetMgrFn    = uint8_t*(__fastcall*)();
    using StructCtor  = void(__fastcall*)(void*);
    using FireMgrFn   = void(__fastcall*)(uint8_t*, uint32_t, EventReq_w332*);
    using ApplyNodeFn = void(__fastcall*)(VisualNode_w332*, int, AnimReq_w332*);

    uintptr_t raw = *reinterpret_cast<const uintptr_t*>(g_data_142BAB198);
    int32_t off   = *reinterpret_cast<const int32_t*>(g_data_142BAB188);
    VisualNode_w332* cur = ((raw & 1u) == 0 && raw != 0)
        ? reinterpret_cast<VisualNode_w332*>(raw)
        : nullptr;

    auto* target = *reinterpret_cast<VisualNode_w332**>(g_data_142F9DE38);
    auto* guard  = reinterpret_cast<int32_t*>(g_data_142FA687C);
    auto* gCfg   = reinterpret_cast<Copy44_w332*>(g_data_142FA6850);

    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        uintptr_t nextRaw = *reinterpret_cast<const uintptr_t*>(
            reinterpret_cast<uintptr_t>(cur) + off + 8);
        VisualNode_w332* next = ((nextRaw & 1u) == 0 && nextRaw != 0)
            ? reinterpret_cast<VisualNode_w332*>(nextRaw)
            : nullptr;

        if ((cur->flags54 & 0x300u) == 0x100u && cur == target && cur->active230 != 0) {
            reinterpret_cast<InitHdrFn>(&sub_1404FEC3C)(guard);
            if (*guard == -1) {
                reinterpret_cast<InitCfgFn>(&sub_1419E4550)(gCfg);
                reinterpret_cast<InitFtrFn>(&sub_1404FEBDC)(guard);
            }

            uint8_t* mgr = reinterpret_cast<GetMgrFn>(&sub_14194B840)();
            *gCfg = *reinterpret_cast<const Copy44_w332*>(mgr + 0x30);

            EventReq_w332 ev{};
            reinterpret_cast<StructCtor>(&sub_141967700)(&ev.d1C);
            ev.cfgPtr = gCfg;
            ev.flag18 = 1u;
            ev.d20    = 0u;
            ev.d30    = 0u;
            ev.d40    = 0u;
            reinterpret_cast<FireMgrFn>(&sub_14194CA60)(
                reinterpret_cast<GetMgrFn>(&sub_14194B840)(), 0x2B6u, &ev);

            AnimReq_w332 ar{};
            reinterpret_cast<StructCtor>(&sub_141967700)(&ar.f30);
            ar.flag28 = 1u;
            ar.f30    = 0.25f;
            ar.f34    = 0.1f;
            ar.d40    = 0u;
            ar.d50    = 0u;
            reinterpret_cast<ApplyNodeFn>(&sub_1413BC110)(cur, 0, &ar);
            cur->flags54 |= (1u << 9);
        }
        cur = next;
    }
}

} // namespace wow
