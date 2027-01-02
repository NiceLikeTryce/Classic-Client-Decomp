#include "wow/unit.h"

#include <cstdint>

extern "C" {
void* sub_1408638B0(void* db, uint32_t id, uint32_t zero, void* outIdx); // 0x1408638B0
uint16_t sub_14133BCF0(void* rec); // 0x14133BCF0
uint32_t sub_14133C0A0(void* rec); // 0x14133C0A0
void* sub_1402133E0(); // 0x1402133E0
const uint32_t* sub_141A4D9B0(uint32_t* outId, void* mgr); // 0x141A4D9B0
void unit_initCb_14133F960(); // 0x14133F960

extern uint8_t g_unitRecDb2_142CFC840[]; // 0x142CFC840
uint32_t g_unitDefaultSeq_142FA5E58; // 0x142FA5E58
}

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitInitRecord {
    uint32_t zero00;   // +0x00
    uint32_t recFlags; // +0x04
    uint32_t zero08;   // +0x08
    uint32_t pad0C;
    uint64_t zero10;  // +0x10
    uint32_t extra18; // +0x18
    uint8_t byte1C;   // +0x1C
    uint8_t pad1D[0x03];
    Guid16 guid20;    // +0x20
    uint64_t zero30[4]; // +0x30..+0x4F
    uint32_t mode50;  // +0x50
    uint32_t zero54;  // +0x54
    uint32_t flags58; // +0x58
    uint32_t pad5C;
    void* callback; // +0x60
    uint32_t seq68; // +0x68
    uint32_t mgrId; // +0x6C
    uint32_t zero70; // +0x70
    uint32_t zero74; // +0x74
    uint32_t negOne; // +0x78
    uint64_t zero7C; // +0x7C
    uint64_t zero84; // +0x84
    uint32_t pad8C;
    uint64_t zero90; // +0x90
};

} // namespace

// 0x14133B030 (323B) - unit_init_record_from_db2
UnitInitRecord* unit_init_record_from_db2(UnitInitRecord* out, uint32_t recId, const Guid16* guid) {
    uint32_t outIdx = 0;
    void* rec = sub_1408638B0(g_unitRecDb2_142CFC840, recId, 0u, &outIdx);
    uint32_t recFlags = (rec != nullptr) ? static_cast<uint32_t>(sub_14133BCF0(rec)) : 0u;

    out->zero00 = 0;
    out->recFlags = recFlags;
    out->zero08 = 0;
    out->zero10 = 0;
    out->extra18 = 0;
    out->byte1C = 0xFFu;
    out->guid20 = *guid;
    for (int i = 0; i < 4; ++i) {
        out->zero30[i] = 0;
    }
    out->mode50 = 0;
    out->zero54 = 0;
    out->flags58 = 0;
    out->callback = nullptr;
    out->seq68 = g_unitDefaultSeq_142FA5E58;
    out->mgrId = 0;
    out->zero70 = 0;
    out->zero74 = 0;
    out->negOne = 0xFFFFFFFFu;
    out->zero7C = 0;
    out->zero84 = 0;
    out->zero90 = 0;

    uint32_t mgrIdTmp = 0;
    void* mgr = sub_1402133E0();
    out->mgrId = *sub_141A4D9B0(&mgrIdTmp, mgr);
    out->callback = reinterpret_cast<void*>(&unit_initCb_14133F960);
    out->zero70 = 0;
    out->mode50 = 0x20u;

    uint32_t outIdx2 = 0;
    void* rec2 = sub_1408638B0(g_unitRecDb2_142CFC840, recId, 0u, &outIdx2);
    out->extra18 = (rec2 != nullptr) ? sub_14133C0A0(rec2) : 0u;
    out->flags58 |= 8u;

    if (out->recFlags == 0) {
        out->guid20.lo = 0;
        out->guid20.hi = 0;
    }
    return out;
}
