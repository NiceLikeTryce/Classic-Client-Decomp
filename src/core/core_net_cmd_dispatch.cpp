#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

struct CmdTokenArray {
    const char** items;
    u32 pad08;
    u32 count;
};

struct CmdTargetState {
    u8 pad00[0x10];
    i16 widthVal;
    i16 heightVal;
    u8 pad14[0x18];
    i32 widthOut;
    i32 heightOut;
    u8 pad34[0x24];
    i32 mapActive;
    u32 pad5C;
    u8* entryTable;
    u8 pad68[0x40];
    u8* lookupKey;
    u8 padB0[0x44000];
    u16 initialized;
};

struct CmdSession {
    u32 flags;
    u32 pad04;
    u8 pad08[0x20];
    CmdTargetState* state;
    u8 pad30[0x22008];
    CmdTokenArray args;
};

using CmdNextFn = i32 (*)();

extern "C" {
i32 core_strnicmp_cmd(const char* a, const char* b, u32 n); // 0x1405290C0
const u64* core_cmd_map_find(const void* map, const u8* key); // 0x142048970
void core_cmd_format_int(char* buf, const char* fmt, i32 val); // 0x1402F73C0
i32 core_cmd_dispatch_kv(CmdTargetState* state, const char* key, const char* value, i32 mode); // 0x142099260
i32 core_cmd_parse_pair(const char* line, i32 argIdx, const char** outKey, const char** outVal, CmdTargetState* state); // 0x142099A50
i32 core_cmd_split_args(CmdTokenArray* args, const char* delim, const char* line, i32 maxArgs); // 0x142099C70
i32 core_cmd_next_handler(); // 0x142099EB0

extern const char g_cmd_kw_resolution[]; // 0x1428EAB50
extern const char g_cmd_kw_fullscreen[]; // 0x1428EAB60
extern const char g_cmd_kw_legacy[]; // 0x14285EF00
extern const char g_cmd_fmt_int[]; // 0x1428EAB68
extern const char g_cmd_key_width[]; // 0x1428EA6E0
extern const char g_cmd_key_height[]; // 0x1428EA6F0
extern const char g_cmd_split_delim[]; // 0x1428EAB00
extern const char g_cmd_empty_str[]; // 0x1428EA3EC
}

static bool is_delim_char(char ch) {
    u8 c = static_cast<u8>(ch);
    return c == 0 || c == '\t' || c == '\n' || c == ' ';
}

static bool has_map_entry(const CmdTargetState* state, const void* map) {
    if (!state || !state->mapActive || !*static_cast<const u8*>(map)) {
        return false;
    }
    const u64* found = core_cmd_map_find(map, state->lookupKey);
    if (!found) {
        return false;
    }
    const u8* slot = state->entryTable + (*found) * 24ULL;
    return slot != nullptr;
}

// 0x14209AA70 (889B) - Parse and dispatch configuration command line
i32 core_net_cmd_dispatch(const char* line, i32 argIdx, i32 mode, CmdNextFn* outNext, CmdSession* session) {
    char numBuf[0x80];
    if (core_strnicmp_cmd(line, g_cmd_kw_resolution, 13) == 0 && is_delim_char(line[13])) {
        if (!has_map_entry(session->state, g_cmd_key_width)) {
            session->state->widthOut = static_cast<i32>(session->state->widthVal);
            core_cmd_format_int(numBuf, g_cmd_fmt_int, static_cast<i32>(session->state->widthVal));
            i32 err = core_cmd_dispatch_kv(session->state, g_cmd_key_width, numBuf, mode);
            if (err != 0) return err;
            session->state->initialized = 1;
        }
        if (!has_map_entry(session->state, g_cmd_key_height)) {
            session->state->heightOut = static_cast<i32>(session->state->heightVal);
            core_cmd_format_int(numBuf, g_cmd_fmt_int, static_cast<i32>(session->state->heightVal));
            i32 err = core_cmd_dispatch_kv(session->state, g_cmd_key_height, numBuf, mode);
            if (err != 0) return err;
            session->state->initialized = 1;
        }
        session->flags &= ~0x10u;
        *outNext = core_cmd_next_handler;
        return 0;
    }

    if (core_strnicmp_cmd(line, g_cmd_kw_fullscreen, 21) == 0 && is_delim_char(line[21])) {
        return 0;
    }

    if (core_strnicmp_cmd(line, g_cmd_kw_legacy, 7) == 0 && is_delim_char(line[7])) {
        char* tail = const_cast<char*>(line + 7);
        if (*tail) {
            *tail = '\0';
        }
        return core_cmd_dispatch_kv(session->state, line, tail, mode);
    }

    const char* key = nullptr;
    const char* val = nullptr;
    if (core_cmd_parse_pair(line, argIdx, &key, &val, session->state) != 0) {
        return core_cmd_dispatch_kv(session->state, key, val, mode);
    }

    i32 splitErr = core_cmd_split_args(&session->args, g_cmd_split_delim, line, argIdx);
    if (splitErr != 0) {
        return splitErr;
    }

    const char* firstKey = session->args.items[0];
    if (session->args.count > 0) {
        if (session->args.count <= 1) {
            session->args.count = 0;
        } else {
            for (u32 i = 1; i < session->args.count; ++i) {
                session->args.items[i - 1] = session->args.items[i];
            }
            --session->args.count;
        }
    }

    char* joined = nullptr;
    if (session->args.count > 0) {
        joined = const_cast<char*>(session->args.items[0]);
        u32 pos = 0;
        for (u32 i = 0; i < session->args.count; ++i) {
            const char* tok = session->args.items[i];
            while (*tok) {
                joined[pos++] = *tok++;
            }
            if (i + 1 < session->args.count) {
                joined[pos++] = ' ';
            }
        }
        if (joined != g_cmd_empty_str) {
            joined[pos] = '\0';
        }
    }
    return core_cmd_dispatch_kv(session->state, firstKey, joined, mode);
}
