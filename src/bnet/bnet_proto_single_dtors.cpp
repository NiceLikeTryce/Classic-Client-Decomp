#include "wow/bnet.h"
#include <cstdint>
#include <new>

struct BnetProtoStr_Fam074 { void* buf; std::int64_t len; std::int64_t cap; };

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern BnetProtoStr_Fam074* g_emptyProtoString_142CB0408; // 0x142CB0408
extern void DataProto_ClearUnknownFields_14220F780(void* fields); // 0x14220F780
extern void DataProto_DestroyMessage_14220E020(void* msg); // 0x14220E020
extern void* g_protoSingleVtbl_142898B08; // 0x142898B08

// 0x141E66320 (110B)
void BnetProto_DestroySingle_141E66320(std::uint8_t* self) {
    auto* s = *reinterpret_cast<BnetProtoStr_Fam074**>(self + 0x18);
    *reinterpret_cast<void**>(self) = &g_protoSingleVtbl_142898B08;
    if (s != nullptr && s != g_emptyProtoString_142CB0408) {
        if (s->cap >= 0) {
            sub_14020B190(s->buf, ".D", -6, 0);
        }
        ::operator delete(s, 0x28);
    }
    DataProto_ClearUnknownFields_14220F780(self + 8);
    DataProto_DestroyMessage_14220E020(self);
}
