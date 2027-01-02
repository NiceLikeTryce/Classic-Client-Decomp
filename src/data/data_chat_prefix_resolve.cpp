#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct ChatString {
    char* data; // +0x00
    std::size_t len; // +0x08
    u64 capAndFlag; // +0x10
    char inlineBuf[0x10]; // +0x18
};

struct ChatOutputObj {
    u8 pad0[0x08];
    ChatString prefix; // +0x08
    u8 pad30[0x10];
    u64 guidLo; // +0x40
    u64 guidHi; // +0x48
    u8 hasGuid; // +0x50
    u8 pad51[0x07];
    u32 channelId; // +0x58
    u8 hasChannel; // +0x5c
};

struct ChatRealmInfo {
    u8 pad0[0x18];
    u32 realmId; // +0x18
};

struct ChatSenderObj {
    u8 pad0[0x18];
    ChatRealmInfo* realm; // +0x18
};

extern "C" {
ChatSenderObj* data_chat_get_sender(void* src); // 0x141bc5f00
void data_chat_format_prefix(ChatString* out, ChatSenderObj* sender, void* arg,
                             bool flagA, u8 flagB, bool zero); // 0x141925140
i32 data_stricmp(const char* lhs, const char* rhs); // 0x140500070
void data_chat_str_ctor(ChatString* s, const char* src, std::size_t len); // 0x140200210
void data_chat_str_assign(ChatString* src, ChatString* dst); // 0x1402935e0
void data_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
u32 data_chat_hash_realm(const u32* realmId); // 0x141bb4230
void* data_chat_get_channel_mgr(); // 0x141933fb0
bool data_chat_has_realm(void* mgr, u32 realmId); // 0x14192ba80
void* data_chat_get_realm_entry(void* mgr, const u32* realmId); // 0x141937760
void data_chat_emit_direct(void* ctx, ChatOutputObj* out, void* extra,
                           void* realmEntry, ChatSenderObj* sender, void* src); // 0x141923390
extern const char g_chatEmptyStr[]; // 0x1425e1a18
extern const char g_chatAllocFile[]; // 0x142be49a0
extern ChatSenderObj* g_defaultChatSender; // 0x143299ba0
}

} // namespace

// 0x1419238E0 (529B)
extern "C" void data_chat_prefix_resolve(ChatOutputObj* out, bool directMode, void* ctx,
                                         void* src, void* arg, void* extra, u8 flagB) {
    ChatSenderObj* sender = data_chat_get_sender(src);
    if (!directMode) {
        ChatString tmpPrefix{};
        data_chat_format_prefix(&tmpPrefix, sender, arg, true, flagB, false);
        const std::size_t len = tmpPrefix.len;
        const bool nonEmpty = (len != 0)
            ? (data_stricmp(tmpPrefix.data, g_chatEmptyStr) != 0)
            : false;
        if (nonEmpty) {
            ChatString wrapped{};
            data_chat_str_ctor(&wrapped, tmpPrefix.data, len);
            data_chat_str_assign(&wrapped, &out->prefix);
            if (static_cast<std::int64_t>(wrapped.capAndFlag) >= 0) {
                data_mem_free(wrapped.data, g_chatAllocFile, -6, 0);
            }

            ChatRealmInfo* realm = sender->realm;
            if (realm == nullptr) {
                realm = g_defaultChatSender->realm;
            }
            u32 realmId = realm->realmId;
            const u32 hashed = data_chat_hash_realm(&realmId);
            out->guidLo = hashed;
            out->guidHi = 0x7800000000000000ULL;
            if (out->hasGuid == 0) {
                out->hasGuid = 1;
            }
            out->channelId = hashed;
            if (out->hasChannel == 0) {
                out->hasChannel = 1;
            }
        }
        if ((tmpPrefix.capAndFlag & 0x8000000000000000ULL) == 0) {
            data_mem_free(tmpPrefix.data, g_chatAllocFile, -6, 0);
        }
        return;
    }

    void* mgr = data_chat_get_channel_mgr();
    ChatRealmInfo* realm = sender->realm;
    if (realm == nullptr) {
        realm = g_defaultChatSender->realm;
    }
    void* realmEntry = nullptr;
    if (data_chat_has_realm(mgr, realm->realmId)) {
        void* mgr2 = data_chat_get_channel_mgr();
        ChatRealmInfo* realm2 = sender->realm;
        if (realm2 == nullptr) {
            realm2 = g_defaultChatSender->realm;
        }
        u32 realmId = realm2->realmId;
        realmEntry = data_chat_get_realm_entry(mgr2, &realmId);
    }
    data_chat_emit_direct(ctx, out, extra, realmEntry, sender, src);
}

} // namespace data
} // namespace wow
