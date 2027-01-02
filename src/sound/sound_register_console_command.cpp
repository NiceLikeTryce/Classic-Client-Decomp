// 0x1415833B0 (383B) - Sound_RegisterConsoleCommand  [real=0x1415833B0]
#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

namespace {

struct SoundCmdDef {
    SoundCmdDef* next;
    SoundCmdDef** prev;
    uint32_t flags;
    uint32_t category;
    char name[32];
    uint32_t nameLen;
    uint32_t minArgs;
    uint32_t maxArgs;
    uint32_t pad44;
    void* handler;
    uint32_t helpId;
    uint32_t pad54;
    const char* helpText;
    uint64_t extra60;
    uint32_t activeMinArgs;
    uint32_t pad6C;
};
static_assert(sizeof(SoundCmdDef) == 0x70, "SoundCmdDef size");
static_assert(offsetof(SoundCmdDef, name) == 0x18, "name offset");
static_assert(offsetof(SoundCmdDef, nameLen) == 0x38, "nameLen offset");
static_assert(offsetof(SoundCmdDef, minArgs) == 0x3C, "minArgs offset");
static_assert(offsetof(SoundCmdDef, maxArgs) == 0x40, "maxArgs offset");
static_assert(offsetof(SoundCmdDef, handler) == 0x48, "handler offset");
static_assert(offsetof(SoundCmdDef, helpId) == 0x50, "helpId offset");
static_assert(offsetof(SoundCmdDef, helpText) == 0x58, "helpText offset");
static_assert(offsetof(SoundCmdDef, activeMinArgs) == 0x68, "activeMinArgs offset");

struct SoundCmdList {
    SoundCmdDef* head;
    SoundCmdDef* tail;
};

extern "C" {
extern SoundCmdList g_soundCmdListPrimary;
extern SoundCmdList g_soundCmdListSecondary;
extern uint32_t g_soundCmdDirtyFlag;
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
}

static void AppendCmdNode(SoundCmdList* list, SoundCmdDef* node) {
    SoundCmdDef* oldTail = list->tail;
    node->next = oldTail;
    node->prev = oldTail->prev;
    oldTail->prev = reinterpret_cast<SoundCmdDef**>(node);
    list->tail = node;
}

}  // namespace

void Sound_RegisterConsoleCommand(
    uint32_t flags,
    uint32_t category,
    const char* name,
    void* handler,
    uint32_t helpId,
    uint32_t minArgs,
    uint32_t maxArgs,
    const char* helpText) {
    const char* src = (name != nullptr) ? name : "";
    uint32_t nameLen = 0;
    while (src[nameLen] != '\0') {
        ++nameLen;
    }

    uint32_t scopeFlags = flags & 0x03000000u;
    SoundCmdDef* node = static_cast<SoundCmdDef*>(sub_14020B0A0(
        sizeof(SoundCmdDef),
        8u,
        ".?AV?$TSList@UCMDDEF@@V?$TSGetLink@UCMDDEF@@@@$07@@",
        -2,
        8u));
    node->next = nullptr;
    node->prev = nullptr;

    if (scopeFlags == 0) {
        AppendCmdNode(&g_soundCmdListPrimary, node);
    } else {
        AppendCmdNode(&g_soundCmdListSecondary, node);
    }

    for (size_t i = 0; i < 31; ++i) {
        char ch = src[i];
        node->name[i] = ch;
        if (ch == '\0') {
            break;
        }
    }
    node->name[31] = '\0';

    node->helpId = helpId;
    node->flags = flags;
    node->maxArgs = maxArgs;
    node->helpText = helpText;
    node->category = category;
    node->nameLen = nameLen;
    node->handler = handler;
    node->minArgs = minArgs;

    if ((flags & 0x00030001u) == 1u) {
        node->activeMinArgs = minArgs;
    } else {
        node->activeMinArgs = 0;
        node->pad6C = 0;
    }

    if (scopeFlags == 0x01000000u) {
        g_soundCmdDirtyFlag = 1;
    }
}
