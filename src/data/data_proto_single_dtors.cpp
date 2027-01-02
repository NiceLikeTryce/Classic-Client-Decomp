#include "wow/data.h"
#include <cstdint>
#include <new>

struct DataProtoStr_Fam074 {
    void* buf;
    std::int64_t len;
    std::int64_t cap;
};

struct DataProtoSingleMsg_Fam074 {
    void* vtbl;
    std::uint8_t unknownFields[0x10]; // +0x08
    DataProtoStr_Fam074* strField;    // +0x18
};

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern DataProtoStr_Fam074* g_emptyProtoString_142CB0408; // 0x142CB0408
extern void DataProto_ClearUnknownFields_14220F780(void* fields); // 0x14220F780
extern void DataProto_DestroyMessage_14220E020(void* msg); // 0x14220E020
extern void* g_protoSingleVtbl_14291AFD8; // 0x14291AFD8
extern void* g_protoSingleVtbl_14291B238; // 0x14291B238
extern void* g_protoSingleVtbl_14291B108; // 0x14291B108

static void DestroySingleProtoMsg(DataProtoSingleMsg_Fam074* self, void* vtbl) {
    DataProtoStr_Fam074* s = self->strField;
    self->vtbl = vtbl;
    if (s != nullptr && s != g_emptyProtoString_142CB0408) {
        if (s->cap >= 0) {
            sub_14020B190(s->buf, ".D", -6, 0);
        }
        ::operator delete(s, 0x28);
    }
    DataProto_ClearUnknownFields_14220F780(self->unknownFields);
    DataProto_DestroyMessage_14220E020(self);
}

// 0x1421E5670 (110B)
void DataProto_DestroySingle_1421E5670(DataProtoSingleMsg_Fam074* self) {
    DestroySingleProtoMsg(self, &g_protoSingleVtbl_14291AFD8);
}

// 0x1421E56E0 (110B)
void DataProto_DestroySingle_1421E56E0(DataProtoSingleMsg_Fam074* self) {
    DestroySingleProtoMsg(self, &g_protoSingleVtbl_14291B238);
}

// 0x1421E5750 (110B)
void DataProto_DestroySingle_1421E5750(DataProtoSingleMsg_Fam074* self) {
    DestroySingleProtoMsg(self, &g_protoSingleVtbl_14291B108);
}
