#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

using i8 = std::int8_t;
using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct W92SmallString {
    char* ptr;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};

struct W92PsvRow {
    W92SmallString col0;
    W92SmallString col1;
    W92SmallString col2;
    W92SmallString col3;
    W92SmallString col4;
    W92SmallString col5;
    W92SmallString col6;
    W92SmallString col7;
};

struct PsvValidatorVtbl {
    void* pad0;
    bool (*validate)(void* self, const void* hdr);
};

struct PsvValidatorNode {
    PsvValidatorNode* prev;
    PsvValidatorNode* next;
    void* target;
};

struct W92PsvReader {
    void* vtbl;
    u8 header[0xB0];
    PsvValidatorNode validators;
    u8 padD0[0x18];
    u8 validated;
};

struct PsvStreamState {
    void* vtbl;
    u8 eofBit;
};

struct TactLogBuf {
    void* pad0;
    const char* file;
    char* buf;
    u64 cap;
    u64 len;
    u32 level;
    u32 pad2C;
    const char* msg;
};

static inline void InitPsvSmallStr(W92SmallString* s) {
    s->ptr = s->inlineBuf;
    s->size = 0;
    s->cap = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
}

static inline bool IsBlankLine(const char* s) {
    while (*s != '\0') {
        if (*s != ' ' && (*s < '\t' || *s > '\r')) {
            return false;
        }
        ++s;
    }
    return true;
}

} // namespace

extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                 // 0x14020BD90
extern void tact_vec_clear_140213010(void* vec);                                                  // 0x140213C10
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                           // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                         // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf);                                                       // 0x1403DEBD0
extern void w92_stream_getline_1405a9fb0(void* stream, W92SmallString* line, i8 delim);           // 0x1405A9FB0
extern u32 w92_psv_apply_row_1405b5150(W92PsvReader* reader, const char* line, W92PsvRow* row);   // 0x1405B5150
extern void w92_psv_reset_header_14212e780(void* hdr);                                            // 0x14212E780
extern i32 w92_psv_line_state_14212f670(W92PsvReader* reader);                                    // 0x14212F670
extern u32 w92_psv_parse_header_14212fa00(W92PsvReader* reader, const char* line);                // 0x14212FA00
extern u32 w92_psv_parse_meta_14212fa40(void* meta_out, const char* line);                        // 0x14212FA40
extern void tact_install_entry_dtor_14213c310(void* row);                                         // 0x14213CF10
extern u8 w94a_psv_cb_row_14213d640(void* cb, void* row);                                         // 0x14213D640

static void FreePsvSmallStr(W92SmallString* s) {
    if ((s->cap & 0x8000000000000000ULL) == 0 && s->ptr != nullptr) {
        w57a_SMemFree(s->ptr, "PSVReaderWriter.h", -6);
    }
}

// 0x14213B5E0 (1141B) - Parse a PSV stream line-by-line, invoking row callbacks and header validators
bool TactPsvReadStream(W92PsvReader* reader, PsvStreamState* stream, void* rowCallback, void* metaOut) {
    W92SmallString line{};
    InitPsvSmallStr(&line);
    w92_psv_reset_header_14212e780(reader->header);

    while ((stream->eofBit & 2u) == 0) {
        W92PsvRow row{};
        InitPsvSmallStr(&row.col0);
        InitPsvSmallStr(&row.col1);
        InitPsvSmallStr(&row.col2);
        InitPsvSmallStr(&row.col3);
        InitPsvSmallStr(&row.col4);
        InitPsvSmallStr(&row.col5);
        InitPsvSmallStr(&row.col6);
        InitPsvSmallStr(&row.col7);

        w92_stream_getline_1405a9fb0(stream, &line, '\n');

        bool ok = true;
        if (!IsBlankLine(line.ptr)) {
            const i32 state = w92_psv_line_state_14212f670(reader);
            if (state == 0) {
                if (w92_psv_apply_row_1405b5150(reader, line.ptr, &row) != 0 ||
                    w94a_psv_cb_row_14213d640(rowCallback, &row) == 0) {
                    ok = false;
                }
            } else if (state == 2) {
                if (w92_psv_parse_meta_14212fa40(metaOut, line.ptr) != 2u) {
                    ok = false;
                }
            } else if (state == 3) {
                if (w92_psv_parse_header_14212fa00(reader, line.ptr) != 3u) {
                    ok = false;
                }
            } else if (state == 4) {
                ok = false;
            }
        }

        if (!ok) {
            tact_install_entry_dtor_14213c310(&row);
            FreePsvSmallStr(&line);
            return false;
        }

        FreePsvSmallStr(&row.col7);
        FreePsvSmallStr(&row.col6);
        FreePsvSmallStr(&row.col5);
        FreePsvSmallStr(&row.col4);
        tact_vec_clear_140213010(&row.col3);
        tact_vec_clear_140213010(&row.col2);
        FreePsvSmallStr(&row.col1);
        FreePsvSmallStr(&row.col0);
    }

    if (reader->validated == 0) {
        PsvValidatorNode* head = &reader->validators;
        for (PsvValidatorNode* node = head->next; node != head; node = node->next) {
            void* target = node->target;
            if ((reinterpret_cast<uintptr_t>(target) & 1u) != 0) {
                target = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(target) & ~uintptr_t(1));
            }
            auto* vtbl = *reinterpret_cast<PsvValidatorVtbl**>(target);
            if (!vtbl->validate(target, reader->header)) {
                char scratch[512]{};
                TactLogBuf log{};
                log.file = "PSVReaderWriter.h";
                log.buf = scratch;
                log.cap = sizeof(scratch);
                log.level = 4;
                log.msg = "PSV header validation failed";
                w57b_LogBegin(&log, "PSVReaderWriter.h", 0x355);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                FreePsvSmallStr(&line);
                return false;
            }
        }
        reader->validated = 1;
    }

    FreePsvSmallStr(&line);
    return true;
}
