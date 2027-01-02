#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kSboFlag = 0x800000000000000FULL;

struct ReportSboStr {
    char* data;
    uint64_t length;
    uint64_t capacity;
    char inlineBuf[16];

    void init() {
        data = inlineBuf;
        length = 0;
        capacity = kSboFlag;
        inlineBuf[0] = '\0';
    }
};

struct ErrorReportRecord {
    uint32_t reportKind;
    uint32_t flags;
    ReportSboStr codeStr;
    ReportSboStr subCodeStr;
    ReportSboStr arg3Str;
    ReportSboStr localeStr;
    ReportSboStr reservedA;
    ReportSboStr reservedB;
    ReportSboStr reservedC;
    ReportSboStr extraBStr;
    ReportSboStr extraAStr;
    uint8_t trailingZero;
};

struct ErrorReportQueue {
    uint8_t body[0x178];
    uint8_t active;
};

struct ErrorReportBatch {
    uint8_t header[0x188];
};

static inline uint64_t SafeStrLen(const char* s) {
    uint64_t n = 0;
    while (s[n] != '\0') {
        ++n;
    }
    return n;
}

}  // namespace

extern "C" {
extern const char* g_localeNames[32];  // 0x14276B370
extern uint32_t g_errorReportSeq;      // 0x1431A6E9C
extern uint8_t g_errorReportPending;   // 0x1431A6E98
extern ErrorReportQueue g_errorReportQueue;  // 0x1431A6CC0
extern uint8_t* g_errorReportCursor;   // 0x142BB6E30
extern uint64_t g_errorReportCount;    // 0x142BB6E38
extern uint8_t g_errorReportInit;      // 0x1431A6EA4
extern uint32_t g_errorReportTime;     // 0x1431A6EA0
extern void* g_errorReportVtable;      // 0x1427FD878

void sub_14023C0F0(ReportSboStr* dst, const char* fmt, ...);
void sub_1401FEB10(void* str, uint64_t len);
uint32_t sub_1408A4EE0();
void sub_1404FF230(void* dst, const void* src, uint64_t len);
void sub_1416A1830(ErrorReportQueue* outQueue, const ErrorReportRecord* rec);
void sub_1416A1760(ErrorReportQueue* dst, const ErrorReportQueue* src);
void sub_1416A1C00(ErrorReportQueue* dst, ErrorReportQueue* src);
void sub_1416A1AB0(void* obj);
uint32_t sub_141BBF750(ErrorReportBatch* batch);
}

static inline void AssignSboStr(ReportSboStr* dst, const char* src) {
    if (src == nullptr || *src == '\0') {
        sub_1401FEB10(dst, 0);
        dst->data[0] = '\0';
        dst->length = 0;
        return;
    }
    const uint64_t len = SafeStrLen(src);
    const uint64_t offset = static_cast<uint64_t>(src - dst->data);
    sub_1401FEB10(dst, len);
    if (len != 0) {
        if (offset < dst->length) {
            sub_1404FF230(dst->data, dst->data + offset, len);
        } else {
            sub_1404FF230(dst->data, src, len);
        }
    }
    dst->data[len] = '\0';
    dst->length = len;
}

// 0x1416AACE0 (1140B) - ui_build_error_report_strings
void ui_build_error_report_strings(
    uint32_t code,
    uint32_t subCode,
    const char* arg3,
    const char* extraA,
    const char* extraB,
    uint8_t isSecondary) {
    ErrorReportRecord rec = {};
    rec.reportKind = static_cast<uint32_t>(isSecondary) + 1U;
    rec.flags = 0;
    rec.codeStr.init();
    rec.subCodeStr.init();
    rec.arg3Str.init();
    rec.localeStr.init();
    rec.reservedA.init();
    rec.reservedB.init();
    rec.reservedC.init();
    rec.extraBStr.init();
    rec.extraAStr.init();
    rec.trailingZero = 0;

    sub_14023C0F0(&rec.codeStr, "%d", code);
    sub_14023C0F0(&rec.subCodeStr, "%d", subCode);
    if (arg3 != nullptr) {
        sub_14023C0F0(&rec.arg3Str, "%u", arg3);
    } else {
        sub_1401FEB10(&rec.arg3Str, 0);
        rec.arg3Str.data[0] = '\0';
        rec.arg3Str.length = 0;
    }

    const int32_t localeIdx = static_cast<int32_t>(sub_1408A4EE0());
    AssignSboStr(&rec.localeStr, g_localeNames[localeIdx]);

    sub_1401FEB10(&rec.reservedA, 0);
    rec.reservedA.data[0] = '\0';
    rec.reservedA.length = 0;

    sub_1401FEB10(&rec.reservedB, 0);
    rec.reservedB.data[0] = '\0';
    rec.reservedB.length = 0;

    sub_1401FEB10(&rec.reservedC, 0);
    rec.reservedC.data[0] = '\0';
    rec.reservedC.length = 0;

    AssignSboStr(&rec.extraAStr, extraA);
    AssignSboStr(&rec.extraBStr, extraB);

    ++g_errorReportSeq;
    ErrorReportQueue queued = {};
    queued.active = 1;
    sub_1416A1830(&queued, &rec);

    if (queued.active != 0) {
        if (g_errorReportPending != 0) {
            ErrorReportQueue temp = {};
            sub_1416A1760(&temp, &queued);
            sub_1416A1C00(&queued, &g_errorReportQueue);
            sub_1416A1C00(&g_errorReportQueue, &temp);
            sub_1416A1AB0(&temp);
        } else {
            sub_1416A1760(&g_errorReportQueue, &queued);
            g_errorReportPending = 1;
        }
    } else if (g_errorReportPending != 0) {
        sub_1416A1760(&queued, &g_errorReportQueue);
        queued.active = 1;
        if (g_errorReportPending != 0) {
            sub_1416A1AB0(&g_errorReportQueue);
            g_errorReportPending = 0;
        }
    }

    if (queued.active != 0) {
        sub_1416A1AB0(&queued);
    }

    if (g_errorReportCursor != nullptr) {
        g_errorReportCursor[0] = 0;
    }
    g_errorReportCount = 0;

    ErrorReportBatch batch = {};
    *reinterpret_cast<void**>(batch.header) = g_errorReportVtable;
    const uint32_t now = sub_141BBF750(&batch);
    g_errorReportTime = now;
    if (g_errorReportInit == 0) {
        g_errorReportInit = 1;
    }

    sub_1416A1AB0(&rec);
}
