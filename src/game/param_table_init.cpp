// Game parameter descriptor table initializers (WowClassic 1.14.2).
// 6 x 433B (0x14143B720..0x14146D960) + 4 x 529B (0x141468CE0..0x14146E220) = 4,714B.
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct ParamSlot {
    u8  tag;
    u8  pad01[7];
    u64 a;
    u64 b;
    u64 c;
    u32 d;
    u32 pad24;
    u64 e;

    __forceinline ParamSlot() noexcept : tag(0), a(0), b(0), c(0), d(0), e(0) {}
};

struct ParamTable {
    u8        head0;
    u8        pad01[3];
    u32       head4;
    u8        initialized;
    u8        pad09[7];
    u64       ptr10;
    u64       ptr18;
    const char* type_name;
    u64       aux28;
    u8        flag30;
    u8        pad31[7];
    u64       q38;
    u64       q40;
    ParamSlot slots[8];

    __forceinline ParamTable() noexcept
        : head0(0), head4(0), initialized(0), ptr10(0), ptr18(0),
          type_name(nullptr), aux28(0), flag30(0), q38(0), q40(0) {}
};

static_assert(sizeof(ParamSlot) == 48, "ParamSlot must be 48B");
static_assert(sizeof(ParamTable) == 456, "ParamTable must be 456B");

struct ParamNameHolder {
    const char* name;
};

struct ParamTypeTag {};

extern "C" {
    ParamNameHolder* param_resolve_type(ParamTable* tbl, u64 zero) noexcept;
    const char* param_get_integer_name(const ParamTypeTag* tag) noexcept;
    const char* param_get_float_name(const ParamTypeTag* tag) noexcept;
}

static ParamTable g_param_tbl_433;
static ParamTable g_param_tbl_529;
static ParamTypeTag g_param_tag_529;

extern "C" __declspec(noinline) ParamTable* param_table_init_433_14143B720() noexcept {
    static ParamSlot s_zero_slots[8];
    (void)s_zero_slots;
    ParamTable local;
    g_param_tbl_433 = local;
    ParamNameHolder* h = param_resolve_type(&g_param_tbl_433, 0);
    g_param_tbl_433.type_name = h->name;
    g_param_tbl_433.aux28 = 0;
    g_param_tbl_433.initialized = 1;
    return &g_param_tbl_433;
}

extern "C" __declspec(noinline) ParamTable* param_table_init_529_141468CE0() noexcept {
    static ParamSlot s_zero_slots[8];
    static struct GuardDtor { ~GuardDtor() {} } s_dtor;
    (void)s_zero_slots;
    (void)s_dtor;
    ParamTable local;
    g_param_tbl_529 = local;
    g_param_tbl_529.type_name = param_get_integer_name(&g_param_tag_529);
    g_param_tbl_529.aux28 = 0;
    g_param_tbl_529.initialized = 1;
    return &g_param_tbl_529;
}

} // namespace wow
