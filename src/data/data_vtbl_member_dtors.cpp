#include "wow/data.h"

#include <cstdint>

extern "C" {
// 0x14020A260
void sub_14020A260(void* ptr, std::uint64_t size);
// 0x1428C10A0
extern void* const g_vtbl_1428C10A0[];
// 0x1428C10F0
extern void* const g_vtbl_1428C10F0[];
// 0x1428C1118
extern void* const g_vtbl_1428C1118[];
// 0x1428C1140
extern void* const g_vtbl_1428C1140[];
// 0x1428C1190
extern void* const g_vtbl_1428C1190[];
// 0x1428C11B8
extern void* const g_vtbl_1428C11B8[];
// 0x1428C11E0
extern void* const g_vtbl_1428C11E0[];
// 0x1428C1208
extern void* const g_vtbl_1428C1208[];
// 0x1428C1230
extern void* const g_vtbl_1428C1230[];
// 0x1428C1258
extern void* const g_vtbl_1428C1258[];
// 0x142907590
extern void* const g_vtbl_142907590[];
// 0x141C52010
void sub_141C52010(void* self);
// 0x141F7F830
void sub_141F7F830(void* self);
} // extern "C"

namespace {
struct VtableHolder {
    void* const* vtable;
};
} // namespace

// 0x141F7B470 (62B)
void* DataVtblMemberDtor_141F7B470(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C1190;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x141F7B4B0 (62B)
void* DataVtblMemberDtor_141F7B4B0(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C10F0;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x141F7B4F0 (62B)
void* DataVtblMemberDtor_141F7B4F0(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C11B8;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x141F7B530 (62B)
void* DataVtblMemberDtor_141F7B530(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C1118;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x141F7B570 (62B)
void* DataVtblMemberDtor_141F7B570(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C11E0;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x141F7B5B0 (62B)
void* DataVtblMemberDtor_141F7B5B0(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C1140;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x141F7B5F0 (62B)
void* DataVtblMemberDtor_141F7B5F0(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C1230;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x141F7B630 (62B)
void* DataVtblMemberDtor_141F7B630(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C1258;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x141F7B6D0 (62B)
void* DataVtblMemberDtor_141F7B6D0(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C1208;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x141F7B750 (62B)
void* DataVtblMemberDtor_141F7B750(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_1428C10A0;
    sub_141F7F830(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 72ull);
    }
    return self;
}

// 0x1421090A0 (62B)
void* DataVtblMemberDtor_1421090A0(void* self, std::uint32_t flags) {
    reinterpret_cast<VtableHolder*>(self)->vtable = g_vtbl_142907590;
    sub_141C52010(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 8ull);
    }
    return self;
}
