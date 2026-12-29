#pragma once
// WoW Classic 1.14.2 Battle.net WebAuth HTTP JSON Response Parser (Tier 3/4 BNet).
// Covers WebAuth::OnHttpResponse: IDA 0x141BFBC20 -> REAL_VA 0x141BFC820 (5,571B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct WebAuthSmallString {
    char*   data;
    u64     length;
    int64_t capacity; // negative = inline SSO
    char    inline_buf[16];

    void init_empty() noexcept {
        data = inline_buf;
        length = 0;
        capacity = static_cast<int64_t>(0x800000000000000Full);
        inline_buf[0] = '\0';
    }
};
static_assert(sizeof(WebAuthSmallString) == 40, "WebAuthSmallString size");

struct WebAuthHeaderVec {
    WebAuthSmallString* data;
    u64                 count;
};
static_assert(sizeof(WebAuthHeaderVec) == 16, "WebAuthHeaderVec size");

struct WebAuthRequestInfo {
    u8  pad_00[24];
    u32 token;      // +0x18 (24)
};
static_assert(offsetof(WebAuthRequestInfo, token) == 24, "WebAuthRequestInfo::token");

struct WebAuthTokenVec {
    u32* data;
    u64  count;
};

struct WebAuthSession {
    u8              pad_00[840];        // +0x000..0x347 (a1[0..104])
    u64             lock_state;         // +0x348 (a1[105])
    u8              pad_350[32];        // +0x350..0x36F
    char*           body_cur;           // +0x370 (a1[110])
    char*           body_end;           // +0x378 (a1[111])
    u64             pad_380;            // +0x380 (a1[112])
    char*           body_buf;           // +0x388 (a1[113])
    u64             body_len;           // +0x390 (a1[114])
    u8              pad_398[448];       // +0x398..0x557 (a1[115..170])
    WebAuthTokenVec pending_tokens;     // +0x558 (a1[171..172])
};
static_assert(offsetof(WebAuthSession, lock_state) == 840, "WebAuthSession::lock_state");
static_assert(offsetof(WebAuthSession, body_cur) == 880, "WebAuthSession::body_cur");
static_assert(offsetof(WebAuthSession, body_buf) == 904, "WebAuthSession::body_buf");
static_assert(offsetof(WebAuthSession, pending_tokens) == 1368, "WebAuthSession::pending_tokens");

struct WebAuthResponse {
    i32                status_code;       // +0x000
    u32                pad_004;           // +0x004
    WebAuthSmallString error_message;     // +0x008 (v155)
    WebAuthSmallString detail_message;    // +0x030 (v157)
    u8                 has_captcha;       // +0x058 (v159)
    u8                 pad_059[7];
    WebAuthSmallString captcha_url;       // +0x060 (v160)
    u8                 has_authenticator; // +0x088 (v162)
    u8                 pad_089[7];
    WebAuthSmallString auth_next_url;     // +0x090 (v163)
    u8                 has_legal;         // +0x0B8 (v165)
    u8                 pad_0B9[7];
    WebAuthSmallString legal_next_url;    // +0x0C0 (v166)
    WebAuthSmallString legal_agree_url;   // +0x0E8 (v168)
    WebAuthSmallString legal_input_id;    // +0x110 (v170)
    WebAuthSmallString login_ticket;      // +0x138 (v172)
};
static_assert(offsetof(WebAuthResponse, error_message) == 0x08, "WebAuthResponse::error_message");
static_assert(offsetof(WebAuthResponse, detail_message) == 0x30, "WebAuthResponse::detail_message");
static_assert(offsetof(WebAuthResponse, has_captcha) == 0x58, "WebAuthResponse::has_captcha");
static_assert(offsetof(WebAuthResponse, captcha_url) == 0x60, "WebAuthResponse::captcha_url");
static_assert(offsetof(WebAuthResponse, has_authenticator) == 0x88, "WebAuthResponse::has_authenticator");
static_assert(offsetof(WebAuthResponse, auth_next_url) == 0x90, "WebAuthResponse::auth_next_url");
static_assert(offsetof(WebAuthResponse, has_legal) == 0xB8, "WebAuthResponse::has_legal");
static_assert(offsetof(WebAuthResponse, legal_next_url) == 0xC0, "WebAuthResponse::legal_next_url");
static_assert(offsetof(WebAuthResponse, legal_agree_url) == 0xE8, "WebAuthResponse::legal_agree_url");
static_assert(offsetof(WebAuthResponse, legal_input_id) == 0x110, "WebAuthResponse::legal_input_id");
static_assert(offsetof(WebAuthResponse, login_ticket) == 0x138, "WebAuthResponse::login_ticket");

struct RapidJsonPoolChunk {
    u64                 capacity;
    u64                 size;
    RapidJsonPoolChunk* next;
};

struct RapidJsonPoolAllocator {
    RapidJsonPoolChunk* chunk_head;
    u64                 chunk_capacity;
    RapidJsonPoolChunk* user_buffer;
    void*               base_alloc;
    void*               own_base_alloc;
};
static_assert(sizeof(RapidJsonPoolAllocator) == 40, "RapidJsonPoolAllocator size");

struct RapidJsonValue {
    u32 count_or_len;
    u32 cap_or_pad;
    u64 ptr_and_flags; // low 48 bits = ptr, high 16 bits = type flags (0x400=string, 0x1000=shortstr, 3=object, 4=array)

    u16 flags() const noexcept {
        return static_cast<u16>(ptr_and_flags >> 48);
    }
    uintptr_t ptr_raw() const noexcept {
        return static_cast<uintptr_t>(ptr_and_flags & 0xFFFFFFFFFFFFull);
    }
    const char* get_cstr() const noexcept {
        if ((flags() & 0x1000u) != 0) {
            return reinterpret_cast<const char*>(this);
        }
        return reinterpret_cast<const char*>(ptr_raw());
    }
};
static_assert(sizeof(RapidJsonValue) == 16, "RapidJsonValue size");

struct RapidJsonMember {
    RapidJsonValue name;
    RapidJsonValue value;
};
static_assert(sizeof(RapidJsonMember) == 32, "RapidJsonMember size");

struct RapidJsonDocument {
    RapidJsonValue          root;          // +0x00 (16B)
    RapidJsonPoolAllocator* allocator;     // +0x10
    RapidJsonPoolAllocator* own_allocator; // +0x18
    void*                   stack_alloc;   // +0x20
    void*                   own_stack_alloc;// +0x28
    void*                   stack_buf;     // +0x30
    u64                     stack_pad;     // +0x38
    u64                     stack_cap;     // +0x40
    u64                     stack_init;    // +0x48
    u32                     parse_error;   // +0x50 (80)
    u32                     pad_54;        // +0x54
    u64                     error_offset;  // +0x58
};
static_assert(offsetof(RapidJsonDocument, allocator) == 16, "RapidJsonDocument::allocator");
static_assert(offsetof(RapidJsonDocument, parse_error) == 80, "RapidJsonDocument::parse_error");

struct WebAuthCallbackVtable {
    u64  pad_00;
    void (*invoke)(void* cb, WebAuthResponse* resp);
};

struct WebAuthCallbackSlot {
    uintptr_t tagged_ptr; // bit 0 = indirect pointer
};

u64 webauth_on_http_response_141BFC820(
    WebAuthSession* session,
    u32 http_error_code,
    const WebAuthRequestInfo* req,
    WebAuthHeaderVec* headers,
    WebAuthCallbackSlot* callback);

} // namespace wow
