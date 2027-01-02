#include "wow/net.h"
#include <cstdint>
#include <new>

struct NetOwnedVec_Fam043 {
    void* data;
    std::uint64_t size;
    std::int64_t capAndInlineFlag;
};

struct NetVecHolder20_Fam043 {
    std::uint8_t pad00[0x20];
    NetOwnedVec_Fam043 vec; // +0x20
};

struct NetVecHolder48_Fam043 {
    std::uint8_t pad00[0x48];
    NetOwnedVec_Fam043 vec; // +0x48
};

struct NetVecHolder38_Fam043 {
    std::uint8_t pad00[0x38];
    NetOwnedVec_Fam043 vec; // +0x38
};

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern const char g_vecDelTag_142BE5030[]; // 0x142BE5030
extern const char g_vecDelTag_142C27EB0[]; // 0x142C27EB0

// 0x1424D3720 (86B)
void* NetVec_ScalarDtor_1424D3720(NetVecHolder20_Fam043* self, std::uint32_t flags) {
    if (self->vec.capAndInlineFlag >= 0) {
        sub_14020B190(self->vec.data, g_vecDelTag_142C27EB0, -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0) ::operator delete(self, 0x40u);
    return self;
}

// 0x1424D3780 (86B)
void* NetVec_ScalarDtor_1424D3780(NetVecHolder20_Fam043* self, std::uint32_t flags) {
    if (self->vec.capAndInlineFlag >= 0) {
        sub_14020B190(self->vec.data, g_vecDelTag_142C27EB0, -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0) ::operator delete(self, 0x50u);
    return self;
}

// 0x1424D37E0 (86B)
void* NetVec_ScalarDtor_1424D37E0(NetVecHolder20_Fam043* self, std::uint32_t flags) {
    if (self->vec.capAndInlineFlag >= 0) {
        sub_14020B190(self->vec.data, g_vecDelTag_142C27EB0, -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0) ::operator delete(self, 0x208u);
    return self;
}

// 0x1424F1840 (86B)
void* NetVec_ScalarDtor_1424F1840(NetVecHolder48_Fam043* self, std::uint32_t flags) {
    if (self->vec.capAndInlineFlag >= 0) {
        sub_14020B190(self->vec.data, g_vecDelTag_142BE5030, -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0) ::operator delete(self, 0x198u);
    return self;
}

// 0x1424F1980 (86B)
void* NetVec_ScalarDtor_1424F1980(NetVecHolder38_Fam043* self, std::uint32_t flags) {
    if (self->vec.capAndInlineFlag >= 0) {
        sub_14020B190(self->vec.data, g_vecDelTag_142BE5030, -6, 0);
        self->vec.data = nullptr;
    }
    if ((flags & 1u) != 0) ::operator delete(self, 0x188u);
    return self;
}
