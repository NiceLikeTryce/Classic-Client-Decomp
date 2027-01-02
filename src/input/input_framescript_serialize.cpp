#include "wow/input.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct InputFileHandle {
    void* handle;
};

struct InputLoadState {
    u8 flags;
};

extern "C" {
void* input_lua_get_main_state();
i32 input_str_format_n(char* out, u64 cap, const char* fmt, const char* path);
bool input_fs_open(const char* path, InputFileHandle* outHandle, u32 mode);
u32 input_fs_get_size(void* handle);
void input_fs_close(InputFileHandle* handle);
void input_mem_query(u32 tag, u32* outVal, u32* inOutSize);
void input_mem_set(u32 tag, const u32* val, u32 size);
void input_mem_enter(u32 enterFlag, u32 kind);
void* input_mem_alloc(u64 size, u32 tag, const char* file, u32 hash, u32 line);
void input_mem_free(void* ptr);
bool input_fs_read(void* handle, void* buf, u32 len, u32* outRead, u32 zero, i32 negOne);
u32 input_lua_get_error_handler();
void input_lua_set_top(void* L, i32 idx, u32 arg);
i32 input_lua_load_buffer(void* L, const char* buf, u32 len, const char* chunkName);
const char* input_lua_to_string(void* L, i32 idx);
void input_lua_log_error(void* errCtx, i32 level, const char* fmt, const char* msg);
i32 input_lua_pcall(void* L, i32 nargs, i32 nresults, i32 errfunc);
void input_lua_pop(void* L, i32 n, i32 zero);
void input_lua_set_field_done(void* L);

extern const char g_input_chunk_fmt[];
extern const char g_input_alloc_file[];
extern const char g_input_err_fmt[];
}

static u32 input_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {

// 0x1409604F0 (real 0x1409610F0, 1171B)
bool input_framescript_load_file(const char* path, void* errCtx, bool* outOutOfMemory) {
    void* L = input_lua_get_main_state();
    if (outOutOfMemory != nullptr) {
        *outOutOfMemory = false;
    }

    char chunkName[0x105]{};
    input_str_format_n(chunkName, sizeof(chunkName), g_input_chunk_fmt, path);

    InputFileHandle fh{};
    u32 bytesRead = 0;
    if (!input_fs_open(path, &fh, 1)) {
        input_lua_log_error(errCtx, 2, g_input_err_fmt, path);
        return false;
    }

    u32 fileSize = input_fs_get_size(fh.handle);
    if (fileSize == 0) {
        input_fs_close(&fh);
        return true;
    }

    u32 prevTag = 0;
    u32 one = 1;
    u32 tagSize = sizeof(prevTag);
    input_mem_query(7, &prevTag, &tagSize);
    input_mem_set(7, &one, sizeof(one));
    input_mem_enter(1, 1);

    char* buf = static_cast<char*>(
        input_mem_alloc(fileSize, 1, g_input_alloc_file, input_fnv1a(g_input_alloc_file), 0x143));

    input_mem_enter(0, 1);
    input_mem_set(7, &prevTag, sizeof(prevTag));

    if (buf == nullptr) {
        if (outOutOfMemory != nullptr) {
            *outOutOfMemory = true;
        }
        input_fs_close(&fh);
        input_lua_log_error(errCtx, 2, g_input_err_fmt, path);
        return false;
    }

    if (!input_fs_read(fh.handle, buf, fileSize, &bytesRead, 0, -1) || bytesRead != fileSize) {
        input_mem_free(buf);
        input_fs_close(&fh);
        input_lua_log_error(errCtx, 2, g_input_err_fmt, path);
        return false;
    }

    bytesRead = fileSize;
    input_fs_close(&fh);

    u32 errHandler = input_lua_get_error_handler();
    input_lua_set_top(L, -10000, errHandler);
    i32 loadRc = input_lua_load_buffer(L, buf, bytesRead, chunkName);
    if (loadRc != 0) {
        const char* msg = input_lua_to_string(L, loadRc - 1);
        input_lua_log_error(errCtx, 2, g_input_err_fmt, msg);
        input_lua_pcall(L, 1, 0, 0);
        input_lua_set_field_done(L);
        input_mem_free(buf);
        return false;
    }

    input_mem_free(buf);
    input_lua_pop(L, 0, 0);
    return true;
}

} // extern "C"
