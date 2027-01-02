// 0x14161B050 (322B) - ChatFrameFlushPendingBubbles
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern int8_t sub_1413EA990(); // 0x1413EA990
extern void sub_1413E4260(void* obj, uint32_t kind, const char* msg); // 0x1413E4260
extern void* sub_141485300(const uint8_t* guid, int32_t typeMask, const char* file, uint32_t line); // 0x141485300
extern uint8_t g_chatPendingHead_142BB6208[]; // 0x142BB6208
extern uint8_t* g_chatPendingFirst_142BB6210; // 0x142BB6210
extern uint64_t g_chatPendingCount_142BB6218; // 0x142BB6218
extern char g_chatFrameFile_1427F7EC0[]; // 0x1427F7EC0
extern char g_chatMsgTag_142BE55A0[]; // 0x142BE55A0
extern char g_chatNodeTag_142C2F258[]; // 0x142C2F258
}

namespace {

struct ChatPendingNode {
    ChatPendingNode* prev;
    ChatPendingNode* next;
    uint8_t guid[0x10];
    const char* text;
    uint64_t len;
    int64_t cap;
    uint8_t pad38[0x10];
    uint32_t kind;
    int32_t timestamp;
};

} // namespace

// 0x14161B050 (322B) - ChatFrameFlushPendingBubbles
extern "C" void ChatFrameFlushPendingBubbles(int32_t nowMs) {
    auto* sentinel = reinterpret_cast<ChatPendingNode*>(g_chatPendingHead_142BB6208);
    auto* cur = reinterpret_cast<ChatPendingNode*>(g_chatPendingFirst_142BB6210);
    while (cur != sentinel) {
        int32_t typeMask = sub_1413EA990();
        void* obj = sub_141485300(cur->guid, typeMask, g_chatFrameFile_1427F7EC0, 0x1BA);
        if (!obj) {
            if (nowMs - cur->timestamp >= 0x7D0) {
                ChatPendingNode* next = cur->next;
                cur->prev->next = next;
                next->prev = cur->prev;
                if (cur->cap >= 0) {
                    w98d_free_14020b190(const_cast<char*>(cur->text), g_chatMsgTag_142BE55A0, -6);
                }
                w98d_free_14020b190(cur, g_chatNodeTag_142C2F258, -6);
                --g_chatPendingCount_142BB6218;
                cur = next;
            } else {
                cur = cur->next;
            }
            continue;
        }
        const char* src = cur->text;
        uint32_t kind = cur->kind;
        if (((kind - 0xCu) & 0xFFFFFFFDu) == 0) {
            char buf[0xBC0];
            uint32_t i = 0;
            uint32_t out = 0;
            while (*src != '\0' && i < 0xBB8u) {
                buf[out] = *src;
                if (*src == '%' && src[1] == '%') {
                    ++i;
                    ++src;
                }
                ++i;
                ++src;
                ++out;
            }
            buf[out] = '\0';
            sub_1413E4260(obj, kind, buf);
        } else {
            sub_1413E4260(obj, kind, src);
        }
        ChatPendingNode* next = cur->next;
        cur->prev->next = next;
        next->prev = cur->prev;
        if (cur->cap >= 0) {
            w98d_free_14020b190(const_cast<char*>(cur->text), g_chatMsgTag_142BE55A0, -6);
        }
        w98d_free_14020b190(cur, g_chatNodeTag_142C2F258, -6);
        --g_chatPendingCount_142BB6218;
        cur = next;
    }
}
