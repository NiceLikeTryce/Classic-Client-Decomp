#include "wow/bnet.h"
#include <cstdint>
#include <new>

struct BnetOwnedBuf_Fam149 {
    void* data;
    std::uint64_t length;
    std::int64_t capAndInlineFlag;
};

struct BnetBufHolder20_Fam149 {
    std::uint8_t pad00[0x20];
    BnetOwnedBuf_Fam149 buffer; // +0x20
};

struct BnetBufHolder10_Fam149 {
    std::uint8_t pad00[0x10];
    BnetOwnedBuf_Fam149 buffer; // +0x10
};

struct BnetBufHolder08_Fam149 {
    std::uint8_t pad00[0x08];
    BnetOwnedBuf_Fam149 buffer; // +0x08
};

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern const char g_bnetDelTag_142BE49A0[]; // 0x142BE49A0

// 0x141BD5570 (78B)
void* BnetStr_ScalarDelete_141BD5570(BnetBufHolder20_Fam149* self, std::uint32_t flags) {
    if (self->buffer.capAndInlineFlag >= 0) {
        sub_14020B190(self->buffer.data, g_bnetDelTag_142BE49A0, -6, 0);
    }
    if ((flags & 1u) != 0) ::operator delete(self, 0x48u);
    return self;
}

// 0x141F9C3D0 (78B)
void* BnetStr_ScalarDelete_141F9C3D0(BnetBufHolder10_Fam149* self, std::uint32_t flags) {
    if (self->buffer.capAndInlineFlag >= 0) {
        sub_14020B190(self->buffer.data, g_bnetDelTag_142BE49A0, -6, 0);
    }
    if ((flags & 1u) != 0) ::operator delete(self, 0x38u);
    return self;
}

// 0x141F9C490 (78B)
void* BnetStr_ScalarDelete_141F9C490(BnetBufHolder10_Fam149* self, std::uint32_t flags) {
    if (self->buffer.capAndInlineFlag >= 0) {
        sub_14020B190(self->buffer.data, g_bnetDelTag_142BE49A0, -6, 0);
    }
    if ((flags & 1u) != 0) ::operator delete(self, 0x40u);
    return self;
}

// 0x14242DF00 (78B)
void* BnetStr_ScalarDelete_14242DF00(BnetBufHolder08_Fam149* self, std::uint32_t flags) {
    if (self->buffer.capAndInlineFlag >= 0) {
        sub_14020B190(self->buffer.data, g_bnetDelTag_142BE49A0, -6, 0);
    }
    if ((flags & 1u) != 0) ::operator delete(self, 0x40u);
    return self;
}
