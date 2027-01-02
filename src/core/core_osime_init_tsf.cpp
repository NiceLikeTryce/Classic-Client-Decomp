// Clean Tier 1 core reconstruction: Win32 Text Services Framework (TSF) IME initialization.

#include "wow/core.h"

#include <cstdint>

using namespace wow;

struct ComBaseVtbl {
    u64 slot00;
    u64 slot08;
    u32 (*release)(void* self);
    i32 (*adviseSink)(void* self, const void* riid, void* sink, void* cookie);
};

struct TsfThreadMgrVtbl {
    i32 (*activate)(void* self, void* clientId);
    u8 pad08[0x68];
    i32 (*getDocumentMgr)(void* self, u32* outClientId, u32 flags);
};

struct TsfThreadMgr {
    const TsfThreadMgrVtbl* vtable;
};

struct ComObj {
    const ComBaseVtbl* vtable;
};

struct ImeUiSink {
    const void* vtblA;
    const void* vtblB;
    const void* vtblC;
    u32 refCount;
};

extern const u8 g_clsidTfThreadMgr[16];    // 0x1426D3D20
extern const u8 g_iidItfThreadMgr[16];     // 0x1427BDCB8
extern const u8 g_iidItfSource[16];        // 0x1427BDCC8
extern const u8 g_iidItfUiElemSink[16];    // 0x1427BDCD8
extern const u8 g_iidItfActiveLangSink[16];// 0x1427BDCE8
extern const char g_osImeSourceFile[];     // 0x1427BDD00
extern const void* g_imeSinkVtblA;         // 0x1427BDC48
extern const void* g_imeSinkVtblB;         // 0x1427BDC78
extern const void* g_imeSinkVtblC;         // 0x1427BDC98
extern u32 g_imeUiSinkCookie;              // 0x142BA75A8
extern u32 g_imeLangSinkCookie;            // 0x142BA75B4
extern TsfThreadMgr* g_tsfThreadMgr;       // 0x142F46148
extern ImeUiSink* g_imeUiSink;             // 0x142F46258
extern u8 g_imeDefaultReleaseFn[];         // 0x1411EA170

extern "C" i32 WinCoInitializeEx(void* reserved, u32 coInit);                                       // 0x1425D2070
extern "C" i32 WinCoCreateInstance(const void* clsid, void* outer, u32 ctx, const void* iid, void** out); // 0x1425D2098
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" i32 OsImeConfigureContext(u32 a, u32 b, u32 c);                                            // 0x1411EA2D0
extern "C" void OsImeDefaultReleaseSink(ImeUiSink* sink);                                             // 0x1411EA170

static inline u32 HashImeFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x1411EA510 (473B)
i32 OsImeInitTsf() {
    if (WinCoInitializeEx(nullptr, 2) < 0) { // COINIT_APARTMENTTHREADED
        return 0;
    }
    if (WinCoCreateInstance(
            g_clsidTfThreadMgr, nullptr, 1, g_iidItfThreadMgr,
            reinterpret_cast<void**>(&g_tsfThreadMgr)) < 0) {
        return 0;
    }

    u32 clientId = 0;
    if (g_tsfThreadMgr->vtable->getDocumentMgr(g_tsfThreadMgr, &clientId, 4) < 0) {
        return 0;
    }

    auto* sink = static_cast<ImeUiSink*>(
        w57a_AllocTagged(0x20, 0x22, g_osImeSourceFile, HashImeFile(g_osImeSourceFile + 1), 0xAB, 0));
    sink->vtblA = &g_imeSinkVtblA;
    sink->vtblB = &g_imeSinkVtblB;
    sink->vtblC = &g_imeSinkVtblC;
    sink->refCount = 1;
    g_imeUiSink = sink;

    ComObj* source = nullptr;
    using QueryInterfaceFn = i32 (*)(void*, const void*, void**);
    auto qi = reinterpret_cast<QueryInterfaceFn>(g_tsfThreadMgr->vtable->activate);
    if (qi(g_tsfThreadMgr, g_iidItfSource, reinterpret_cast<void**>(&source)) >= 0) {
        bool ok = false;
        if (source->vtable->adviseSink(source, g_iidItfUiElemSink, g_imeUiSink, &g_imeUiSinkCookie) >= 0) {
            void* subSink = (g_imeUiSink != nullptr) ? &g_imeUiSink->vtblB : nullptr;
            if (source->vtable->adviseSink(source, g_iidItfActiveLangSink, subSink, &g_imeLangSinkCookie) >= 0) {
                if (OsImeConfigureContext(0, 0, 0) != 0) {
                    ok = true;
                }
            }
        }
        source->vtable->release(source);
        if (ok) {
            return 1;
        }
    }

    auto* cur = reinterpret_cast<ComObj*>(g_imeUiSink);
    if (reinterpret_cast<void*>(cur->vtable->release) == g_imeDefaultReleaseFn) {
        OsImeDefaultReleaseSink(g_imeUiSink);
    } else {
        cur->vtable->release(cur);
    }
    g_imeUiSink = nullptr;
    return 0;
}
