// Build-Packages/tact_core/1.18.1.18/source/Encoder.cpp
// Rebuilt 1-to-1 from 0x14216996F (1,883B)

#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct TactEncLogBuf {
    void* sink;
    const char* fmt;
    char* cursor;
    u64 capacity;
    u64 flags;
    i32 level;
    i32 pad2C;
    void* extra;
    char inlineBuf[512];
};

struct TactEncSpecNode {
    u32 kind;       // +0x00 (0=null, 1=block, 2=zlib)
    u32 pad04;
    void* impl;     // +0x08
    u64 stream;     // +0x10
    u64 pad18;
    u64 pad20;
    u64 extra;      // +0x28
};

struct TactEncArgList {
    const char* items[4];
};

} // namespace wow

extern "C" {
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
void w57b_LogBegin(wow::TactEncLogBuf* buf, const char* fmt, wow::i32 level); // 0x1403E0430
void w57b_LogEnd(wow::TactEncLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(wow::TactEncLogBuf* buf); // 0x1403DEBD0
void tact_log_i64_1403ddeb0(wow::TactEncLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
void LogAppendSignedI32(void* log, wow::i32 value); // 0x1403DE860
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
wow::i32 HelperStrToInt(const char* text, char** endPtr, wow::i32 base); // 0x140528928
void* tact_enc_node_alloc_1421692f0(wow::u64 sz); // 0x1421692F0
void tact_enc_node_dtor_142169480(wow::TactEncSpecNode* node, wow::i32 freeFlag); // 0x142169480
wow::u32 tact_enc_crypt_new_14216a100(wow::TactEncSpecNode** out, wow::u64 stream, const wow::TactEncArgList* args, wow::u64 argc, wow::u64 auxA, wow::u64 auxB); // 0x14216A100
bool tact_enc_parse_espec_14216b0e0(const char* copy, const char** outTag, const wow::TactEncArgList** outArgs, wow::u64* outArgc); // 0x14216B0E0
void tact_enc_block_release_14218cc80(void** slot); // 0x14218CC80
wow::u32 tact_enc_block_new_14218ceb0(void** out, wow::u64 stream, wow::u32 blockSize, const wow::TactEncArgList* args, wow::u64 argc, wow::u64 auxA, wow::u64 auxB); // 0x14218CEB0
wow::u32 tact_enc_block_wrap_14218d930(void** out, wow::u64 stream, wow::u32 blockSize, wow::TactEncSpecNode* child); // 0x14218D930
void tact_enc_zlib_init_14218eb10(void* impl, wow::i32 mode, wow::u64 stream, wow::i32 level, wow::i32 windowBits); // 0x14218EB10
void wow_tact_codec3_release_14218EB50(void* codec, wow::u64 bytes); // 0x14218EB50
void* tact_enc_null_alloc_14218f240(wow::u64 sz); // 0x14218F240
}

namespace wow {

static u32 enc_fnv1a(const char* s) {
    u32 h = 0x811C9DC5U;
    u32 c = 'D';
    for (;;) {
        h = (c ^ h) * 0x01000193U;
        c = static_cast<unsigned char>(*s++);
        if (c == 0) break;
    }
    return h;
}

static void enc_log_err(const char* fmt, i32 line, i32 val, bool hasVal, bool isU64) {
    TactEncLogBuf log = {};
    log.fmt = fmt;
    log.cursor = log.inlineBuf;
    log.capacity = 0x200;
    log.level = 4;
    w57b_LogBegin(&log, "Encoder.cpp", line);
    if (hasVal) {
        if (isU64) tact_log_i64_1403ddeb0(&log, static_cast<u64>(val));
        else LogAppendSignedI32(&log, val);
    }
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

// 0x14216996F (1883B) - Parse TACT ESpec string and build encoder pipeline node
u32 TactEncoderBuildFromESpec(
    TactEncSpecNode** outNode,
    u64 stream,
    const char* espec,
    u32 blockSize,
    u64 auxA,
    u64 auxB)
{
    const u64 len = std::strlen(espec);
    auto* copy = static_cast<char*>(blz_alloc_tagged_14020a0e0(len + 1, 0x0B, "Encoder.cpp", enc_fnv1a("Encoder.cpp"), 0x10A));
    w92_memmove_1404ffe30(copy, espec, len + 1);

    const char* tag = nullptr;
    const TactEncArgList* args = nullptr;
    u64 argc = 0;
    if (!tact_enc_parse_espec_14216b0e0(copy, &tag, &args, &argc)) {
        enc_log_err("failed to parse ESpec", 0x113, 0, false, false);
        return 2U;
    }

    TactEncSpecNode* node = nullptr;
    void* blockImpl = nullptr;
    u32 rc = 0;

    if (tag[0] == 'n' && tag[1] == '\0') {
        if (argc != 0) {
            enc_log_err("unexpected arguments for null codec", 0x11E, static_cast<i32>(argc), true, true);
            return 2U;
        }
        node = static_cast<TactEncSpecNode*>(tact_enc_node_alloc_1421692f0(0x30));
        if (node) {
            auto* impl = static_cast<u8*>(tact_enc_null_alloc_14218f240(1));
            if (impl) *impl = 0;
            node->kind = 0;
            node->impl = impl;
            node->stream = stream;
            node->pad18 = 0;
            node->pad20 = 0;
            node->extra = 0;
        }
    } else if (tag[0] == 'z' && tag[1] == '\0') {
        if (argc > auxA) {
            enc_log_err("too many arguments for zlib codec", 0x27E, static_cast<i32>(argc), true, true);
            return 2U;
        }
        i32 mode = 1;
        i32 level = 9;
        i32 windowBits = 15;
        if (argc > 0) {
            char* end = nullptr;
            level = HelperStrToInt(args->items[0], &end, 10);
            if (static_cast<u32>(level) > 9U || *end != '\0') {
                enc_log_err("invalid zlib level %d", 0x288, level, true, false);
                return 2U;
            }
            if (argc > 1) {
                const char* m = args->items[1];
                u64 wbArgIdx = 2;
                if (std::memcmp(m, "mpq", 4) == 0) {
                    windowBits = 0;
                    mode = 2;
                } else if (std::memcmp(m, "gzip", 4) == 0) {
                    enc_log_err("unsupported zlib mode", 0x296, 3, false, false);
                    return 2U;
                } else if (std::memcmp(m, "raw", 4) == 0 || std::memcmp(m, "zlib", 5) == 0) {
                    mode = 3;
                } else {
                    wbArgIdx = 1;
                }
                if (wbArgIdx < argc) {
                    windowBits = HelperStrToInt(args->items[wbArgIdx], &end, 10);
                    if (!((windowBits >= -15 && windowBits <= -8) || (windowBits >= 8 && windowBits <= 15))) {
                        enc_log_err("invalid zlib windowBits %d", 0x2AF, windowBits, true, false);
                        return 2U;
                    }
                }
            }
        }
        node = static_cast<TactEncSpecNode*>(tact_enc_node_alloc_1421692f0(0x30));
        if (node) {
            auto* impl = tact_enc_null_alloc_14218f240(0x80);
            if (impl) {
                tact_enc_zlib_init_14218eb10(impl, mode, stream, level, windowBits);
            }
            node->kind = 2;
            node->impl = impl;
            node->stream = stream;
            node->pad18 = 0;
            node->pad20 = 0;
            node->extra = 0;
        }
    } else if (tag[0] == 'e' && tag[1] == '\0') {
        rc = tact_enc_crypt_new_14216a100(&node, stream, args, argc, auxA, auxB);
        if (rc != 0) {
            if (node) tact_enc_node_dtor_142169480(node, 1);
            return rc;
        }
    } else if (tag[0] == 'b' && tag[1] == '\0') {
        rc = tact_enc_block_new_14218ceb0(&blockImpl, stream, blockSize, args, argc, auxA, auxB);
        if (rc != 0) {
            if (blockImpl) tact_enc_block_release_14218cc80(&blockImpl);
            return rc;
        }
    } else {
        enc_log_err("unknown ESpec codec", 0x13E, 0, false, false);
        return 2U;
    }

    if (!blockImpl && blockSize != 0) {
        rc = tact_enc_block_wrap_14218d930(&blockImpl, stream, blockSize, node);
        node = nullptr;
        if (rc != 0) {
            if (blockImpl) tact_enc_block_release_14218cc80(&blockImpl);
            return rc;
        }
    }
    if (blockImpl) {
        auto* wrap = static_cast<TactEncSpecNode*>(tact_enc_node_alloc_1421692f0(0x30));
        if (wrap) {
            wrap->kind = 1;
            wrap->impl = blockImpl;
            blockImpl = nullptr;
            wrap->stream = stream;
            wrap->pad18 = 0;
            wrap->pad20 = 0;
            wrap->extra = auxA;
        }
        TactEncSpecNode* old = *outNode;
        *outNode = wrap;
        if (old) tact_enc_node_dtor_142169480(old, 1);
    } else {
        TactEncSpecNode* old = *outNode;
        *outNode = node;
        node = nullptr;
        if (old) tact_enc_node_dtor_142169480(old, 1);
    }
    if (blockImpl) tact_enc_block_release_14218cc80(&blockImpl);
    if (node) tact_enc_node_dtor_142169480(node, 1);
    return 0;
}

} // namespace wow
