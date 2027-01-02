#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_141967700(void*); // 0x141967700
extern void sub_141A3A3A0(void*, void*); // 0x141A3A3A0
extern void sub_141A3ABB0(void*, uint64_t, uint64_t, void*); // 0x141A3ABB0
extern int sub_141A3B660(void*, uint64_t*); // 0x141A3B660
extern uint8_t g_data_142C3C710[]; // 0x142C3C710
}

namespace wow {

struct AnimBlendDef_w340 {
    uint8_t  pad00[0x30];
    uint64_t q30[2]; // +0x30
    uint64_t q40[2]; // +0x40
    uint64_t key50;  // +0x50
};

struct AnimBlendNode_w340 {
    uint8_t             pad00[0x18];
    AnimBlendDef_w340*  def;  // +0x18
    AnimBlendNode_w340* next; // +0x20
};

struct AnimCmd_w340 {
    uint32_t kind;     // +0x00
    uint32_t pad04;
    uint64_t arg8;     // +0x08
    uint64_t key10;    // +0x10
    uint8_t  data18[0x58];
    uint64_t guid70;   // +0x70
    uint64_t guid78;   // +0x78
};
static_assert(sizeof(AnimCmd_w340) == 0x80, "AnimCmd_w340");

struct AnimState_w340 {
    uint8_t             pad00[0x30];
    AnimBlendNode_w340* head;  // +0x30
    uint32_t            count; // +0x38
    uint32_t            pad3C;
    AnimCmd_w340*       cmds;  // +0x40
    uint32_t            cap;   // +0x48
};
static_assert(offsetof(AnimState_w340, head) == 0x30, "head");
static_assert(offsetof(AnimState_w340, cmds) == 0x40, "cmds");
static_assert(offsetof(AnimState_w340, cap) == 0x48, "cap");

struct BlendReq_w340 {
    uint64_t q00[2];
    uint64_t q10[2];
    uint64_t q20;
    uint32_t d28;
    uint32_t d2C;
    uint8_t  pad30[0x10];
    uint32_t d40;
    uint32_t pad44[3];
    uint32_t d50;
};

// 0x141A3A7F0 (509B) - AnimState_FlushCommands
void AnimState_FlushCommands_w340(AnimState_w340* self) {
    using CreateFn    = void(__fastcall*)(AnimState_w340*, uint64_t, uint64_t, void*);
    using RemoveFn    = void(__fastcall*)(AnimState_w340*, AnimBlendNode_w340*);
    using MatchGuidFn = int(__fastcall*)(AnimBlendDef_w340*, uint64_t*);
    using InitDefFn   = void(__fastcall*)(void*);
    using SMemFreeFn  = void(__fastcall*)(void*, const char*, int, int);

    for (uint32_t i = 0; i < self->count; ++i) {
        AnimCmd_w340* cmd = &self->cmds[i];
        if (cmd->kind == 1u) {
            reinterpret_cast<CreateFn>(&sub_141A3ABB0)(self, cmd->arg8, cmd->key10, cmd->data18);
        } else if (cmd->kind == 2u) {
            if (static_cast<uint8_t>(cmd->guid78 >> 0x3A) != 0) {
                AnimBlendNode_w340* n = self->head;
                while (n) {
                    if (reinterpret_cast<MatchGuidFn>(&sub_141A3B660)(n->def, &cmd->guid70) != 0) {
                        break;
                    }
                    n = n->next;
                }
                if (!n) continue;
            }
            AnimBlendNode_w340* tail = self->head;
            if (!tail) continue;
            while (tail->next) {
                tail = tail->next;
            }
            AnimBlendDef_w340* def = tail->def;
            if (!def || def->key50 == 0) {
                continue;
            }
            uint64_t saved0[2]{ def->q30[0], def->q30[1] };
            uint64_t saved1[2]{ def->q40[0], def->q40[1] };
            uint64_t key = def->key50;
            reinterpret_cast<RemoveFn>(&sub_141A3A3A0)(self, nullptr);

            BlendReq_w340 req{};
            reinterpret_cast<InitDefFn>(&sub_141967700)(&req.d2C);
            req.q00[0] = saved0[0];
            req.q00[1] = saved0[1];
            req.q10[0] = saved1[0];
            req.q10[1] = saved1[1];
            req.d40    = 0;
            req.d50    = 0;
            reinterpret_cast<CreateFn>(&sub_141A3ABB0)(self, 0, key, &req);
        } else if (cmd->kind == 3u) {
            AnimBlendNode_w340* found = self->head;
            if (found) {
                for (AnimBlendNode_w340* n = self->head; n; n = n->next) {
                    if (n->def->key50 == cmd->key10) {
                        found = n->next;
                    }
                }
                reinterpret_cast<RemoveFn>(&sub_141A3A3A0)(self, found);
            }
        }
    }

    if (self->cmds) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            self->cmds, reinterpret_cast<const char*>(g_data_142C3C710), -2, 0);
        self->cap   = 0;
        self->count = 0;
        self->cmds  = nullptr;
    }
}

} // namespace wow
