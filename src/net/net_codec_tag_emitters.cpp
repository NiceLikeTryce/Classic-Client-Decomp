#include "wow/net.h"

#include <cstdint>

extern "C" {
// 0x1405B9110
void NetCodec_WriteTag(void* stream, std::uint32_t tag);
// 0x140C5EA10
bool NetCodec_WriteFieldA(void* field, void* stream);
// 0x1424EEBD0
bool NetCodec_WriteFieldB(void* field, void* stream);
// 0x1424EEC10
bool NetCodec_WriteFieldC(void* field, void* stream);
} // extern "C"

namespace {
struct NetFieldWrapper {
    std::uint8_t pad00[0x20];
    std::uint8_t payload[1];
};
} // namespace

// 0x1424C5BE0 (57B)
bool NetCodec_EmitField_1424C5BE0(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A2Eu);
    return NetCodec_WriteFieldA(self->payload, stream);
}

// 0x1424C6010 (57B)
bool NetCodec_EmitField_1424C6010(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A0Bu);
    return NetCodec_WriteFieldC(self->payload, stream);
}

// 0x1424C6050 (57B)
bool NetCodec_EmitField_1424C6050(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A0Au);
    return NetCodec_WriteFieldC(self->payload, stream);
}

// 0x1424C60D0 (57B)
bool NetCodec_EmitField_1424C60D0(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A0Cu);
    return NetCodec_WriteFieldC(self->payload, stream);
}

// 0x1424C6110 (57B)
bool NetCodec_EmitField_1424C6110(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A22u);
    return NetCodec_WriteFieldC(self->payload, stream);
}

// 0x1424C6150 (57B)
bool NetCodec_EmitField_1424C6150(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A0Eu);
    return NetCodec_WriteFieldB(self->payload, stream);
}

// 0x1424C61D0 (57B)
bool NetCodec_EmitField_1424C61D0(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A34u);
    return NetCodec_WriteFieldB(self->payload, stream);
}

// 0x1424C6210 (57B)
bool NetCodec_EmitField_1424C6210(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A35u);
    return NetCodec_WriteFieldB(self->payload, stream);
}

// 0x1424C6310 (57B)
bool NetCodec_EmitField_1424C6310(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A37u);
    return NetCodec_WriteFieldB(self->payload, stream);
}

// 0x1424C6350 (57B)
bool NetCodec_EmitField_1424C6350(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x39EAu);
    return NetCodec_WriteFieldA(self->payload, stream);
}

// 0x1424C6790 (57B)
bool NetCodec_EmitField_1424C6790(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A07u);
    return NetCodec_WriteFieldA(self->payload, stream);
}

// 0x1424C6F90 (57B)
bool NetCodec_EmitField_1424C6F90(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x39ECu);
    return NetCodec_WriteFieldA(self->payload, stream);
}

// 0x1424C6FD0 (57B)
bool NetCodec_EmitField_1424C6FD0(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x39EDu);
    return NetCodec_WriteFieldA(self->payload, stream);
}

// 0x1424C7010 (57B)
bool NetCodec_EmitField_1424C7010(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x39E6u);
    return NetCodec_WriteFieldA(self->payload, stream);
}

// 0x1424C70D0 (57B)
bool NetCodec_EmitField_1424C70D0(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x39E9u);
    return NetCodec_WriteFieldA(self->payload, stream);
}

// 0x1424C7110 (57B)
bool NetCodec_EmitField_1424C7110(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x39FBu);
    return NetCodec_WriteFieldA(self->payload, stream);
}

// 0x1424C7330 (57B)
bool NetCodec_EmitField_1424C7330(void* selfPtr, void* stream) {
    auto* self = reinterpret_cast<NetFieldWrapper*>(selfPtr);
    NetCodec_WriteTag(stream, 0x3A06u);
    return NetCodec_WriteFieldA(self->payload, stream);
}
