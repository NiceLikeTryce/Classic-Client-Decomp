#include "wow/data.h"
#include <cstdint>
#include <new>

struct DataOwnedString_Fam013 {
    void* buffer;
    std::int64_t length;
    std::int64_t capacity;
};

struct DataProtoMsgPair20_Fam013 {
    void* vtbl;
    std::uint8_t baseFields[0x18];
    DataOwnedString_Fam013* fieldA; // +0x20
    DataOwnedString_Fam013* fieldB; // +0x28
};

struct DataProtoMsgPair18_Fam013 {
    void* vtbl;
    std::uint8_t baseFields[0x10];
    DataOwnedString_Fam013* fieldA; // +0x18
    DataOwnedString_Fam013* fieldB; // +0x20
};

extern void* g_protoVtbl_1428B7F10;       // 0x1428B7F10
extern void* g_protoVtbl_1428BA020;       // 0x1428BA020
extern void* g_protoVtbl_1428B9EF0;       // 0x1428B9EF0
extern void* g_protoVtbl_14291B070;       // 0x14291B070
extern DataOwnedString_Fam013* g_emptyProtoString_142CB0408; // 0x142CB0408

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void DataProto_ClearUnknownFields_14220F780(void* fields);                               // 0x14220F780
extern void DataProto_DestroyMessage_14220E020(void* msg);                                      // 0x14220E020

static void ReleaseProtoString(DataOwnedString_Fam013* s) {
    if (s == nullptr || s == g_emptyProtoString_142CB0408) {
        return;
    }
    if (s->capacity >= 0) {
        sub_14020B190(s->buffer, ".D", -6, 0);
    }
    ::operator delete(s, 0x28);
}

static void DestroyProtoPair(void* self, void* vtbl, DataOwnedString_Fam013* a, DataOwnedString_Fam013* b) {
    *reinterpret_cast<void**>(self) = vtbl;
    ReleaseProtoString(a);
    ReleaseProtoString(b);
    DataProto_ClearUnknownFields_14220F780(static_cast<std::uint8_t*>(self) + 8);
    DataProto_DestroyMessage_14220E020(self);
}

// 0x141F48EF0 (176B)
void DataProto_DestroyMsg_141F48EF0(DataProtoMsgPair20_Fam013* self) {
    DestroyProtoPair(self, &g_protoVtbl_1428B7F10, self->fieldA, self->fieldB);
}

// 0x141F5CA70 (176B)
void DataProto_DestroyMsg_141F5CA70(DataProtoMsgPair18_Fam013* self) {
    DestroyProtoPair(self, &g_protoVtbl_1428BA020, self->fieldA, self->fieldB);
}

// 0x141F5CBA0 (176B)
void DataProto_DestroyMsg_141F5CBA0(DataProtoMsgPair18_Fam013* self) {
    DestroyProtoPair(self, &g_protoVtbl_1428B9EF0, self->fieldA, self->fieldB);
}

// 0x1421E57C0 (176B)
void DataProto_DestroyMsg_1421E57C0(DataProtoMsgPair20_Fam013* self) {
    DestroyProtoPair(self, &g_protoVtbl_14291B070, self->fieldA, self->fieldB);
}
