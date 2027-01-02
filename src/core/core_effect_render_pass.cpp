#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct Float4 {
    float x;
    float y;
    float z;
    float w;
};

struct PassDesc {
    u8 kind; // +0x00
    u8 pad01[0x03];
    u16 mode; // +0x04
    u16 pad06;
};

struct EffectPipeline {
    u8 pad00[0x38];
    void* shaderHandle; // +0x38
};

struct EffectPassState {
    u8 pad00[0x3a8];
    EffectPipeline* pipeline; // +0x3a8
    void* drawCommand; // +0x3b0
    u8 pad3b8[0x50];
    void* textureA; // +0x408
    u64 pad410;
    void* textureB; // +0x418
};

struct CmdStreamVtable {
    u8 pad00[0x10];
    void (*bindShader)(void* self, u8 slot, u32 stage, void* shader, u8 flag); // +0x10
    u8 pad18[0x10];
    void (*setState)(void* self, u8 slot, u32 stage, u64 packedState); // +0x28
    u8 pad30[0x30];
    void (*bindTexture)(void* self, u32 stage, u32 unit, void* tex, u8 flag); // +0x60
    u8 pad68[0x20];
    void (*submitCmd)(void* self, void* cmd); // +0x88
    u8 pad90[0xc8];
    Float4* (*allocConstants)(void* self, u8 slot, u32 count, u32 byteSize); // +0x158
    void (*commitConstants)(void* self, u8 slot, u32 count); // +0x160
};

struct CmdStream {
    const CmdStreamVtable* vtable; // +0x00
};

extern "C" {
void* core_shader_get_variant(void* shaderHandle); // 0x1414c3ac0
float core_material_get_param(void* material); // 0x1414fb740
extern const float g_constOne; // 0x1425e4858
extern const float g_constScale; // 0x1425e96c8
}

} // namespace

// 0x1414A05C0 (371B)
extern "C" void core_effect_render_pass(EffectPassState* state, CmdStream* stream,
                                        void* material) {
    void* shader = core_shader_get_variant(state->pipeline->shaderHandle);
    stream->vtable->bindShader(stream, 2, 0, shader, 0);

    PassDesc desc{};
    desc.kind = 1;
    desc.mode = 0x8002u;
    u64 packedDesc = 0;
    *reinterpret_cast<PassDesc*>(&packedDesc) = desc;
    stream->vtable->setState(stream, 2, 0, packedDesc);

    stream->vtable->bindTexture(stream, 0, 0, state->textureA, 0);
    stream->vtable->bindTexture(stream, 0, 2, state->textureB, 0);

    const float matParam = core_material_get_param(material);
    Float4* cb = stream->vtable->allocConstants(stream, 2, 1, sizeof(Float4));
    *cb = Float4{g_constOne, matParam, 0.0f, g_constScale};
    stream->vtable->commitConstants(stream, 2, 1);

    stream->vtable->submitCmd(stream, state->drawCommand);
}

} // namespace core
} // namespace wow
