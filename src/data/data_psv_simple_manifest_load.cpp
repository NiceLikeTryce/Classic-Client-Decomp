// Build-Packages/dist_psv/2.0.4/include/dist/SimpleManifest.h
// Rebuilt 1-to-1 from 0x142146170 (430B)

#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct TactLogBuf {
    u64 pad00;
    const char* fmt;
    char* cur;
    u64 cap;
    u64 pad20;
    i32 level;
    i32 line;
    const char* file;
    char storage[0x200];
};

struct ManifestStreamBuf {
    void* vtbl;       // +0x00
    i32 errorFlags;   // +0x08
    u8 pad0C[0x104];
};

struct SimpleManifestObj {
    u8 pad00[0x08];
    u8 meta[0x50];    // +0x08
    u8 nameStr[0x20]; // +0x58
};

extern "C" {
void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
void tact_log_str_1403ddd90(void* buf, const char* s); // 0x1403DE9A0
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
i32 w92b_utf8_to_wide_1403e0a50(const char* src, wchar_t* dst, u64 max_chars); // 0x1403E0A50
i32* CrtErrnoPtr(); // 0x140537754
void w92b_stdio_buf_ctor_14213c890(void* buf); // 0x14213C890
void w92b_stdio_buf_dtor_14213ce90(void* buf); // 0x14213CE90
u8 w92b_stdio_open_mode_142141240(void* buf, const wchar_t* path, i32 mode); // 0x142141240
u8 w92b_psv_read_stream_rows_142145470(void* reader, void* stream, void* doc, void* meta); // 0x142145470
}

static const char* kManifestFile = "SimpleManifest.h";

// 0x142146170 (430B) - PsvSimpleManifestLoad_142146170
bool PsvSimpleManifestLoad_142146170(SimpleManifestObj* self, const char* filePath) {
    wchar_t widePath[0x104] = {};
    w92b_utf8_to_wide_1403e0a50(filePath, widePath, 0x104);

    ManifestStreamBuf stream = {};
    w92b_stdio_buf_ctor_14213c890(&stream);

    if (!w92b_stdio_open_mode_142141240(&stream, widePath, 0x0C)) {
        stream.errorFlags |= 5;
    }

    bool ok = false;
    if (stream.errorFlags != 0) {
        const i32 err = *CrtErrnoPtr();
        TactLogBuf log = {};
        log.fmt = "failed to open manifest '%s': %d";
        log.cur = log.storage;
        log.cap = 0x200;
        log.level = 4;
        log.file = kManifestFile;
        w57b_LogBegin(&log, kManifestFile, 0xDE);
        tact_log_str_1403ddd90(&log, filePath);
        tact_log_u32_1403ddbc0(&log, err);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
    } else {
        if (filePath) {
            tact_str_assign_140200320(self->nameStr, filePath, std::strlen(filePath));
        }
        ok = (w92b_psv_read_stream_rows_142145470(self->meta, &stream, self, self->meta) != 0);
    }

    w92b_stdio_buf_dtor_14213ce90(&stream);
    return ok;
}

} // namespace wow
