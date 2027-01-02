#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_1409BC490(void* cache, const void* guid, std::uint64_t a3, std::uint64_t a4); // 0x1409BC490
const char* sub_1409BC3A0(void* entry, char* buf, std::uint32_t buf_len, std::uint32_t a4); // 0x1409BC3A0
const char* sub_1409C0920(void* cache, const void* guid, void* a3, std::uint32_t a4);   // 0x1409C0920
void sub_1416068E0(void* target, std::uint32_t chat_type, const void* params);          // 0x1416068E0
void sub_141606150(void* node, std::uint32_t flag);                                     // 0x141606150
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags);// 0x14020B190

std::uint32_t g_pending_chat_busy_141BB5390; // 0x141BB5390
void* g_pending_chat_head_141BB5668;         // 0x141BB5668
std::uint8_t g_player_cache_141B8DF10;       // 0x141B8DF10
std::uint8_t g_pet_cache_141B8E180;          // 0x141B8E180
std::uint8_t g_name_tag_141614120;           // 0x141614120
}

// ui 0x14160CF80 (756B): drain ready PENDINGCHAT entries, resolve sender/target names, and dispatch them.
namespace {

constexpr const char* kListTag = ".?AV?$TSList@UPENDINGCHAT@@V?$TSGetLink@UPENDINGCHAT@@@@$07@@";

struct Guid16 {
    std::uint64_t lo;
    std::uint64_t hi;
};

struct PendingChatNode {
    std::uint64_t pad00;
    PendingChatNode* next;
    std::uint32_t chat_type;
    std::uint32_t pad14;
    Guid16 sender_guid;
    Guid16 sender_guid2;
    Guid16 extra_guid;
    std::uint32_t field_48;
    std::uint32_t pad4C;
    void* target_obj;
    const char* sender_name;
    const char* target_name;
    const void* sender_aux;
    std::uint32_t field_70;
    std::uint32_t sender_field;
    std::uint32_t ready;
    std::uint32_t pad7C;
    std::uint8_t sender_extra[0x100 - 0x80];
    Guid16 target_guid;
    std::uint8_t target_extra[8];
    std::uint32_t field_118;
    std::uint8_t is_gm;
    std::uint8_t pad11D[3];
    std::uint64_t f_120;
    std::uint8_t f_128;
    std::uint8_t pad129[7];
    std::uint64_t f_130;
    std::uint64_t f_138;
    std::uint64_t f_140;
    std::uint64_t f_148;
};

struct PendingChatParams {
    const char* sender_name;
    std::uint32_t sender_field;
    std::uint32_t pad0C;
    const void* sender_extra;
    const void* sender_aux;
    const char* target_name;
    const void* target_extra;
    Guid16 sender_guid;
    Guid16 sender_guid2;
    Guid16 extra_guid;
    std::uint32_t field_48;
    Guid16 target_guid;
    std::uint32_t field_70;
    std::uint32_t field_118;
    std::uint8_t is_gm;
    std::uint8_t pad_11D[3];
    std::uint64_t f_120;
    std::uint8_t f_128;
    std::uint8_t f_129[4];
    std::uint32_t flag_4f;
    std::uint32_t f_48_end;
    std::uint64_t f_130;
    std::uint64_t f_138;
    std::uint64_t f_140;
    std::uint64_t f_148;
};

inline const char* resolve_guid_name(const Guid16& guid, char* buf, std::uint32_t buf_len) {
    const std::uint64_t kind = guid.hi >> 58;
    if (kind == 2ULL) {
        void* entry = sub_1409BC490(&g_player_cache_141B8DF10, &guid, reinterpret_cast<std::uint64_t>(&g_name_tag_141614120), 0);
        if (entry == nullptr) {
            return nullptr;
        }
        return sub_1409BC3A0(entry, buf, buf_len, 0);
    }
    if (kind == 10ULL) {
        return sub_1409C0920(&g_pet_cache_141B8E180, &guid, &g_name_tag_141614120, 0);
    }
    return nullptr;
}

} // namespace

// 0x14160CF80 (756B) - ui_flush_pending_chat
extern "C" void ui_flush_pending_chat_14160CF80() {
    if (g_pending_chat_busy_141BB5390 != 0) {
        return;
    }

    auto* node = reinterpret_cast<PendingChatNode*>(g_pending_chat_head_141BB5668);
    while (node != nullptr && (reinterpret_cast<std::uintptr_t>(node) & 1ULL) == 0) {
        PendingChatNode* next = node->next;
        if (node->ready == 0) {
            break;
        }
        node->ready = 0;

        char sender_buf[0x132];
        char target_buf[0x132];
        const std::uint64_t s_kind = node->sender_guid.hi >> 58;
        const char* sender = nullptr;
        if (s_kind == 2ULL || s_kind == 10ULL) {
            sender = resolve_guid_name(node->sender_guid, sender_buf, sizeof(sender_buf));
            if (sender == nullptr) {
                break;
            }
        }

        const std::uint64_t t_kind = node->target_guid.hi >> 58;
        const char* target = nullptr;
        if (t_kind == 2ULL || t_kind == 10ULL) {
            target = resolve_guid_name(node->target_guid, target_buf, sizeof(target_buf));
            if (target == nullptr) {
                break;
            }
        }

        PendingChatParams p{};
        p.flag_4f = 1;
        p.sender_name = (sender != nullptr && node->is_gm == 0) ? sender : node->sender_name;
        p.sender_field = node->sender_field;
        p.sender_extra = node->sender_extra;
        p.sender_aux = node->sender_aux;
        p.target_name = (target != nullptr) ? target : node->target_name;
        p.target_extra = node->target_extra;
        p.sender_guid = node->sender_guid;
        p.sender_guid2 = node->sender_guid2;
        p.extra_guid = node->extra_guid;
        p.target_guid = node->target_guid;
        p.field_48 = node->field_48;
        p.field_70 = node->field_70;
        p.field_118 = node->field_118;
        p.is_gm = node->is_gm;
        p.f_120 = node->f_120;
        p.f_128 = node->f_128;
        p.f_130 = node->f_130;
        p.f_138 = node->f_138;
        p.f_140 = node->f_140;
        p.f_148 = node->f_148;

        sub_1416068E0(node->target_obj, node->chat_type, &p);
        sub_141606150(node, 0);
        sub_14020B190(node, kListTag, -2, 0);
        node = next;
    }
}
