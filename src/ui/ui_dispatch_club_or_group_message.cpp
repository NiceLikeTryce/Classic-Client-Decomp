// 0x14192f3f0 (350B) - ui_dispatch_club_or_group_message  [real=0x14192f3f0]
// Matches 0x14192f3f0: classifies a club stream as group (0) or channel (3), validates rate/permissions, and forwards the message payload.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiStringView {
    const char* data;
    uint64_t length;
};
static_assert(sizeof(UiStringView) == 0x10, "UiStringView size");

struct UiStreamInfo {
    uint8_t pad00[0x20];
    const UiStringView* name;
    uint32_t kindTag;
};
static_assert(offsetof(UiStreamInfo, name) == 0x20, "name offset");
static_assert(offsetof(UiStreamInfo, kindTag) == 0x28, "kindTag offset");

} // namespace

extern "C" void* sub_141926120(void* ctx, uint64_t a);
extern "C" int32_t sub_140500070(const char* a, const char* b, uint64_t maxLen);
extern "C" uint8_t sub_140993AF0(void* rateLimiter, uint32_t kind);
extern "C" void* sub_141924820(void* ctx, uint64_t a, uint64_t b);
extern "C" void* sub_141BB2730();
extern "C" uint8_t sub_141BD8F60(void* svc, void* clubId, void* streamId);
extern "C" void sub_141BD8BC0(void* a, void* b, uint64_t c);
extern "C" void sub_141DC6580(void* msgBuf);
extern "C" void sub_14192B0C0(void* msgBuf, void* payload, uint8_t isGroup);
extern "C" void* sub_141BC5F00(void* handle);
extern "C" void sub_141BDFBA0(
    void* svc,
    void* target,
    void* clubId,
    void* streamId,
    uint8_t kind,
    void* msgBuf);
extern "C" void sub_141DC7010(void* msgBuf);
extern "C" void sub_141098B80(uint8_t eventId, uint8_t flag, uint32_t arg);

extern "C" uint32_t g_ui_group_stream_tag;
extern "C" uint8_t g_ui_stream_rate_limiter[];

extern "C" void ui_dispatch_club_or_group_message(void* mgr, void* clubId, void* streamId, void* payload) {
    UiStreamInfo* info = static_cast<UiStreamInfo*>(sub_141926120(mgr, reinterpret_cast<uint64_t>(clubId)));
    if (info == nullptr) {
        sub_141098B80(0x18u, 1u, 0u);
        return;
    }

    uint8_t kind = 3u;
    if (info->kindTag == g_ui_group_stream_tag && info->name != nullptr) {
        uint64_t len = info->name->length;
        uint64_t cmpLen = (len <= 5u) ? len : 5u;
        if (len == 5u && sub_140500070(info->name->data, "group", cmpLen) == 0) {
            kind = 0u;
        }
    }

    if (sub_140993AF0(g_ui_stream_rate_limiter, kind) != 0 &&
        sub_141924820(mgr, reinterpret_cast<uint64_t>(clubId), reinterpret_cast<uint64_t>(streamId)) != nullptr &&
        sub_141BD8F60(sub_141BB2730(), clubId, streamId) != 0) {
        uint8_t handleBuf[0x08]{};
        sub_141BD8BC0(sub_141BB2730(), handleBuf, reinterpret_cast<uint64_t>(clubId));

        uint8_t msgBuf[0x28]{};
        sub_141DC6580(msgBuf);
        sub_14192B0C0(msgBuf, payload, (kind == 0u) ? 1u : 0u);

        void* svc = sub_141BB2730();
        void* target = sub_141BC5F00(handleBuf);
        sub_141BDFBA0(svc, target, clubId, streamId, kind, msgBuf);
        sub_141DC7010(msgBuf);
    }

    sub_141098B80(0x18u, 1u, kind);
}
