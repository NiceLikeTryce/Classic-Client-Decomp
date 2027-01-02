// 0x141798E40 (775B) - UiSubmitReportEntry  [real=0x141799A40]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void* sub_141791900(const char* name); // 0x141791900
extern const char* sub_1417BEA10(uint32_t id); // 0x1417BEA10
extern bool sub_1409A0400(const char*, char*, uint32_t, uint32_t, uint8_t); // 0x1409A0400
extern void sub_140A82980(void* pkt); // 0x140A82980
extern void sub_1402BD910(void* pkt); // 0x1402BD910
extern void* g_reportState_1431B7818; // 0x1431B7818
extern uint8_t g_reportDb_142CE2C50[]; // 0x142CE2C50
extern char g_reportCategory_1428077E4[]; // 0x1428077E4
extern char g_reportEmpty_1425E25D5[]; // 0x1425E25D5
}

namespace {

struct ReportIdVec {
    uint32_t* data;
    uint64_t  count;
};

struct ReportState {
    uint8_t  guidBlock[0x20];
    uint8_t  pad20[0x08];
    char     title[0x201];
    char     comment[0x101];
    char     extra[0x83];
    uint8_t  trailingFlag;
    uint8_t  pad3AE[0x02];
    uint32_t altId;
    uint8_t  useAltId;
    uint8_t  pad3B5[0x0F];
    char     fallbackName[0x201];
    char     expectedAuthor[0x101];
    uint8_t  useEmptyExtra;
};
static_assert(offsetof(ReportState, title) == 0x28, "title");
static_assert(offsetof(ReportState, comment) == 0x229, "comment");
static_assert(offsetof(ReportState, extra) == 0x32A, "extra");
static_assert(offsetof(ReportState, trailingFlag) == 0x3AD, "trailingFlag");
static_assert(offsetof(ReportState, altId) == 0x3B0, "altId");
static_assert(offsetof(ReportState, fallbackName) == 0x3C4, "fallbackName");
static_assert(offsetof(ReportState, expectedAuthor) == 0x5C5, "expectedAuthor");
static_assert(offsetof(ReportState, useEmptyExtra) == 0x6C6, "useEmptyExtra");

struct ReportPacket {
    uint8_t  hdr[0x20];
    uint8_t  guidBlock[0x20];
    uint64_t pad40;
    char     title[0x101];
    char     comment[0x101];
    char     extra[0x81];
    uint16_t pad2CB;
    uint8_t  trailingFlag;
    uint8_t  pad2CE[0x0A];
    uint32_t ids[3];
};

static int StrCmpExact(const char* a, const char* b) {
    while (*a && *a == *b) {
        ++a;
        ++b;
    }
    return static_cast<uint8_t>(*a) - static_cast<uint8_t>(*b);
}

static void CopyBounded(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen; ++i) {
        dst[i] = src[i];
        if (!src[i]) {
            return;
        }
    }
    dst[maxLen] = '\0';
}

} // namespace

// 0x141798E40 (775B) - UiSubmitReportEntry
extern "C" bool UiSubmitReportEntry(const ReportIdVec* vec) {
    auto* state = static_cast<ReportState*>(g_reportState_1431B7818);
    if (!state) {
        return false;
    }
    auto* owner = static_cast<uint8_t*>(sub_141791900(g_reportCategory_1428077E4));
    if (!owner) {
        return false;
    }
    bool foundAny = false;
    for (uint64_t i = 0; i < vec->count; ++i) {
        uint8_t found = 0;
        if (w98b_db2_get_1408638b0(g_reportDb_142CE2C50, vec->data[i], 0, &found)) {
            foundAny = true;
            break;
        }
    }
    if (!foundAny) {
        return false;
    }

    const char* author = *reinterpret_cast<const char* const*>(owner + 0x340);
    const char* name = state->fallbackName;
    if (state->useAltId) {
        const char* looked = sub_1417BEA10(state->altId);
        state = static_cast<ReportState*>(g_reportState_1431B7818);
        name = looked ? looked : g_reportEmpty_1425E25D5;
    }
    if (*name != '\0' || StrCmpExact(author, state->expectedAuthor) != 0) {
        return false;
    }

    const char* extraSrc = state->useEmptyExtra ? g_reportEmpty_1425E25D5 : state->extra;
    char titleBuf[0x201]{};
    char commentBuf[0x101]{};
    char extraBuf[0x81]{};
    if (!sub_1409A0400(state->title, titleBuf, 0x80, 0x200, 1) ||
        !sub_1409A0400(state->comment, commentBuf, 0x40, 0x100, 1) ||
        !sub_1409A0400(extraSrc, extraBuf, 0x20, 0x80, 1)) {
        return false;
    }

    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return false;
    }
    uint8_t* pStats = *reinterpret_cast<uint8_t* const*>(player + 0xE9A0);
    if (*reinterpret_cast<const float*>(pStats + 0x740) < 0.0f ||
        *reinterpret_cast<const int32_t*>(pStats + 0x75C) < 0) {
        return false;
    }

    ReportPacket pkt{};
    sub_140A82980(&pkt);
    state = static_cast<ReportState*>(g_reportState_1431B7818);
    for (int i = 0; i < 0x20; ++i) {
        pkt.guidBlock[i] = state->guidBlock[i];
    }
    pkt.pad40 = 0;
    pkt.ids[0] = vec->count > 0 ? vec->data[0] : 0u;
    pkt.ids[1] = vec->count > 1 ? vec->data[1] : 0u;
    pkt.ids[2] = vec->count > 2 ? vec->data[2] : 0u;
    CopyBounded(pkt.title, titleBuf, 0x200);
    CopyBounded(pkt.extra, extraBuf, 0x80);
    CopyBounded(pkt.comment, commentBuf, 0x100);
    pkt.pad2CB = 0;
    pkt.trailingFlag = state->trailingFlag;
    sub_1402BD910(&pkt);
    return true;
}
