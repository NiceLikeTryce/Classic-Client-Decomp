#include "wow/net.h"

#include <cstdint>
#include <cstring>

extern "C" {
void __fastcall fn_14242DBB0(void* map, void* outIt, const void* pair);
void __fastcall fn_1401FF710(void* str, size_t len);
void __fastcall fn_1404FFE30(void* dst, const void* src, size_t len);
int64_t __fastcall fn_1401FF840(const char* hay, size_t hayLen, const char* needle, int start, size_t needleLen);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);
void* __fastcall fn_140200E90(void* str, const char* src, size_t len);
void __fastcall fn_141F92B30(void* map, void* node);
void __fastcall fn_141095BE0();
extern const char g_schemeSep3[3];
}

struct BlzStr {
    char* data;
    uint64_t len;
    int64_t cap;
};

struct BlzStrView {
    const char* ptr;
    uint64_t len;
};

static inline void StrAssign(BlzStr* dst, const char* src, size_t len) {
    fn_1401FF710(dst, len);
    if (len) {
        fn_1404FFE30(dst->data, src, len);
    }
    dst->data[len] = '\0';
    dst->len = len;
}

static inline void StrAppend(BlzStr* dst, const char* src, size_t len) {
    uint64_t oldLen = dst->len;
    uint64_t newLen = oldLen + len;
    fn_1401FF710(dst, newLen);
    if (len) {
        fn_1404FFE30(dst->data + oldLen, src, len);
    }
    dst->data[newLen] = '\0';
    dst->len = newLen;
}

// 0x142431B20 (1833B) - NetHttpSendSsoLogin
void __fastcall NetHttpSendSsoLogin(uint8_t* client, const BlzStrView* token, const BlzStrView* url) {
    void* http = *reinterpret_cast<void**>(client + 3136);
    if (!http) {
        return;
    }
    if (!token->len) {
        fn_141095BE0();
        return;
    }

    uint64_t headers[5] = {};
    headers[1] = reinterpret_cast<uint64_t>(headers);
    headers[2] = reinterpret_cast<uint64_t>(headers);
    const char* kv[2] = {"X-GAME-CLIENT", ""};
    char itBuf[24] = {};
    fn_14242DBB0(headers, itBuf, kv);

    char urlBuf[1024] = {};
    BlzStr finalUrl = {urlBuf, 0, static_cast<int64_t>(0x80000000000003FFULL)};
    StrAssign(&finalUrl, url->ptr, url->len);

    if (url->len >= 3) {
        int64_t sep = -1;
        for (uint64_t i = 0; i + 3 <= url->len; ++i) {
            if (url->ptr[i] == g_schemeSep3[0] &&
                url->ptr[i + 1] == g_schemeSep3[1] &&
                url->ptr[i + 2] == g_schemeSep3[2]) {
                sep = static_cast<int64_t>(i);
                break;
            }
        }
        if (sep != -1) {
            int64_t slash = fn_1401FF840(url->ptr, url->len, "/", static_cast<int>(sep) + 3, 1);
            if (slash != -1) {
                uint64_t prefixLen = static_cast<uint64_t>(slash + 1);
                if (prefixLen > url->len) {
                    prefixLen = url->len;
                }
                StrAssign(&finalUrl, url->ptr, prefixLen);

                char tmpBuf[32] = {};
                BlzStr tmp = {tmpBuf, 0, static_cast<int64_t>(0x800000000000000FULL)};
                StrAssign(&tmp, "login/sso?token=", 16);
                BlzStrView* enc = reinterpret_cast<BlzStrView*>(fn_140200E90(&tmp, token->ptr, token->len));
                StrAppend(&finalUrl, enc->ptr, enc->len);
                if (tmp.cap >= 0) {
                    fn_14020BD90(tmp.data, ".D", 0xFFFFFFFAULL);
                }

                int64_t qpos = fn_1401FF840(url->ptr, url->len, "?", slash + 1, 1);
                if (qpos != -1) {
                    StrAppend(&finalUrl, "&", 1);
                    StrAppend(&finalUrl, url->ptr + qpos + 1, url->len - static_cast<uint64_t>(qpos + 1));
                }
            }
        }
    }

    using SendGetFn = void (__fastcall*)(void*, BlzStr*, uint64_t*);
    reinterpret_cast<SendGetFn>((*reinterpret_cast<void***>(http))[5])(http, &finalUrl, headers);

    if (finalUrl.cap >= 0) {
        fn_14020BD90(finalUrl.data, ".D", 0xFFFFFFFAULL);
    }

    uint64_t* node = reinterpret_cast<uint64_t*>(headers[0]);
    while (node) {
        fn_141F92B30(headers, reinterpret_cast<void*>(node[1]));
        uint64_t* next = reinterpret_cast<uint64_t*>(node[2]);
        if (static_cast<int64_t>(node[11]) >= 0) {
            fn_14020BD90(reinterpret_cast<void*>(node[9]), ".D", 0xFFFFFFFAULL);
        }
        if (static_cast<int64_t>(node[6]) >= 0) {
            fn_14020BD90(reinterpret_cast<void*>(node[4]), ".D", 0xFFFFFFFAULL);
        }
        fn_14020BD90(node, ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@@blz@@", 0xFFFFFFFAULL);
        node = next;
    }
}
