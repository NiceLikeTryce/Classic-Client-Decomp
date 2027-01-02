// 0x14182b0d0 (362B) - ui_lua_get_trainer_service_item_link  [real=0x14182b0d0]
// Matches 0x14182b0d0: Lua global GetTrainerServiceItemLink(index), looks up the trainer spell/item record and pushes the formatted item link.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiTrainerEntry {
    uint32_t spellId;
};

struct UiTrainerItemLinkBuf {
    uint32_t itemId;
    uint8_t rest[0x7C];
};
static_assert(sizeof(UiTrainerItemLinkBuf) == 0x80, "UiTrainerItemLinkBuf size");

} // namespace

extern "C" int32_t sub_14058F500(void* L, int32_t idx);
extern "C" void sub_140591520(void* L, const char* fmt, ...);
extern "C" uint32_t sub_1405908A0(void* L, int32_t idx);
extern "C" void* sub_141106A30(uint32_t spellId, uint32_t arg1);
extern "C" uint32_t sub_1410B8460(void* spellRec);
extern "C" uint8_t sub_1410C9FF0(uint32_t category);
extern "C" uint32_t sub_1415D2410(void* spellRec);
extern "C" void* sub_140884F80(void* db, uint32_t itemId, uint32_t arg2, uint32_t* outIdx);
extern "C" void sub_1407E4C60(void* itemRec);
extern "C" void sub_140C497E0(void* buf);
extern "C" uint32_t sub_1410CA030(void* spellRec);
extern "C" void sub_1409A9190(UiTrainerItemLinkBuf* buf, uint32_t quality);
extern "C" const char* sub_141A161C0(uint32_t arg0, uint32_t arg1, UiTrainerItemLinkBuf* buf);
extern "C" void sub_14058FC10(void* L, const char* str);
extern "C" void sub_1406DAA40(void* buf);
extern "C" void sub_1407E4E60(void* itemRec);
extern "C" void sub_14058FBD0(void* L);

extern "C" uint32_t g_ui_trainer_count;
extern "C" UiTrainerEntry** g_ui_trainer_entries;
extern "C" uint32_t g_ui_trainer_type;
extern "C" uint8_t g_ui_trainer_item_db[];

extern "C" int32_t ui_lua_get_trainer_service_item_link(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        sub_140591520(L, "Usage: GetTrainerServiceItemLink(index)");
        return 0;
    }

    uint32_t idx = sub_1405908A0(L, 1) - 1u;
    if (idx < g_ui_trainer_count) {
        UiTrainerEntry* entry = g_ui_trainer_entries[idx];
        if (entry != nullptr) {
            void* spellRec = sub_141106A30(entry->spellId, 0u);
            if (spellRec != nullptr) {
                uint32_t cat = sub_1410B8460(spellRec);
                if (g_ui_trainer_type == 2u && sub_1410C9FF0(cat) != 0) {
                    uint32_t itemId = sub_1415D2410(spellRec);
                    if (itemId != 0u) {
                        uint32_t outIdx = 0;
                        void* itemRec = sub_140884F80(g_ui_trainer_item_db, sub_1415D2410(spellRec), 0u, &outIdx);
                        if (itemRec != nullptr) {
                            sub_1407E4C60(itemRec);
                            UiTrainerItemLinkBuf linkBuf{};
                            sub_140C497E0(&linkBuf);
                            linkBuf.itemId = sub_1415D2410(spellRec);
                            sub_1409A9190(&linkBuf, sub_1410CA030(spellRec));
                            const char* text = sub_141A161C0(0u, 0u, &linkBuf);
                            sub_14058FC10(L, text);
                            sub_1406DAA40(&linkBuf);
                            sub_1407E4E60(itemRec);
                            return 1;
                        }
                    }
                }
            }
        }
    }

    sub_14058FBD0(L);
    return 1;
}
