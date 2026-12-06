#include "wow/chat.h"

namespace wow {

bool is_valid_chat_length(u32 byte_len) {
    return byte_len > 0 && byte_len <= kMaxChatMessageBytes;
}

} // namespace wow
