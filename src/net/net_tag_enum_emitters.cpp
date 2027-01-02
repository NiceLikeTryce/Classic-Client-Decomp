#include "wow/net.h"
#include <cstdint>

extern void NetCodec_EmitTag_140291C30(void* writer, std::uint32_t tag); // 0x140291C30
extern void NetCodec_EmitTag_141C00C60(void* writer, std::uint32_t tag); // 0x141C00C60
extern void NetCodec_EmitEnum_14250DC40(void* writer, std::uint32_t val); // 0x14250DC40
extern void NetCodec_EmitEnum_14250DEA0(void* writer, std::uint32_t val); // 0x14250DEA0
extern void NetCodec_EmitEnum_14250DF20(void* writer, std::uint32_t val); // 0x14250DF20

// 0x14250C670 (49B)
void NetCodec_WriteTaggedEnum_14250C670(std::uint8_t* ctx, std::uint32_t val) {
    void* writer = ctx + 0x30;
    NetCodec_EmitTag_141C00C60(writer, 6u);
    NetCodec_EmitEnum_14250DC40(writer, val);
}

// 0x14250C6B0 (49B)
void NetCodec_WriteTaggedEnum_14250C6B0(std::uint8_t* ctx, std::uint32_t val) {
    void* writer = ctx + 0x30;
    NetCodec_EmitTag_141C00C60(writer, 6u);
    NetCodec_EmitEnum_14250DF20(writer, val);
}

// 0x14250C730 (49B)
void NetCodec_WriteTaggedEnum_14250C730(std::uint8_t* ctx, std::uint32_t val) {
    void* writer = ctx + 0x30;
    NetCodec_EmitTag_141C00C60(writer, 6u);
    NetCodec_EmitEnum_14250DEA0(writer, val);
}

// 0x14250CFC0 (49B)
void NetCodec_WriteTaggedEnum_14250CFC0(std::uint8_t* ctx, std::uint32_t val) {
    void* writer = ctx + 0x30;
    NetCodec_EmitTag_140291C30(writer, 6u);
    NetCodec_EmitEnum_14250DC40(writer, val);
}

// 0x14250D000 (49B)
void NetCodec_WriteTaggedEnum_14250D000(std::uint8_t* ctx, std::uint32_t val) {
    void* writer = ctx + 0x30;
    NetCodec_EmitTag_140291C30(writer, 6u);
    NetCodec_EmitEnum_14250DF20(writer, val);
}

// 0x14250D080 (49B)
void NetCodec_WriteTaggedEnum_14250D080(std::uint8_t* ctx, std::uint32_t val) {
    void* writer = ctx + 0x30;
    NetCodec_EmitTag_140291C30(writer, 6u);
    NetCodec_EmitEnum_14250DEA0(writer, val);
}
