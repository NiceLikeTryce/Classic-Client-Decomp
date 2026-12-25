#include <string.h>
namespace wow {
extern void* const g_pbcc_vtbl[];
void pbcc_unk_ctor(void* obj);
void pbcc_merge_from(void* self, const void* from);
struct PbccZero16 { unsigned long long a, b; };

void* pbcc_v0(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    *reinterpret_cast<unsigned int*>(self + 0x20) = 0x656e5553u;
    memset(self + 0x14, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x1c) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v1(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    *reinterpret_cast<unsigned int*>(self + 0x4c) = 0;
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    memset(self + 0x28, 0, 8);
    memset(self + 0x30, 0, 8);
    memset(self + 0x38, 0, 8);
    memset(self + 0x40, 0, 8);
    *reinterpret_cast<unsigned char*>(self + 0x48) = 0;
    memset(self + 0x10, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v2(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    *reinterpret_cast<unsigned char*>(self + 0x18) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v3(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    *reinterpret_cast<unsigned char*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x1c) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v4(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x1c) = 0x1u;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v5(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    *reinterpret_cast<unsigned char*>(self + 0x1c) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v6(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x20) = 0;
    memset(self + 0x18, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v7(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    memset(self + 0x18, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v8(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    memset(self + 0x18, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x20) = 0x1u;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v9(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v10(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    *reinterpret_cast<unsigned char*>(self + 0x28) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v11(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x28) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v12(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    memset(self + 0x28, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v13(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    memset(self + 0x28, 0, 8);
    memset(self + 0x30, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v14(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    memset(self + 0x28, 0, 8);
    memset(self + 0x30, 0, 8);
    *reinterpret_cast<unsigned char*>(self + 0x50) = 0;
    memset(self + 0x38, 0, 8);
    memset(self + 0x40, 0, 8);
    memset(self + 0x48, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v15(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x10, 0, 8);
    memset(self + 0x20, 0, 8);
    memset(self + 0x18, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v16(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x14, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v17(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x14, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x1c) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v18(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x14, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x1c) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x28) = 0;
    memset(self + 0x20, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v19(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x14, 0, 8);
    memset(self + 0x1c, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v20(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x14, 0, 8);
    memset(self + 0x1c, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x24) = 0;
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v21(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x14, 0, 8);
    memset(self + 0x1c, 0, 8);
    memset(self + 0x24, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x10) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v22(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x28) = 0;
    memset(self + 0x10, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v23(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x28) = 0;
    memset(self + 0x10, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x30) = 0;
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v24(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x28) = 0;
    memset(self + 0x10, 0, 8);
    memset(self + 0x30, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
void* pbcc_v25(char* self, const void* from) {
    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;
    pbcc_unk_ctor(self + 8);
    memset(self + 0x28, 0, 8);
    memset(self + 0x30, 0, 8);
    *reinterpret_cast<unsigned int*>(self + 0x38) = 0;
    memset(self + 0x10, 0, 8);
    memset(self + 0x18, 0, 8);
    memset(self + 0x20, 0, 8);
    pbcc_merge_from(self, from);
    return self;
}
} // namespace wow
