// 0x14191ed30 (265B) - ui_resolve_and_notify_target_guid  [real=0x14191ed30]
// Matches 0x14191ed30: locks context, resolves GUID object state, and dispatches either a resolved notification or fallback callback.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UiGuid128) == 0x10, "UiGuid128 size");

struct UiResolvedInner {
    uint8_t pad00[0x58];
    UiGuid128 guid;
    uint64_t tag;
    uint8_t pad70[0x50];
    uint8_t flags;
};
static_assert(offsetof(UiResolvedInner, guid) == 0x58, "guid offset");
static_assert(offsetof(UiResolvedInner, tag) == 0x68, "tag offset");
static_assert(offsetof(UiResolvedInner, flags) == 0xC0, "flags offset");

struct UiResolvedEntry {
    uint8_t pad00[0x18];
    UiResolvedInner inner;
};
static_assert(offsetof(UiResolvedEntry, inner) == 0x18, "inner offset");

struct UiTargetNotifyOwner {
    void* targetCtx;
};

} // namespace

extern "C" void sub_141D8FDC0(void* lockGuard);
extern "C" void sub_141D8FE00(void* lockGuard);
extern "C" void sub_1406EE840(void* cache, void* outEntry, const void* guid);
extern "C" UiGuid128* sub_1406DA710(UiGuid128* outGuid, const UiGuid128* srcGuid);
extern "C" void sub_14191F030(void* ctx, const UiGuid128* guid, uint64_t tag, uint8_t ready, uint8_t flag);
extern "C" void* sub_1409BC490(void* mgr, const void* guid, void* callback, uint64_t flag);

extern "C" uint8_t g_ui_resolved_entry_cache[];
extern "C" uint8_t g_ui_target_notify_mgr[];
extern "C" void sub_14191FF20();

extern "C" void ui_resolve_and_notify_target_guid(
    UiTargetNotifyOwner* owner,
    const UiGuid128* guid,
    uint8_t flag) {
    if (guid->lo == 0u && guid->hi == 0u) {
        return;
    }

    uint8_t lockGuard[0x28]{};
    sub_141D8FDC0(lockGuard);

    UiResolvedEntry* entry = nullptr;
    sub_1406EE840(g_ui_resolved_entry_cache, &entry, guid);
    if (entry != nullptr && (entry->inner.flags & 1u) != 0u) {
        UiGuid128 resolved = entry->inner.guid;
        uint64_t tag = entry->inner.tag;
        uint32_t kind = static_cast<uint32_t>(resolved.hi >> 58);
        if (kind != 0x1Eu && kind != 0u) {
            UiGuid128 zero{};
            UiGuid128 temp{};
            sub_1406DA710(&temp, &zero);
            resolved = temp;
        }
        sub_14191F030(owner->targetCtx, &resolved, tag, 1u, flag);
    } else {
        sub_1409BC490(
            g_ui_target_notify_mgr,
            guid,
            reinterpret_cast<void*>(&sub_14191FF20),
            static_cast<uint64_t>(flag));
    }

    sub_141D8FE00(lockGuard);
}
