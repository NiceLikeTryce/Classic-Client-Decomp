#include "wow/core.h"
#include <cstdint>

struct CoreEventPairArg { std::uint64_t lo; std::uint64_t hi; };
using CoreEventDirectFn = void (*)(std::uint64_t eventHash, const void* payload);
using CoreEventPairFn = void (*)(std::uint64_t eventHash, const CoreEventPairArg* arg, const void* extra);
extern const void* CoreEvent_ConvertArg_140A52C30(void* scratch, std::uint64_t arg); // 0x140A52C30

struct CoreEventOwner_7190 { std::uint8_t pad00[0x7190]; void* cb; };
struct CoreEventOwner_7EE0 { std::uint8_t pad00[0x7EE0]; void* cb; };
struct CoreEventOwner_C970 { std::uint8_t pad00[0xC970]; void* cb; };
struct CoreEventOwner_C988 { std::uint8_t pad00[0xC988]; void* cb; };
struct CoreEventOwner_C990 { std::uint8_t pad00[0xC990]; void* cb; };
struct CoreEventOwner_C998 { std::uint8_t pad00[0xC998]; void* cb; };
struct CoreEventOwner_C9A0 { std::uint8_t pad00[0xC9A0]; void* cb; };
struct CoreEventOwner_C9A8 { std::uint8_t pad00[0xC9A8]; void* cb; };
struct CoreEventOwner_C9B0 { std::uint8_t pad00[0xC9B0]; void* cb; };
struct CoreEventOwner_10698 { std::uint8_t pad00[0x10698]; void* cb; };
struct CoreEventOwner_112C0 { std::uint8_t pad00[0x112C0]; void* cb; };
struct CoreEventOwner_112C8 { std::uint8_t pad00[0x112C8]; void* cb; };
struct CoreEventOwner_11F00 { std::uint8_t pad00[0x11F00]; void* cb; };
struct CoreEventOwner_11F08 { std::uint8_t pad00[0x11F08]; void* cb; };
struct CoreEventOwner_11F10 { std::uint8_t pad00[0x11F10]; void* cb; };
struct CoreEventOwner_11F18 { std::uint8_t pad00[0x11F18]; void* cb; };
struct CoreEventOwner_12B40 { std::uint8_t pad00[0x12B40]; void* cb; };
struct CoreEventOwner_12BA0 { std::uint8_t pad00[0x12BA0]; void* cb; };
struct CoreEventOwner_12BA8 { std::uint8_t pad00[0x12BA8]; void* cb; };

// 0x14107C160 (51B)
void CoreEvent_DispatchPair_14107C160(CoreEventOwner_7190* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x6F4DA33747F03FEDULL, &copy, &extra);
    }
}

// 0x14107C9D0 (51B)
void CoreEvent_DispatchPair_14107C9D0(CoreEventOwner_7EE0* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x1C21B0923930B25FULL, &copy, &extra);
    }
}

// 0x141084A20 (51B)
void CoreEvent_DispatchPair_141084A20(CoreEventOwner_C970* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x5986AE57E1028D1CULL, &copy, &extra);
    }
}

// 0x141084BA0 (51B)
void CoreEvent_DispatchPair_141084BA0(CoreEventOwner_C988* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0xA932D5F1AE5FB764ULL, &copy, &extra);
    }
}

// 0x141084BE0 (51B)
void CoreEvent_DispatchPair_141084BE0(CoreEventOwner_C990* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x49F7E81CFB3E50A5ULL, &copy, &extra);
    }
}

// 0x141084C20 (51B)
void CoreEvent_DispatchPair_141084C20(CoreEventOwner_C998* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0xA8CC2470ED2180F0ULL, &copy, &extra);
    }
}

// 0x141084C60 (51B)
void CoreEvent_DispatchPair_141084C60(CoreEventOwner_C9A0* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x9627FBABD379C4FULL, &copy, &extra);
    }
}

// 0x141084CA0 (51B)
void CoreEvent_DispatchPair_141084CA0(CoreEventOwner_C9A8* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0xF9D798C6F3ACB5F0ULL, &copy, &extra);
    }
}

// 0x141084CE0 (51B)
void CoreEvent_DispatchPair_141084CE0(CoreEventOwner_C9B0* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0xDEA1F0425E0B0676ULL, &copy, &extra);
    }
}

// 0x1410853E0 (51B)
void CoreEvent_DispatchPair_1410853E0(CoreEventOwner_10698* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x25321AE7EACF4B3FULL, &copy, &extra);
    }
}

// 0x141085510 (51B)
void CoreEvent_DispatchPair_141085510(CoreEventOwner_112C0* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0xC12CA82D53122EDAULL, &copy, &extra);
    }
}

// 0x141085550 (51B)
void CoreEvent_DispatchPair_141085550(CoreEventOwner_112C8* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x1C49DEAF840382EEULL, &copy, &extra);
    }
}

// 0x141085630 (51B)
void CoreEvent_DispatchPair_141085630(CoreEventOwner_11F00* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x7BEA4605C882F37ULL, &copy, &extra);
    }
}

// 0x141085670 (51B)
void CoreEvent_DispatchPair_141085670(CoreEventOwner_11F08* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0xCDB318526DDC11ECULL, &copy, &extra);
    }
}

// 0x1410856B0 (51B)
void CoreEvent_DispatchPair_1410856B0(CoreEventOwner_11F10* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x8F8AE724EC956AF4ULL, &copy, &extra);
    }
}

// 0x1410856F0 (51B)
void CoreEvent_DispatchPair_1410856F0(CoreEventOwner_11F18* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0xC3F0663A0DC0A36DULL, &copy, &extra);
    }
}

// 0x141085730 (51B)
void CoreEvent_DispatchPair_141085730(CoreEventOwner_12B40* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x1FD3B76B85630659ULL, &copy, &extra);
    }
}

// 0x141085B80 (51B)
void CoreEvent_DispatchPair_141085B80(CoreEventOwner_12BA0* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0xDFC3A64308C99D03ULL, &copy, &extra);
    }
}

// 0x141085BC0 (51B)
void CoreEvent_DispatchPair_141085BC0(CoreEventOwner_12BA8* self, const CoreEventPairArg* arg, std::uint64_t extra) {
    CoreEventPairFn fn = reinterpret_cast<CoreEventPairFn>(self->cb);
    if (fn != nullptr) {
        CoreEventPairArg copy = *arg;
        fn(0x8DDDA50D8588DFE3ULL, &copy, &extra);
    }
}

