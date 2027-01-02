// Clean Tier 1 data reconstruction: client subsystems and main worker thread startup.

#include "wow/data.h"

#include <cstdint>

using namespace wow;

struct StartupWorkerCtx {
    u64 threadHandle;
    u64 waitState;
    u64 unused10;
    u8 syncObj[8];
};

struct StartupTaskObj {
    const void* vtable;
    u64 params[4];
    u32 priority;
    u32 pad2C;
    void* entryFn;
    StartupWorkerCtx* owner;
};

struct LocalThreadState {
    u64 handle;
    volatile u64 activeFlag;
    u64 reserved;
};

extern void* g_startupCbSlotA;               // 0x142F301A8
extern void* g_startupCbSlotB;               // 0x142F2F7F8
extern void* g_startupCbSlotC;               // 0x142F2FCD0
extern void* g_startupSystemHandle;          // 0x142C90210
extern StartupWorkerCtx* g_startupWorker;    // 0x142C93F78
extern const char g_startupCtxFile[];        // 0x1425E8A20
extern const char g_startupTaskFile[];       // 0x1425E8A90
extern const void* g_startupTaskVtable;      // 0x1425E8A80
extern u8 g_startupCbFnA[];                  // 0x14167A910
extern u8 g_startupCbFnB[];                  // 0x14023D220
extern u8 g_startupCbFnC[];                  // 0x14023D170
extern u8 g_startupCbFnD[];                  // 0x1402B97E0
extern u8 g_startupCbFnE[];                  // 0x1409BCB00
extern u8 g_startupThreadProc[];             // 0x14023D630
extern u8 g_startupThreadTrampoline[];       // 0x140245190

extern "C" void StartupInitSub0();                                                                    // 0x140574100
extern "C" void StartupInitSub1();                                                                    // 0x1414C90C0
extern "C" void StartupInitSub2();                                                                    // 0x140239900
extern "C" void StartupInitSub3();                                                                    // 0x14024BC50
extern "C" void client_register_core_cvars_14024AFF0();                                               // 0x14024AFF0
extern "C" void StartupInitSub4();                                                                    // 0x1415168D0
extern "C" void StartupInitSub5();                                                                    // 0x140214000
extern "C" void StartupInitSub6();                                                                    // 0x140234400
extern "C" void StartupRegisterHandlerA(void* fn);                                                    // 0x14095FEA0
extern "C" void StartupInitFlagA(u32 flag);                                                           // 0x14095EF20
extern "C" void StartupInitSub7();                                                                    // 0x140859A80
extern "C" void StartupInitFlagB(u32 flag);                                                           // 0x141548D10
extern "C" void guard_check_icall_nop_1401fe520(); // 0x1401FF120
static inline void Adapt_StartupNoop() { guard_check_icall_nop_1401fe520(); }
extern "C" void StartupInitSub8();                                                                    // 0x14097EF70
extern "C" void StartupInitSub9();                                                                    // 0x141349470
extern "C" void StartupInitSub10();                                                                   // 0x14099C370
extern "C" void StartupRegisterHandlerB(void* fn);                                                    // 0x141C39300
extern "C" void StartupRegisterHandlerC(void* fn);                                                    // 0x141C392F0
extern "C" void* presence_get_ctx_1402babb0(); // 0x1402BB7B0
extern "C" void StartupAttachDispatchFn(void* obj, void* fn);                                         // 0x1402BCE70
extern "C" void DBCacheRegisterInstances();                                                           // 0x1406DED90
extern "C" void StartupInitSub11();                                                                   // 0x1406ECF60
extern "C" void StartupInitSub12();                                                                   // 0x1419E2C20
extern "C" void StartupInitFlagC(u32 flag);                                                           // 0x14097B730
extern "C" void StartupInitSub13();                                                                   // 0x14099D330
extern "C" void* w93c_m_alloc_141a4de60(i32 a, i32 b, u64 z); // 0x141A4DE60
static inline void* Adapt_StartupAllocSystemObj(u32 _a0, u32 _a1, u32 _a2) { return w93c_m_alloc_141a4de60(static_cast<i32>(_a0), static_cast<i32>(_a1), static_cast<u64>(_a2)); }
extern "C" void StartupInitSub14();                                                                   // 0x14026DCC0
extern "C" void StartupInitSub15();                                                                   // 0x140249770
extern "C" void StartupInitSub16();                                                                   // 0x1419E3F50
extern "C" void StartupInitSub17();                                                                   // 0x1409DF4E0
extern "C" void StartupInitSub18();                                                                   // 0x141257750
extern "C" void StartupInitSub19();                                                                   // 0x141272F60
extern "C" void StartupInitSub20();                                                                   // 0x1416703F0
extern "C" bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
static inline void Adapt_StartupInitSub21() { aurora_fs_available_14020a9a0(); }
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void StartupInitSyncObj(void* syncObj, i32 a, i32 b);                                      // 0x140211230
extern "C" void w93e_thr_start_1404e1a10(void* thr, void* fn, void* arg, u32 stack_sz); // 0x1404E1A10
static inline void Adapt_StartupLaunchThread(LocalThreadState* a0, void* a1, StartupTaskObj* a2, u32 a3) { w93e_thr_start_1404e1a10(a0, a1, a2, a3); }
extern "C" bool tel_ctx_has_cap_140376e60(const void* ctx); // 0x140377A60
static inline u8 Adapt_StartupIsThreadJoinable(const void* _a0) { return static_cast<u8>(tel_ctx_has_cap_140376e60(_a0)); }
extern "C" void StartupAbort();                                                                       // 0x14051C51C

static inline u32 HashStartupFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x14023D370 (691B)
void InitializeClientCoreSubsystems() {
    StartupInitSub0();
    StartupInitSub1();
    StartupInitSub2();
    StartupInitSub3();
    client_register_core_cvars_14024AFF0();
    StartupInitSub4();
    StartupInitSub5();
    StartupInitSub6();
    StartupRegisterHandlerA(g_startupCbFnC);
    StartupInitFlagA(0);
    StartupInitSub7();
    StartupInitFlagB(0);
    Adapt_StartupNoop();
    StartupInitSub8();
    StartupInitSub9();

    g_startupCbSlotA = g_startupCbFnA;
    g_startupCbSlotB = g_startupCbFnB;
    g_startupCbSlotC = g_startupCbFnB;
    Adapt_StartupNoop();
    StartupInitSub10();
    StartupRegisterHandlerB(g_startupCbFnD);
    StartupRegisterHandlerC(g_startupCbFnE);
    StartupAttachDispatchFn(presence_get_ctx_1402babb0(), reinterpret_cast<void*>(&guard_check_icall_nop_1401fe520));
    Adapt_StartupNoop();
    DBCacheRegisterInstances();
    StartupInitSub11();
    StartupInitSub12();
    StartupInitFlagC(0);
    StartupInitSub13();
    g_startupSystemHandle = Adapt_StartupAllocSystemObj(8, 6, 0);
    StartupInitSub14();
    StartupInitSub15();
    StartupInitSub16();
    StartupInitSub17();
    StartupInitSub18();
    StartupInitSub19();
    StartupInitSub20();
    Adapt_StartupInitSub21();

    auto* worker = static_cast<StartupWorkerCtx*>(
        w57a_AllocTagged(0x20, 3, g_startupCtxFile, HashStartupFile(g_startupCtxFile + 1), 0x10C, 0));
    worker->threadHandle = 0;
    worker->waitState = 0;
    worker->unused10 = 0;
    StartupInitSyncObj(worker->syncObj, 1, 0);

    LocalThreadState local{};
    u64 initStack = 0x100000;
    auto* task = static_cast<StartupTaskObj*>(
        blz_alloc_tagged_14020a0e0(0x48, 0x0B, g_startupTaskFile, HashStartupFile(g_startupTaskFile + 1), 0xEB));
    if (task != nullptr) {
        task->vtable = &g_startupTaskVtable;
        task->params[0] = 0;
        task->params[1] = 0;
        task->params[2] = 0;
        task->params[3] = initStack;
        task->priority = 4;
        task->entryFn = g_startupThreadProc;
        task->owner = worker;
    }

    Adapt_StartupLaunchThread(&local, g_startupThreadTrampoline, task, static_cast<u32>(task->params[3]));
    if (Adapt_StartupIsThreadJoinable(worker) != 0) {
        StartupAbort();
    }
    worker->threadHandle = local.handle;
    local.handle = 0;
    if (Adapt_StartupIsThreadJoinable(&local) != 0) {
        StartupAbort();
    }
    while (local.activeFlag != 0) {
    }
    g_startupWorker = worker;
}
