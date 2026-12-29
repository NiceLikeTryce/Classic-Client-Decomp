// WoW Classic 1.14.2 Battle.net WebAuth HTTP JSON Response Parser (Tier 3/4 BNet).
// Rebuilds WebAuth::OnHttpResponse: IDA 0x141BFBC20 -> REAL_VA 0x141BFC820 (5,571B, prot=0).
#include "wow/webauth_response.h"
#include <cstdlib>
#include <cstring>

namespace wow {

extern "C" {
    extern void* g_cookie_store_142BCC038;
    extern const char* g_cookie_domain_142BCC048;

    void                vec_u32_erase_tail_14086CA80(WebAuthTokenVec* vec, u32* new_end);
    void                webauth_resp_init_141BF6A40(WebAuthResponse* resp);
    void                webauth_resp_dtor_141BF7830(WebAuthResponse* resp);
    void                webauth_lock_dtor_141BF7630(u64** lock_guard);
    u8                  http_headers_get_content_type_141C01CB0(WebAuthHeaderVec* headers, WebAuthSmallString* out_ct);
    void                blz_str_reserve_1401FF710(WebAuthSmallString* str, u64 len);
    void                blz_memcpy_1404FF230(void* dst, const void* src, u64 len);
    void                blz_free_tagged_14020BD90(void* ptr, const char* tag, u32 flags);
    void                blz_free_sized_14020AE60(void* ptr, u64 size);
    void*               blz_alloc_simple_14020AC30(u64 size);
    void                blz_ostringstream_ctor_141BF6620(void* stream, u64 mode, u64 flags);
    void*               blz_ostream_write_cstr_1402B0D60(void* stream, const char* s, u64 len);
    void                blz_ostream_write_u32_141BAC640(void* stream, u32 val);
    WebAuthSmallString* webauth_format_http_code_141BAC6F0(WebAuthSmallString* out, u32 code);
    WebAuthSmallString* blz_string_concat_141BF8CC0(WebAuthSmallString* out, const WebAuthSmallString* a, const WebAuthSmallString* b);
    void                blz_string_move_assign_140213C90(WebAuthSmallString* dst, WebAuthSmallString* src);
    void                blz_ostringstream_dtor_14038DC20(void* stream);
    RapidJsonDocument*  rapidjson_parse_doc_141BFDF50(RapidJsonDocument* doc);
    WebAuthSmallString* webauth_format_err_token_141BF8D90(WebAuthSmallString* out, u32 code, u32 token);
    RapidJsonMember*    rapidjson_find_member_141BF8B80(const RapidJsonValue* obj, const char* key);
    void                webauth_store_cookie_140211090(void* store, const char* domain, u64 flags, const char* value);
    u64                 http_headers_dtor_140213C10(WebAuthHeaderVec* headers);
}

namespace {

constexpr const char* kSmallStrTag = ".D";

struct BlzOStringStreamBuf {
    u8    header[16];     // +0x00
    u8    ostream[40];    // +0x10
    char* cur_ptr;        // +0x38
    char* end_ptr;        // +0x40
    u64   pad_48;         // +0x48
    char* buf_ptr;        // +0x50
    u64   buf_len;        // +0x58
    u8    tail[128];      // +0x60..0xDF
};

inline void str_assign_cstr(WebAuthSmallString& dst, const char* src, u64 len) noexcept {
    blz_str_reserve_1401FF710(&dst, len);
    if (len != 0) {
        blz_memcpy_1404FF230(dst.data, src, len);
    }
    dst.data[len] = '\0';
    dst.length = len;
}

inline void str_assign_zstr(WebAuthSmallString& dst, const char* src) noexcept {
    u64 len = (src && *src) ? std::strlen(src) : 0u;
    str_assign_cstr(dst, src, len);
}

inline void str_destroy(WebAuthSmallString& s) noexcept {
    if (s.capacity >= 0) {
        blz_free_tagged_14020BD90(s.data, kSmallStrTag, 0xFFFFFFFAu);
    }
}

inline bool str_equals(const WebAuthSmallString& s, const char* lit, u64 lit_len) noexcept {
    return s.length == lit_len && (lit_len == 0 || std::memcmp(s.data, lit, lit_len) == 0);
}

inline void invoke_callback(WebAuthCallbackSlot* slot, WebAuthResponse* resp) noexcept {
    void* obj = (slot->tagged_ptr & 1u)
        ? reinterpret_cast<void*>(slot->tagged_ptr & ~static_cast<uintptr_t>(1u))
        : static_cast<void*>(slot);
    auto* vtbl = *reinterpret_cast<WebAuthCallbackVtable**>(obj);
    vtbl->invoke(obj, resp);
}

inline RapidJsonMember* json_end(const RapidJsonValue& obj) noexcept {
    return reinterpret_cast<RapidJsonMember*>(obj.ptr_raw()) + obj.count_or_len;
}

inline const char* json_get_string(const RapidJsonValue& obj, const char* key) noexcept {
    RapidJsonMember* m = rapidjson_find_member_141BF8B80(&obj, key);
    if (m == json_end(obj) || (m->value.flags() & 0x400u) == 0) {
        return nullptr;
    }
    return m->value.get_cstr();
}

inline void destroy_rapidjson_doc(RapidJsonDocument& doc) noexcept {
    RapidJsonPoolAllocator* alloc = doc.own_allocator;
    if (alloc) {
        RapidJsonPoolChunk* cur = alloc->chunk_head;
        while (cur && cur != alloc->user_buffer) {
            RapidJsonPoolChunk* nxt = cur->next;
            std::free(cur);
            alloc->chunk_head = nxt;
            cur = nxt;
        }
        if (alloc->chunk_head && alloc->chunk_head == alloc->user_buffer) {
            alloc->chunk_head->size = 0;
        }
        blz_free_sized_14020AE60(alloc->own_base_alloc, 1u);
        blz_free_sized_14020AE60(alloc, sizeof(RapidJsonPoolAllocator));
    }
    std::free(doc.stack_buf);
    blz_free_sized_14020AE60(doc.own_stack_alloc, 1u);
}

inline const char* find_substr(const char* hay, u64 hay_len, const char* needle, u64 needle_len) noexcept {
    if (hay_len < needle_len) return nullptr;
    for (u64 i = 0; i + needle_len <= hay_len; ++i) {
        if (std::memcmp(hay + i, needle, needle_len) == 0) {
            return hay + i;
        }
    }
    return nullptr;
}

inline void finalize_stream_error(BlzOStringStreamBuf& ss, u32 http_code, WebAuthResponse& resp) noexcept {
    u64 written = static_cast<u64>(ss.end_ptr - ss.cur_ptr);
    u64 len = ss.buf_len;
    if (written > len) {
        len = written;
        ss.buf_ptr[written] = '\0';
        ss.buf_len = written;
    }
    WebAuthSmallString msg{};
    msg.init_empty();
    str_assign_cstr(msg, ss.buf_ptr, len);

    WebAuthSmallString code_str{};
    webauth_format_http_code_141BAC6F0(&code_str, http_code);

    WebAuthSmallString combined{};
    blz_string_concat_141BF8CC0(&combined, &code_str, &msg);
    blz_string_move_assign_140213C90(&resp.detail_message, &combined);

    str_destroy(combined);
    str_destroy(code_str);
    str_destroy(msg);
}

} // namespace

u64 webauth_on_http_response_141BFC820(
    WebAuthSession* session,
    u32 http_error_code,
    const WebAuthRequestInfo* req,
    WebAuthHeaderVec* headers,
    WebAuthCallbackSlot* callback)
{
    // Remove completed token from pending_tokens
    u32* begin = session->pending_tokens.data;
    u32* end = begin + session->pending_tokens.count;
    u32* read_it = begin;
    while (read_it != end && *read_it != req->token) {
        ++read_it;
    }
    u32* write_it = read_it;
    for (; read_it != end; ++read_it) {
        if (*read_it != req->token) {
            *write_it++ = *read_it;
        }
    }
    vec_u32_erase_tail_14086CA80(&session->pending_tokens, write_it);

    u64* lock_guard = &session->lock_state;
    WebAuthResponse resp{};
    webauth_resp_init_141BF6A40(&resp);
    resp.status_code = static_cast<i32>(http_error_code);

    WebAuthSmallString content_type{};
    content_type.init_empty();
    blz_str_reserve_1401FF710(&content_type, 0u);
    content_type.data[0] = '\0';
    content_type.length = 0;

    if (!http_headers_get_content_type_141C01CB0(headers, &content_type) ||
        !str_equals(content_type, "application/json", 16u))
    {
        resp.status_code = -2147483336;
        BlzOStringStreamBuf ss{};
        blz_ostringstream_ctor_141BF6620(&ss, 24u, 1u);
        void* os = blz_ostream_write_cstr_1402B0D60(ss.ostream, "URL request returned incorrect content type: ", 45u);
        if (content_type.length > 0) {
            os = blz_ostream_write_cstr_1402B0D60(os, content_type.data, content_type.length);
        }
        os = blz_ostream_write_cstr_1402B0D60(os, " Expected: application/json. token: ", 36u);
        blz_ostream_write_u32_141BAC640(os, req->token);
        finalize_stream_error(ss, http_error_code, resp);
        invoke_callback(callback, &resp);
        blz_ostringstream_dtor_14038DC20(&ss);
        str_destroy(content_type);
        webauth_resp_dtor_141BF7830(&resp);
        webauth_lock_dtor_141BF7630(&lock_guard);
        return http_headers_dtor_140213C10(headers);
    }

    // Initialize RapidJSON document & pool allocator
    RapidJsonDocument doc{};
    auto* pool = static_cast<RapidJsonPoolAllocator*>(blz_alloc_simple_14020AC30(sizeof(RapidJsonPoolAllocator)));
    if (pool) {
        pool->chunk_head = nullptr;
        pool->chunk_capacity = 0x10000u;
        pool->user_buffer = nullptr;
        pool->base_alloc = nullptr;
        pool->own_base_alloc = nullptr;
    }
    doc.allocator = pool;
    doc.own_allocator = pool;

    u64 body_written = static_cast<u64>(session->body_end - session->body_cur);
    if (body_written > session->body_len) {
        session->body_buf[body_written] = '\0';
        session->body_len = body_written;
    }

    if (rapidjson_parse_doc_141BFDF50(&doc)->parse_error != 0) {
        resp.status_code = -2147483335;
        BlzOStringStreamBuf ss{};
        blz_ostringstream_ctor_141BF6620(&ss, 24u, 1u);
        void* os = blz_ostream_write_cstr_1402B0D60(ss.ostream, "Invalid JSON data received. Decoding failed. token: ", 52u);
        blz_ostream_write_u32_141BAC640(os, req->token);
        finalize_stream_error(ss, http_error_code, resp);
        invoke_callback(callback, &resp);
        blz_ostringstream_dtor_14038DC20(&ss);
        destroy_rapidjson_doc(doc);
        str_destroy(content_type);
        webauth_resp_dtor_141BF7830(&resp);
        webauth_lock_dtor_141BF7630(&lock_guard);
        return http_headers_dtor_140213C10(headers);
    }

    if (http_error_code != 0) {
        WebAuthSmallString err_tok{};
        webauth_format_err_token_141BF8D90(&err_tok, http_error_code, req->token);
        blz_string_move_assign_140213C90(&resp.detail_message, &err_tok);
        str_destroy(err_tok);

        const char* err_code = json_get_string(doc.root, "error_code");
        if (err_code) {
            WebAuthSmallString code_val{};
            code_val.init_empty();
            str_assign_zstr(code_val, err_code);
            if (str_equals(code_val, "CAPTCHA_REQUIRED", 16u)) {
                const char* input_id = json_get_string(doc.root, "input_id");
                const char* url_str = json_get_string(doc.root, "url");
                if (input_id && std::strcmp(input_id, "captcha") == 0 && url_str) {
                    resp.status_code = 0;
                    resp.has_captcha = 1u;
                    str_assign_zstr(resp.captcha_url, url_str);
                }
            }
            if (!resp.has_captcha) {
                const char* err_msg = json_get_string(doc.root, "error_message");
                if (err_msg) {
                    str_assign_zstr(resp.error_message, err_msg);
                }
                resp.status_code = -2147483334;
            }
            str_destroy(code_val);
        }
    } else {
        const char* auth_state = json_get_string(doc.root, "authentication_state");
        if (!auth_state) {
            str_assign_cstr(resp.detail_message, "JSON error state returned.", 26u);
            resp.status_code = -2147483331;
        } else {
            WebAuthSmallString state_str{};
            state_str.init_empty();
            str_assign_zstr(state_str, auth_state);

            if (str_equals(state_str, "DONE", 4u)) {
                const char* ticket = json_get_string(doc.root, "login_ticket");
                if (ticket) {
                    str_assign_zstr(resp.login_ticket, ticket);
                }
                for (u64 i = 0; i < headers->count; ++i) {
                    const char* hdr = headers->data[i].data;
                    const u64 hlen = headers->data[i].length;
                    if (!find_substr(hdr, hlen, "Set-Cookie:", 11u)) {
                        continue;
                    }
                    const char* colon = static_cast<const char*>(std::memchr(hdr, ':', hlen));
                    const char* semi = static_cast<const char*>(std::memchr(hdr, ';', hlen));
                    if (!colon || !semi) {
                        continue;
                    }
                    const char* permit = find_substr(hdr, hlen, "auth.permit", 11u);
                    if (permit && !find_substr(hdr, hlen, "remember.auth.permit", 20u)) {
                        u64 avail = hlen - static_cast<u64>(permit - hdr);
                        u64 span = static_cast<u64>(semi - colon) - 1u;
                        u64 copy_len = (span < avail) ? span : avail;
                        WebAuthSmallString cookie{};
                        cookie.init_empty();
                        str_assign_cstr(cookie, permit, copy_len);
                        webauth_store_cookie_140211090(g_cookie_store_142BCC038, g_cookie_domain_142BCC048, 0u, cookie.data);
                        str_destroy(cookie);
                    }
                }
            } else if (str_equals(state_str, "AUTHENTICATOR", 13u)) {
                const char* next_url = json_get_string(doc.root, "next_url");
                if (!next_url) {
                    str_assign_cstr(resp.detail_message, "JSON Parse error, parsing AUTHENTICATOR state", 45u);
                    resp.status_code = -2147483333;
                } else {
                    str_assign_zstr(resp.auth_next_url, next_url);
                    resp.has_authenticator = 1u;
                }
            } else if (str_equals(state_str, "LEGAL", 5u)) {
                const char* next_url = json_get_string(doc.root, "next_url");
                bool ok = false;
                if (next_url) {
                    str_assign_zstr(resp.legal_next_url, next_url);
                    resp.has_legal = 1u;
                    RapidJsonMember* lf = rapidjson_find_member_141BF8B80(&doc.root, "legal_form");
                    if (lf != json_end(doc.root) && lf->value.flags() == 3u) {
                        RapidJsonMember* ag = rapidjson_find_member_141BF8B80(&lf->value, "agreements");
                        if (ag != json_end(lf->value) && ag->value.flags() == 4u && ag->value.count_or_len != 0) {
                            auto* first_ag = reinterpret_cast<const RapidJsonValue*>(ag->value.ptr_raw());
                            const char* agree_url = json_get_string(*first_ag, "url");
                            if (agree_url) {
                                str_assign_zstr(resp.legal_agree_url, agree_url);
                                ok = true;
                                RapidJsonMember* inp = rapidjson_find_member_141BF8B80(&lf->value, "inputs");
                                if (inp != json_end(lf->value) && inp->value.flags() == 4u && inp->value.count_or_len != 0) {
                                    auto* first_inp = reinterpret_cast<const RapidJsonValue*>(inp->value.ptr_raw());
                                    const char* inp_id = json_get_string(*first_inp, "input_id");
                                    if (inp_id) {
                                        str_assign_zstr(resp.legal_input_id, inp_id);
                                    }
                                }
                            }
                        }
                    }
                }
                if (!ok) {
                    str_assign_cstr(resp.detail_message, "JSON Parse error, parsing LEGAL state", 37u);
                    resp.status_code = -2147483332;
                }
            }
            str_destroy(state_str);
        }
    }

    invoke_callback(callback, &resp);
    destroy_rapidjson_doc(doc);
    str_destroy(content_type);
    webauth_resp_dtor_141BF7830(&resp);
    webauth_lock_dtor_141BF7630(&lock_guard);
    return http_headers_dtor_140213C10(headers);
}

} // namespace wow
