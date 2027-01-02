#include "wow/core.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct AgentCommObj {
    void* vtbl;           // +0x00
    void* listHead;       // +0x08
    void* listTail;       // +0x10
    u64 listCount;        // +0x18
    u8 pad20[0x218];
    u16 state238;         // +0x238
    u8 pad23A[0x06];
    char* strA_ptr;       // +0x240
    u64 strA_len;         // +0x248
    u64 strA_cap;         // +0x250
    char strA_inline[0x28];// +0x258
    u64 queueHead;        // +0x280
    u64 queueTail;        // +0x288
    u64 queueCap;         // +0x290
    u64 queueCount;       // +0x298
    u64 pad2A0;           // +0x2A0
    u64 lastEventMs;      // +0x2A8
    u32 retryCount;       // +0x2B0
    u32 pad2B4;
    u64 eventHandle;      // +0x2B8
    u8 pad2C0[0x20];
    u32 mode2E0;          // +0x2E0
    u32 pad2E4;
    u8 subObj[0x700];     // +0x2E8..+0x9E7
    u8 pad9E8[0x18];      // +0x9E8..+0x9FF
    char* strB_ptr;       // +0xA00
    u64 strB_len;         // +0xA08
    u64 strB_cap;         // +0xA10
    char strB_inline[0x28];// +0xA18
    u64 timeoutVal;       // +0xA40
};

struct AgentCommVtbl {
    void (*Destroy)(void* self, u32 freeFlag);
};

extern void* g_agent_comm_vtbl_1425f23a0;
extern void* g_agent_comm_log_142ca98f8;
extern AgentCommObj* g_agent_comm_singleton_142ca98d0;
extern const char g_agent_comm_log_name_1425f23e0[];
extern const char g_agent_comm_init_msg_1425f23f0[];
extern const char g_agent_comm_alloc_file_1425f2420[];

extern "C" void w96e_cs_log_open_14020e4d0(const char* path, std::uint32_t flags, void** out); // 0x14020E4D0
extern "C" void w97j_printf_140211450(const char* fmt, ...); // 0x140212050
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w94i_ev_close_c_1404e1f30(u64*); // 0x1404E1F30
extern "C" void agent_subobj_init_141c3fcb0(void* sub); // 0x141C3FCB0
extern "C" i32 agent_comm_start_1402b3410(AgentCommObj* self, u32 mode, const char* endpoint); // 0x1402B3410

static u32 Fnv1aFile(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x1402B411F (415B) - CoreAgentCommInit
i32 CoreAgentCommInit(const char* endpoint) {
    if (!endpoint || endpoint[0] == '\0') {
        return 0;
    }

    w96e_cs_log_open_14020e4d0(g_agent_comm_log_name_1425f23e0, 0, &g_agent_comm_log_142ca98f8);
    w97j_printf_140211450(g_agent_comm_init_msg_1425f23f0, endpoint);

    const u32 hash = Fnv1aFile(g_agent_comm_alloc_file_1425f2420);
    auto* obj = static_cast<AgentCommObj*>(
        w57a_AllocTagged(0xA48u, 3u, g_agent_comm_alloc_file_1425f2420, hash, 0xE4, 0));

    obj->vtbl = g_agent_comm_vtbl_1425f23a0;
    obj->listHead = &obj->listHead;
    obj->listTail = &obj->listHead;
    obj->listCount = 0;
    obj->state238 = 0;
    obj->strA_ptr = obj->strA_inline;
    obj->strA_len = 0;
    obj->strA_cap = 0x8000000000000020ULL;
    obj->strA_inline[0] = '\0';
    obj->queueHead = 0;
    obj->queueTail = 0;
    obj->queueCap = 0;
    obj->queueCount = 0;
    obj->lastEventMs = 0;
    obj->retryCount = 0;
    w94i_ev_close_c_1404e1f30(&obj->eventHandle);
    obj->mode2E0 = 4u;
    agent_subobj_init_141c3fcb0(obj->subObj);
    for (int i = 0; i < 0x18; ++i) {
        obj->pad9E8[i] = 0;
    }
    obj->strB_ptr = obj->strB_inline;
    obj->strB_len = 0;
    obj->strB_cap = 0x8000000000000020ULL;
    obj->strB_inline[0] = '\0';
    obj->timeoutVal = 0x3EA8F5C3u;

    g_agent_comm_singleton_142ca98d0 = obj;
    if (agent_comm_start_1402b3410(obj, 0, endpoint) != 0) {
        return 1;
    }

    if (g_agent_comm_singleton_142ca98d0) {
        auto* vtbl = static_cast<AgentCommVtbl*>(g_agent_comm_singleton_142ca98d0->vtbl);
        vtbl->Destroy(g_agent_comm_singleton_142ca98d0, 1u);
    }
    g_agent_comm_singleton_142ca98d0 = nullptr;
    return 0;
}

} // namespace wow
