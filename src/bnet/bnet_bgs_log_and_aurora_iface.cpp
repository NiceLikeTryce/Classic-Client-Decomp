#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

struct PbSmallStr;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct BgsRpcKvStr {
    const char* key;
    const char* value;
};

struct BgsRpcKvI32 {
    const char* key;
    const i32* value;
};

struct BgsConnMgrVtbl {
    void* slot0;
    void* slot8;
    void* (*findService)(void* self, u32 serviceId);
};

struct BgsRpcHeader {
    u8 pad00[0x10];
    u32 flags;
    u8 pad14[0x14];
    i32 methodId;
};

struct BgsRpcPayload {
    u8 pad00[0x10];
    u32 flags;
    u8 pad14[0x14];
    u8 hasValue;
};

struct PbStrView {
    const char* data;
    u64 len;
};

struct PbInlineStr {
    char* ptr;
    u64 len;
    u64 capAndFlags;
    char inlineBuf[16];
};

struct AuroraFrontState {
    u8 pad00[0x58];
    u8 cbSlotA[0x28];
    u8 cbSlotB[0x28];
    u8 cbSlotC[0x28];
    u8 padD0[0x28];
    void* serviceObj;
    u32 countA;
    u32 pad104;
    u64 capA;
    u64 vecA0;
    u64 vecA1;
    float scaleA;
    u32 pad124;
    u32 countB;
    u32 pad12C;
    u64 capB;
    u64 vecB0;
    u64 vecB1;
    float scaleB;
    u32 pad14C;
    u32 countC;
    u32 pad154;
    u64 capC;
    u64 vecC0;
    u64 vecC1;
    float scaleC;
    u32 pad174;
    u8 readyFlag;
};

struct AuroraCallbackHolder {
    void* vtblPtr;
    void* fnPtr;
    AuroraFrontState* owner;
};

static u32 HashBnetFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

static void ResetAuroraCallback(AuroraCallbackHolder* cb) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(cb->vtblPtr);
    void* target = ((raw & 1u) != 0) ? reinterpret_cast<void*>(raw & ~1ULL) : cb;
    if (target != nullptr) {
        using DtorFn = void (*)(void*, i32);
        (*reinterpret_cast<DtorFn*>(*reinterpret_cast<void**>(target)))(target, 0);
    }
    raw = reinterpret_cast<uintptr_t>(cb->vtblPtr);
    if ((raw & 1u) != 0) {
        extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
        w57a_SMemFree(reinterpret_cast<void*>(raw & ~1ULL), "AuroraFrontInterface.cpp", -6);
    }
}

} // namespace

extern PbSmallStr* pb_str_append_140200290(PbSmallStr* s, const char* p, std::size_t n);                                              // 0x140200E90
extern void blz_free_sized_14020a260(void* ptr, std::size_t size);                                                                    // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);                                      // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                                                     // 0x14020BD90
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len);                                            // 0x1402B0D60
extern std::int32_t aurora_log_level_1403a9e90(void* sink);                                                                           // 0x1403AAA90
extern void pb_once_init_1403d0db0(std::int64_t*, void*, void*);                                                                      // 0x1403D19B0
extern void tact_mutex_lock_1404e0d10(void* mutex);                                                                                   // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex);                                                                                 // 0x1404E1940
extern void w97e_os_write_u32_141baba40(void* os, std::uint32_t val);                                                                 // 0x141BAC640
extern void* aurora_fs_log_kv_141e4d630(void* os, const void* kv);                                                                    // 0x141E4E230
extern void* aurora_log_kv_i32_141e4d7a0(void* msg, const void* kv);                                                                  // 0x141E4E3A0
extern void* w96h_bgs_log_sink_141e4f9e0(u32 id);                                                                                     // 0x141E505E0
extern void w95n_gu_hdr_init_141e6e230(void* h);                                                                                      // 0x141E6E230
extern void w95n_gu_hdr_dtor_141e6e6b0(void* h);                                                                                      // 0x141E6E6B0
extern std::uint32_t aurora_get_log_mgr_141f2a110();                                                                                  // 0x141F2AD10
extern void* w96h_bgs_conn_mgr_141f34cd0();                                                                                           // 0x141F358D0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void aurora_fs_log_end_141f77960(void* buf);                                                                                   // 0x141F78560
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr);                                                                // 0x141F78DE0

extern void PbFormatInt(PbInlineStr* out, i32 value);                                                                                 // 0x1403CE9B0
extern void AuroraFrontRegisterSlot(void* slot, AuroraCallbackHolder* cb);                                                            // 0x14036F930
extern void AuroraFrontServiceInit(void* svc);                                                                                        // 0x141BF6730
extern void AuroraFrontServiceDtor(void* svc);                                                                                        // 0x141BF7420
extern void AuroraFrontSetReadyCb(AuroraFrontState* self, AuroraCallbackHolder* cb);                                                  // 0x141C03AA0
extern void AuroraFrontBaseCtor(AuroraFrontState* self);                                                                              // 0x141C30320
extern void BgsLowPayloadInit(BgsRpcPayload* payload);                                                                                // 0x141F211D0
extern void BgsLowPayloadDtor(BgsRpcPayload* payload);                                                                                // 0x141F21750
extern void BgsLowDispatchMethod(u32 serviceId, BgsRpcHeader* hdr, BgsRpcPayload* payload);                                           // 0x141F29C80

static u8 gBgsLowLogSink[8] = {0};
static void* gPbLogMutex = nullptr;
static i32 gPbLogSuppressed = 0;
static i64 gPbLogOnce = 0;
static void (*gPbLogHandler)(i32, const char*, i32, const PbInlineStr*) = nullptr;
static void* gAuroraDefaultVtbl = nullptr;

static void EmitPbVersionLog(i32 level, const char* file, i32 line, const PbInlineStr* msg) {
    if (level != 3) {
        if (gPbLogOnce != 2) {
            pb_once_init_1403d0db0(&gPbLogOnce, nullptr, nullptr);
        }
        tact_mutex_lock_1404e0d10(gPbLogMutex);
        const bool suppressed = gPbLogSuppressed > 0;
        tact_mutex_unlock_1404e0d40(gPbLogMutex);
        if (suppressed) {
            return;
        }
    }
    if (gPbLogHandler != nullptr) {
        gPbLogHandler(level, file, line, msg);
    }
}

// 0x141E51C00 (1191B) - Dispatch a low-level BGS RPC notification by service ID and method ID
void BgsLowDispatchNotification(u32 serviceId, i32 methodId) {
    const u32 mgr = aurora_get_log_mgr_141f2a110();
    if (aurora_log_level_1403a9e90(gBgsLowLogSink) <= 1 && aurora_log_mgr_level_141f781e0(mgr) <= 1 && mgr != 0) {
        u8 logBuf[0x1A0]{};
        aurora_fs_log_begin_141f77780(logBuf, mgr, gBgsLowLogSink, 1, "bgs_low.cpp", 0x1B9);
        void* os = logBuf + 0x10;
        rpc_ostream_write_1402b0160(os, " ", 1);
        rpc_ostream_write_1402b0160(os, "event", 5);
        rpc_ostream_write_1402b0160(os, "=", 1);
        rpc_ostream_write_1402b0160(os, "rpc_notify", 10);
        rpc_ostream_write_1402b0160(os, " ", 1);
        rpc_ostream_write_1402b0160(os, "service", 6);
        rpc_ostream_write_1402b0160(os, "=", 1);
        rpc_ostream_write_1402b0160(os, "bgs_low", 9);
        rpc_ostream_write_1402b0160(os, " ", 1);
        rpc_ostream_write_1402b0160(os, "service_id", 13);
        rpc_ostream_write_1402b0160(os, "=", 1);
        w97e_os_write_u32_141baba40(os, serviceId);
        rpc_ostream_write_1402b0160(os, " ", 1);
        rpc_ostream_write_1402b0160(os, "method", 5);
        rpc_ostream_write_1402b0160(os, "=", 1);
        w97e_os_write_u32_141baba40(os, static_cast<u32>(methodId));
        aurora_fs_log_end_141f77960(logBuf);
    }

    auto** connMgr = reinterpret_cast<BgsConnMgrVtbl**>(w96h_bgs_conn_mgr_141f34cd0());
    if ((*connMgr)->findService(connMgr, serviceId) == nullptr) {
        if (aurora_log_level_1403a9e90(gBgsLowLogSink) <= 1 &&
            aurora_log_mgr_level_141f781e0(mgr) <= 1 &&
            mgr != 0) {
            u8 logBuf[0x1A0]{};
            aurora_fs_log_begin_141f77780(logBuf, mgr, w96h_bgs_log_sink_141e4f9e0(0), 1, "bgs_low.cpp", 0x1C3);
            BgsRpcKvStr kvEvt{ "event", "missing_service" };
            BgsRpcKvStr kvSvc{ "service", "bgs_low" };
            BgsRpcKvI32 kvSid{ "service_id", reinterpret_cast<const i32*>(&serviceId) };
            BgsRpcKvI32 kvMid{ "method", &methodId };
            void* p = aurora_fs_log_kv_141e4d630(logBuf, &kvEvt);
            p = aurora_fs_log_kv_141e4d630(p, &kvSvc);
            p = aurora_log_kv_i32_141e4d7a0(p, &kvSid);
            aurora_log_kv_i32_141e4d7a0(p, &kvMid);
            aurora_fs_log_end_141f77960(logBuf);
        }
        return;
    }

    BgsRpcHeader hdr{};
    w95n_gu_hdr_init_141e6e230(&hdr);
    hdr.flags |= 4u;
    hdr.methodId = methodId;

    BgsRpcPayload payload{};
    BgsLowPayloadInit(&payload);
    payload.flags |= 4u;
    payload.hasValue = 1;
    BgsLowDispatchMethod(serviceId, &hdr, &payload);
    BgsLowPayloadDtor(&payload);
    w95n_gu_hdr_dtor_141e6e6b0(&hdr);
}

// 0x1403CE550 (1116B) - Verify compiled protobuf library version compatibility against header version
void ProtobufVerifyVersion(i32 headerVersion, i32 minLibraryVersion, const char* filename) {
    static constexpr i32 kCompiledVersion = 0x1E9BF1;
    static const char kFileTag[] = "google/protobuf/stubs/common.cc";

    if (minLibraryVersion > kCompiledVersion) {
        PbInlineStr msg{ nullptr, 0, 0x800000000000000FULL, {} };
        msg.ptr = msg.inlineBuf;
        auto* pb = reinterpret_cast<PbSmallStr*>(&msg);
        pb_str_append_140200290(pb, "Protobuf version too old: ", 0x1E);
        PbInlineStr v1{};
        PbFormatInt(&v1, minLibraryVersion);
        pb_str_append_140200290(pb, v1.ptr, v1.len);
        pb_str_append_140200290(pb, " > ", 0x46);
        PbInlineStr v2{};
        PbFormatInt(&v2, kCompiledVersion);
        pb_str_append_140200290(pb, v2.ptr, v2.len);
        pb_str_append_140200290(pb, " in ", 0xCD);
        pb_str_append_140200290(pb, filename, std::strlen(filename));
        pb_str_append_140200290(pb, ".\n", 3);
        EmitPbVersionLog(3, kFileTag, 0x34, &msg);
        if ((v2.capAndFlags & 0x8000000000000000ULL) == 0) w57a_SMemFree(v2.ptr, kFileTag, -6);
        if ((v1.capAndFlags & 0x8000000000000000ULL) == 0) w57a_SMemFree(v1.ptr, kFileTag, -6);
        if ((msg.capAndFlags & 0x8000000000000000ULL) == 0) w57a_SMemFree(msg.ptr, kFileTag, -6);
    }

    if (headerVersion < 0x1E9BF0) {
        PbInlineStr msg{ nullptr, 0, 0x800000000000000FULL, {} };
        msg.ptr = msg.inlineBuf;
        auto* pb = reinterpret_cast<PbSmallStr*>(&msg);
        pb_str_append_140200290(pb, "Protobuf header version too old: ", 0x2A);
        PbInlineStr v1{};
        PbFormatInt(&v1, headerVersion);
        pb_str_append_140200290(pb, v1.ptr, v1.len);
        pb_str_append_140200290(pb, " < ", 0x5D);
        PbInlineStr v2{};
        PbFormatInt(&v2, kCompiledVersion);
        pb_str_append_140200290(pb, v2.ptr, v2.len);
        pb_str_append_140200290(pb, " in ", 0xDC);
        pb_str_append_140200290(pb, filename, std::strlen(filename));
        pb_str_append_140200290(pb, ".\n", 3);
        EmitPbVersionLog(3, kFileTag, 0x3F, &msg);
        if ((v2.capAndFlags & 0x8000000000000000ULL) == 0) w57a_SMemFree(v2.ptr, kFileTag, -6);
        if ((v1.capAndFlags & 0x8000000000000000ULL) == 0) w57a_SMemFree(v1.ptr, kFileTag, -6);
        if ((msg.capAndFlags & 0x8000000000000000ULL) == 0) w57a_SMemFree(msg.ptr, kFileTag, -6);
    }
}

// 0x141C03030 (670B) - Construct AuroraFrontInterface, binding callbacks and creating its backing service object
AuroraFrontState* AuroraFrontInterfaceCtor(AuroraFrontState* self) {
    AuroraFrontBaseCtor(self);
    self->serviceObj = nullptr;
    self->countA = 0; self->capA = 8; self->vecA0 = 0; self->vecA1 = 0; self->scaleA = 1.0f;
    self->countB = 0; self->capB = 8; self->vecB0 = 0; self->vecB1 = 0; self->scaleB = 1.0f;
    self->countC = 0; self->capC = 8; self->vecC0 = 0; self->vecC1 = 0; self->scaleC = 1.0f;

    AuroraCallbackHolder cbA{ gAuroraDefaultVtbl, nullptr, self };
    AuroraFrontRegisterSlot(self->cbSlotA, &cbA);
    ResetAuroraCallback(&cbA);

    AuroraCallbackHolder cbB{ gAuroraDefaultVtbl, nullptr, self };
    AuroraFrontRegisterSlot(self->cbSlotB, &cbB);
    ResetAuroraCallback(&cbB);

    AuroraCallbackHolder cbC{ gAuroraDefaultVtbl, nullptr, self };
    AuroraFrontRegisterSlot(self->cbSlotC, &cbC);
    ResetAuroraCallback(&cbC);

    AuroraCallbackHolder cbReady{ gAuroraDefaultVtbl, nullptr, self };
    AuroraFrontSetReadyCb(self, &cbReady);
    self->readyFlag = 0;

    static const char kFileTag[] = "AuroraFrontInterface.cpp";
    const u32 hash = HashBnetFileTag(kFileTag);
    void* newSvc = w57a_AllocTagged(0x628, 0x19, kFileTag, hash, 0x54, 0);
    AuroraFrontServiceInit(newSvc);

    void* oldSvc = self->serviceObj;
    self->serviceObj = newSvc;
    if (oldSvc != nullptr) {
        AuroraFrontServiceDtor(oldSvc);
        blz_free_sized_14020a260(oldSvc, 0x628);
    }
    return self;
}
