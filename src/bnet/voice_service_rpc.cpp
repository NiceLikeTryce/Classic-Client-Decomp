// WoW Classic 1.14.2 Battle.net VoiceService RPC Registration Constructor (Tier 3/4 BNet).
// Rebuilds VoiceService.rpc ctor: IDA 0x141A437E0 -> REAL_VA 0x141A443E0 (5,314B, prot=0).
#include "wow/voice_service_rpc.h"

namespace wow {

extern "C" {
    extern void* g_voice_service_vtbl_14282CE00;
    extern void* g_rpc_vtbl_14282D0B8;
    extern void* g_rpc_vtbl_14282D0E8;
    extern void* g_rpc_vtbl_14282D118;
    extern void* g_rpc_vtbl_14282D148;

    void* rpc_alloc_14020A0E0(u64 size, u32 align, const char* file, u32 hash, i32 line);
    void  rpc_register_14036A810(u32 method_hash, VoiceRpcHandlerNode** node_ref);

    void rpc_fn_140A03EDC();
    void rpc_fn_140A03EE4();
    void rpc_fn_140A03EEC();
    void rpc_fn_140A03EF4();
    void rpc_fn_140A03EFC();
    void rpc_fn_1403F4108();
    void rpc_fn_1403F4110();
    void rpc_fn_140A03F04();
    void rpc_fn_1403F4118();
    void rpc_fn_140A03F0C();
    void rpc_fn_140A03F14();
    void rpc_fn_140A03F1C();
    void rpc_fn_140A03F24();
    void rpc_fn_141A46610();
    void rpc_fn_1403F4120();
    void rpc_fn_141A46618();
    void rpc_fn_141A46624();
    void rpc_fn_141A46630();
    void rpc_fn_141A4663C();
    void rpc_fn_141A46648();
    void rpc_fn_1403F412C();
    void rpc_fn_141A46654();
    void rpc_fn_141A46660();
    void rpc_fn_1403F4138();
    void rpc_fn_1403F4144();
    void rpc_fn_141A4666C();
    void rpc_fn_141A46678();
    void rpc_fn_141A46684();
    void rpc_fn_141A46690();
    void rpc_fn_1403F4150();
    void rpc_fn_1403F40D8();
    void rpc_fn_141A46598();
    void rpc_fn_141A465A4();
    void rpc_fn_141A465B0();
    void rpc_fn_141A465BC();
    void rpc_fn_141A465C8();
    void rpc_fn_141A465D4();
    void rpc_fn_141A465E0();
    void rpc_fn_141A465EC();
    void rpc_fn_141A465F8();
    void rpc_fn_141A46604();
}

namespace {

constexpr const char* kVoiceRpcSource =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\VoiceAutoCode\\VoiceService.rpc.cpp";

struct VoiceRpcEntry {
    u32   method_hash;
    void* vtable;
    void* callback;
    i32   line;
};

__forceinline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

__forceinline void register_rpc(VoiceRpcService* self, u32 method_hash, void* vtbl, void* cb, i32 line) noexcept {
    auto* node = static_cast<VoiceRpcHandlerNode*>(
        rpc_alloc_14020A0E0(sizeof(VoiceRpcHandlerNode), 11, kVoiceRpcSource, fnv1a_32(kVoiceRpcSource), line));
    if (node) {
        node->ref_count = 0;
        node->vtable = vtbl;
        node->callback = cb;
        node->enabled = 1;
        node->service = self;
        ++node->ref_count;
    }
    rpc_register_14036A810(method_hash, &node);
}

} // namespace

VoiceRpcService* voice_service_rpc_ctor_141A443E0(VoiceRpcService* self) {
    self->vtable = &g_voice_service_vtbl_14282CE00;
    register_rpc(self, 4027905372u, &g_rpc_vtbl_14282D0B8, reinterpret_cast<void*>(&rpc_fn_140A03EDC), 326);
    register_rpc(self,  652586606u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_140A03EE4), 329);
    register_rpc(self, 1667994647u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_140A03EEC), 332);
    register_rpc(self, 3265451219u, &g_rpc_vtbl_14282D0B8, reinterpret_cast<void*>(&rpc_fn_140A03EF4), 335);
    register_rpc(self,  779621952u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_140A03EFC), 338);
    register_rpc(self, 3325447525u, &g_rpc_vtbl_14282D118, reinterpret_cast<void*>(&rpc_fn_1403F4108), 341);
    register_rpc(self,   72709172u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_1403F4110), 344);
    register_rpc(self,  179484518u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_140A03F04), 347);
    register_rpc(self, 4143567623u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_1403F4118), 350);
    register_rpc(self,  327822810u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_140A03F0C), 353);
    register_rpc(self, 1656348833u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_140A03F14), 356);
    register_rpc(self, 3302422672u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_140A03F1C), 359);
    register_rpc(self,  159409044u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_140A03F24), 362);
    register_rpc(self, 2877095483u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A46610), 365);
    register_rpc(self, 2538151841u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_1403F4120), 368);
    register_rpc(self, 1316974356u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A46618), 371);
    register_rpc(self, 2870992574u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_141A46624), 374);
    register_rpc(self, 2694864909u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A46630), 377);
    register_rpc(self,  689374408u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_141A4663C), 380);
    register_rpc(self, 1795758029u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_141A46648), 383);
    register_rpc(self,  127883188u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_1403F412C), 386);
    register_rpc(self,  522738260u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A46654), 389);
    register_rpc(self,  191613329u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A46660), 392);
    register_rpc(self, 3531861316u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_1403F4138), 395);
    register_rpc(self, 2763862017u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_1403F4144), 398);
    register_rpc(self, 4156874469u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A4666C), 401);
    register_rpc(self,  724396493u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_141A46678), 404);
    register_rpc(self, 3608974452u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_141A46684), 407);
    register_rpc(self, 2711161713u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A46690), 410);
    register_rpc(self,  184323676u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_1403F4150), 413);
    register_rpc(self, 3464306904u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_1403F40D8), 416);
    register_rpc(self, 1402294795u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_141A46598), 419);
    register_rpc(self,  274870887u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A465A4), 422);
    register_rpc(self, 3878260719u, &g_rpc_vtbl_14282D0B8, reinterpret_cast<void*>(&rpc_fn_141A465B0), 425);
    register_rpc(self, 3043826074u, &g_rpc_vtbl_14282D0B8, reinterpret_cast<void*>(&rpc_fn_141A465BC), 428);
    register_rpc(self, 2285710703u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A465C8), 431);
    register_rpc(self, 3421149143u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_141A465D4), 434);
    register_rpc(self,  488993900u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_141A465E0), 437);
    register_rpc(self,  793778487u, &g_rpc_vtbl_14282D0B8, reinterpret_cast<void*>(&rpc_fn_141A465EC), 440);
    register_rpc(self, 2162257443u, &g_rpc_vtbl_14282D148, reinterpret_cast<void*>(&rpc_fn_141A465F8), 443);
    register_rpc(self, 3813292843u, &g_rpc_vtbl_14282D0E8, reinterpret_cast<void*>(&rpc_fn_141A46604), 446);
    return self;
}

} // namespace wow
