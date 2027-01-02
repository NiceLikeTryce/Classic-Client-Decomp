#include "wow/ui.h"

extern "C" {
extern void sub_1408C5880(void* slot); // 0x1408c5880
extern void* sub_1414C1EA0(const char* name, uint64_t flags, void* ctx, uint32_t a4, uint32_t a5, uint8_t a6); // 0x1414c1ea0
extern void sub_1405B78A0(void* ctx); // 0x1405b78a0
extern void* sub_1414C2E90(void* mgr, const char* fallback); // 0x1414c2e90
extern void* g_texListVtbl_1425E5A90[]; // 0x1425e5a90
}

// 0x1418b3910 (213B) - ui_load_cooldown_texture
extern "C" void sub_1418B3910(void* /*self*/, void** outTex, void* mgr, const char* name, uint32_t highQuality) {
    if (*outTex != nullptr) {
        sub_1408C5880(outTex);
    }
    if (name == nullptr || name[0] == '\0') {
        return;
    }
    struct TexCtx { void* vtbl; void* head; void* tail; uint64_t pad; uint32_t zero; } ctx{};
    ctx.vtbl = g_texListVtbl_1425E5A90;
    ctx.head = &ctx.head;
    ctx.tail = &ctx.head;
    uint32_t flags = (highQuality == 1u) ? 0x821B1u : 0x82001u;
    *outTex = sub_1414C1EA0(name, flags, &ctx, 3u, 1u, 0u);
    sub_1405B78A0(&ctx);
    if (*outTex == nullptr) {
        *outTex = sub_1414C2E90(mgr, "cooldown");
    }
}
