#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

// 0x141704890 (677B) - ui_handle_challenge_response_141704890

extern "C" {
void sub_14020A260(void* ptr, uint32_t size);
void sub_140211450(const char* fmt, ...);
void sub_1402A4440();
void sub_1402BCD10(void* ev);
int32_t sub_14050EC84(const char* a, const char* b);
void sub_1408EB460(void* frame);
void sub_140A54310(void* ev);
void sub_141042530();
void sub_1416FF3A0(uint8_t a, uint32_t b);
void sub_141703080(void* obj);
uint8_t sub_141703210(const void* data);
uint8_t sub_141703AB0(uint32_t mode);
void sub_141703EC0(void* ctx);
void sub_141703F30(uint32_t code, uint32_t arg);
}

namespace {

constexpr uintptr_t kFramePtrVa = 0x1431AFB30u;
constexpr uintptr_t kPendingPtrVa = 0x1431AFB28u;
constexpr uintptr_t kStateFlagVa = 0x1431AF980u;
constexpr uintptr_t kSavedNameVa = 0x1431AFB00u;
constexpr uintptr_t kObjPtrVa = 0x1431AFB00u;
constexpr uintptr_t kResetFlag0Va = 0x142D1E730u;
constexpr uintptr_t kResetFlag1Va = 0x1431AF984u;
constexpr uintptr_t kResetFlag2Va = 0x1431AF988u;
constexpr uintptr_t kResetFlag3Va = 0x1431AFAA0u;
constexpr uintptr_t kClientPtrVa = 0x1431AFB10u;
constexpr uintptr_t kDoneStateVa = 0x142BB82C0u;
constexpr uintptr_t kErrNamesVa = 0x142800EC0u;

struct FrameVtable {
    uint8_t pad00[0x38];
    uint8_t (*isType)(void* self, const char* name);
};

struct UiFrameBase {
    FrameVtable* vtable;
    uint8_t pad08[0x0A];
    uint8_t flags12;
};

struct ChallengeEvent {
    uint8_t pad00[0x20];
    uint32_t state;
    uint32_t code;
};

struct ChallengeResp {
    uint8_t pad00[0x08];
    char name[0x41];
    uint8_t flag49;
    uint8_t flag4A;
    uint8_t pad4B[0x25];
    uint8_t payload70[0x58];
    uint64_t payloadLen;
};
static_assert(offsetof(ChallengeResp, name) == 0x08, "name offset");
static_assert(offsetof(ChallengeResp, flag49) == 0x49, "flag49 offset");
static_assert(offsetof(ChallengeResp, flag4A) == 0x4A, "flag4A offset");
static_assert(offsetof(ChallengeResp, payload70) == 0x70, "payload70 offset");
static_assert(offsetof(ChallengeResp, payloadLen) == 0xC8, "payloadLen offset");

void hide_challenge_frame() {
    auto* frame = *reinterpret_cast<UiFrameBase**>(kFramePtrVa);
    if (frame && frame->vtable->isType(frame, "Frame") &&
        ((frame->flags12 & 8u) != 0 || (frame->flags12 & 0x20u) == 0)) {
        sub_1408EB460(frame);
    }
}

void teardown_challenge(uint32_t code) {
    uint8_t ok = sub_141703AB0(code - 2u);
    ChallengeEvent ev{};
    sub_140A54310(&ev);
    ev.state = *reinterpret_cast<const uint32_t*>(kStateFlagVa);
    ev.code = code;
    sub_1402BCD10(&ev);
    if (!ok) {
        hide_challenge_frame();
    }
    sub_1416FF3A0(1u, 0u);
    void* obj = *reinterpret_cast<void**>(kObjPtrVa);
    *reinterpret_cast<uint8_t*>(kResetFlag0Va) = 0;
    *reinterpret_cast<uint32_t*>(kResetFlag1Va) = 0;
    *reinterpret_cast<uint8_t*>(kResetFlag2Va) = 0;
    *reinterpret_cast<uint8_t*>(kResetFlag3Va) = 0;
    if (obj) {
        sub_141703080(obj);
        sub_14020A260(obj, 0x68u);
        *reinterpret_cast<void**>(kObjPtrVa) = nullptr;
    }
    auto** clientPtr = *reinterpret_cast<uint8_t***>(kClientPtrVa);
    if (clientPtr && (*clientPtr)[0x23C] == 0) {
        (*clientPtr)[0x23C] = 1u;
        sub_1402A4440();
        *reinterpret_cast<void**>(kClientPtrVa) = nullptr;
    }
    *reinterpret_cast<uint32_t*>(kDoneStateVa) = code;
    sub_141042530();
}

}  // namespace

void ui_handle_challenge_response_141704890(int32_t* statusPtr, const ChallengeResp* resp) {
    auto* frame = *reinterpret_cast<UiFrameBase**>(kFramePtrVa);
    *reinterpret_cast<uint64_t*>(kPendingPtrVa) = 0;

    if (!frame || !frame->vtable->isType(frame, "Frame") ||
        ((frame->flags12 & 8u) == 0 && (frame->flags12 & 0x20u) != 0)) {
        sub_141703F30(2u, 0u);
        return;
    }

    uint32_t state = *reinterpret_cast<const uint32_t*>(kStateFlagVa);
    if (state != 0) {
        int32_t err = *statusPtr;
        if (err != 0) {
            const char* errName = "EXT_RESULT_UNKNOWN";
            if (err <= 0x0A) {
                errName = reinterpret_cast<const char* const*>(kErrNamesVa)[err];
            }
            sub_140211450("OnChallengeResponse: error %s", errName);
        }
        sub_141703EC0(statusPtr);
        return;
    }

    if (resp->flag49) {
        if (resp->flag4A) {
            sub_140211450("Challenge cancelled by server");
            sub_141703F30(0u, 0u);
            return;
        }
        if (state != 0) {
            teardown_challenge(4u);
            return;
        }
    } else if (resp->flag4A) {
        sub_140211450("Challenge warning flagged");
    }

    auto* saved = reinterpret_cast<char*>(kSavedNameVa);
    if (saved[0] == '\0') {
        size_t i = 0;
        for (; i < 0x40u; ++i) {
            saved[i] = resp->name[i];
            if (resp->name[i] == '\0') {
                break;
            }
        }
        if (i == 0x40u) {
            saved[0x40] = '\0';
        }
        if (resp->payloadLen >= 1u && resp->payloadLen <= 4u &&
            !sub_141703210(resp->payload70)) {
            sub_141703F30(2u, 0u);
            return;
        }
        if (!sub_141703AB0(4u)) {
            sub_141703F30(1u, 0u);
        }
        return;
    }

    if (sub_14050EC84(resp->name, saved) != 0) {
        sub_140211450("Challenge mismatch: got %s expected %s", resp->name, saved);
    }
    teardown_challenge(state != 0 ? 4u : 1u);
}
