#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

bool sub_140A8E940(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x31d9);
    return true;
}

bool sub_140A8F290(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x32dc);
    return true;
}

bool sub_140A92360(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x31e3);
    return true;
}

bool sub_140A92760(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x31bf);
    return true;
}

bool sub_140A93540(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x31f8);
    return true;
}

bool sub_140A935A0(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x32db);
    return true;
}

bool sub_140A936E0(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3187);
    return true;
}

bool sub_140A93AE0(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3217);
    return true;
}

bool sub_140A93B40(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x321b);
    return true;
}

bool sub_140AA1C00(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3544);
    return true;
}

bool sub_140AA1F10(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3562);
    return true;
}

bool sub_140AA37A0(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x34d7);
    return true;
}

bool sub_140AA3B80(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3542);
    return true;
}

extern void helper_write_u32(void* arg, u32 val);

bool sub_140A90850(u8* self, void* arg) {
    helper_u32(arg, 0x31ca);
    helper_write_u32(arg, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(self + 0x20)));
    return true;
}

bool sub_140A94780(u8* self, void* arg) {
    helper_u32(arg, 0x322f);
    helper_write_u32(arg, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(self + 0x20)));
    return true;
}

bool sub_140AA52F0(u8* self, void* arg) {
    helper_u32(arg, 0x34fa);
    helper_write_u32(arg, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(self + 0x20)));
    return true;
}
} // namespace wow
