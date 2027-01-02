#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

template <typename T>
struct OptField {
    T val;
    u8 present;
};

struct SubConfigBlock {
    u8 raw[0x30];
};

struct SubListA {
    u8 raw[0x18];
};

struct SubListB {
    u8 raw[0x18];
};

struct ConfigOpts {
    u64 q0; // +0x00
    u64 q1; // +0x08
    u64 q2; // +0x10
    u64 q3; // +0x18
    u8 b20; // +0x20
    u8 pad21[7];
    u64 q4; // +0x28
    u64 q5; // +0x30
    u64 q6; // +0x38
    u16 w40; // +0x40
    u16 pad42;
    u32 d44; // +0x44
    u8 b48; // +0x48
    u8 b49; // +0x49
    u8 pad4a[2];
    OptField<u32> opt4c; // +0x4c..+0x50
    u8 pad51[3];
    OptField<u8> opt54; // +0x54..+0x55
    u8 pad56[2];
    OptField<u32> opt58; // +0x58..+0x5c
    u8 pad5d[3];
    OptField<u32> opt60; // +0x60..+0x64
    u8 pad65[3];
    OptField<u8> opt68; // +0x68..+0x69
    u8 pad6a[6];
    SubConfigBlock blockA; // +0x70
    OptField<u32> optA0; // +0xa0..+0xa4
    u8 padA5[3];
    SubConfigBlock blockB; // +0xa8
    OptField<u32> optD8; // +0xd8..+0xdc
    u8 padDD[3];
    SubListA listA; // +0xe0
    SubListB listB; // +0xf8
    u8 tailFlag; // +0x110
    u8 pad111[3];
    u32 tailVal; // +0x114
};

extern "C" {
void core_subcfg_copy(SubConfigBlock* dst, const SubConfigBlock* src); // 0x140cc61a0
void core_lista_clear(SubListA* dst); // 0x140f89e10
void core_lista_copy(SubListA* dst, const SubListA* src); // 0x140f89850
void core_listb_clear(SubListB* dst); // 0x140f89d80
void core_listb_copy(SubListB* dst, const SubListB* src); // 0x140f89720
}

template <typename T>
static inline void assignOpt(OptField<T>& dst, const OptField<T>& src) {
    if (src.present != 0) {
        dst.val = src.val;
        dst.present = 1;
    } else if (dst.present != 0) {
        dst.present = 0;
    }
}

} // namespace

// 0x140F62C40 (554B)
extern "C" ConfigOpts* core_config_opts_copy(ConfigOpts* dst, const ConfigOpts* src) {
    dst->q0 = src->q0;
    dst->q1 = src->q1;
    dst->q2 = src->q2;
    dst->q3 = src->q3;
    dst->b20 = src->b20;
    dst->q4 = src->q4;
    dst->q5 = src->q5;
    dst->q6 = src->q6;
    dst->w40 = src->w40;
    dst->d44 = src->d44;
    dst->b48 = src->b48;
    dst->b49 = src->b49;

    assignOpt(dst->opt4c, src->opt4c);
    assignOpt(dst->opt54, src->opt54);
    assignOpt(dst->opt58, src->opt58);
    assignOpt(dst->opt60, src->opt60);
    assignOpt(dst->opt68, src->opt68);
    core_subcfg_copy(&dst->blockA, &src->blockA);
    assignOpt(dst->optA0, src->optA0);
    core_subcfg_copy(&dst->blockB, &src->blockB);
    assignOpt(dst->optD8, src->optD8);

    if (&dst->listA != &src->listA) {
        core_lista_clear(&dst->listA);
        core_lista_copy(&dst->listA, &src->listA);
    }
    if (&dst->listB != &src->listB) {
        core_listb_clear(&dst->listB);
        core_listb_copy(&dst->listB, &src->listB);
    }

    dst->tailFlag = src->tailFlag;
    dst->tailVal = src->tailVal;
    return dst;
}

} // namespace core
} // namespace wow
