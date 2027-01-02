#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using ResizeGroupsFn = void (*)(void* vec, uint32_t count);
using ResizeEntriesFn = void (*)(void* vec, uint32_t add, void* ctx);
using ResetEntryFn = void (*)(void* entry);
using ReleaseUnitFn = void (*)(void* unit);
using DestroySubFn = void (*)(void* sub);
using DestroyUnitFn = void (*)(void* unit);
using NotifyMatchFn = void (*)();

const auto fn_resizeGroups = reinterpret_cast<ResizeGroupsFn>(0x141689D70ULL);
const auto fn_resizeEntries = reinterpret_cast<ResizeEntriesFn>(0x141688E00ULL);
const auto fn_resetEntry = reinterpret_cast<ResetEntryFn>(0x14167E3F0ULL);
const auto fn_releaseUnit = reinterpret_cast<ReleaseUnitFn>(0x14125F550ULL);
const auto fn_destroySub = reinterpret_cast<DestroySubFn>(0x1410ADF20ULL);
const auto fn_destroyUnit = reinterpret_cast<DestroyUnitFn>(0x14167E350ULL);
const auto fn_notifyMatch = reinterpret_cast<NotifyMatchFn>(0x141099B40ULL);

static uint32_t* const g_grpCount = reinterpret_cast<uint32_t*>(0x1431A6B98ULL);
static uint8_t** const g_grpData = reinterpret_cast<uint8_t**>(0x1431A6BA0ULL);
static uint32_t* const g_selA = reinterpret_cast<uint32_t*>(0x1431A6C08ULL);
static uint64_t* const g_selB = reinterpret_cast<uint64_t*>(0x1431A6C0CULL);
static uint32_t* const g_selC = reinterpret_cast<uint32_t*>(0x1431A6C14ULL);

} // namespace

// 0x141681850 (941B) - CommentatorFrame_HandleMatchData
void CommentatorFrame_HandleMatchData(const uint8_t* msg) {
    fn_resizeGroups(g_grpCount, reinterpret_cast<const UiCommentatorMatch_MsgLayout*>(msg)->off_0x30_uint32_t);
    uint64_t focusId = reinterpret_cast<const UiCommentatorMatch_MsgLayout*>(msg)->off_0x20_uint64_t;
    bool foundFocus = false;
    uint32_t focA = 0;
    uint64_t focB = 0;
    uint32_t focC = 0;

    for (uint32_t g = 0; g < *g_grpCount; ++g) {
        uint8_t* grp = *g_grpData + static_cast<size_t>(g) * 0x38;
        const uint8_t* srcGrp = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiCommentatorMatch_MsgLayout*>(msg)->off_0x28_void) + static_cast<size_t>(g) * 0x28;
        std::memcpy(grp, srcGrp, 0x10);
        uint32_t entCnt = reinterpret_cast<const UiCommentatorMatch_SrcgrpLayout*>(srcGrp)->off_0x18_uint32_t;
        uint8_t* entVec = grp + 0x18;
        uint32_t curCnt = *reinterpret_cast<const uint32_t*>(entVec);
        if (entCnt > curCnt) {
            fn_resizeEntries(entVec, entCnt - curCnt, nullptr);
            uint8_t* base = reinterpret_cast<uint8_t*>(reinterpret_cast<UiCommentatorMatch_EntvecLayout*>(entVec)->off_0x8_void);
            for (uint32_t i = curCnt; i < entCnt; ++i) {
                uint8_t* e = base + static_cast<size_t>(i) * 0x50;
                reinterpret_cast<UiCommentatorMatch_ELayout*>(e)->off_0xC_uint32_t = 0;
                reinterpret_cast<UiCommentatorMatch_ELayout*>(e)->off_0x10_uint64_t = 0x21;
                std::memset(e + 0x20, 0, 0x30);
            }
        } else {
            for (uint32_t i = entCnt; i < curCnt; ++i) {
                fn_resetEntry(reinterpret_cast<uint8_t*>(reinterpret_cast<UiCommentatorMatch_EntvecLayout*>(entVec)->off_0x8_void) + static_cast<size_t>(i) * 0x50);
            }
        }
        *reinterpret_cast<uint32_t*>(entVec) = entCnt;
        for (uint32_t i = 0; i < entCnt; ++i) {
            uint8_t* dst = reinterpret_cast<uint8_t*>(reinterpret_cast<UiCommentatorMatch_GrpLayout*>(grp)->off_0x20_void) + static_cast<size_t>(i) * 0x50;
            const uint8_t* src = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiCommentatorMatch_SrcgrpLayout*>(srcGrp)->off_0x10_void) + static_cast<size_t>(i) * 0x70;
            reinterpret_cast<UiCommentatorMatch_DstLayout*>(dst)->off_0x8_uint32_t = *reinterpret_cast<const uint32_t*>(src);
            std::memcpy(dst + 0x0C, src + 0x04, 0x0C);
            *reinterpret_cast<uint64_t*>(dst) = reinterpret_cast<const UiCommentatorMatch_SrcLayout*>(src)->off_0x10_uint64_t;
            reinterpret_cast<UiCommentatorMatch_DstLayout*>(dst)->off_0x18_uint32_t = reinterpret_cast<const UiCommentatorMatch_SrcLayout*>(src)->off_0x18_uint32_t;

            uint8_t* team = dst + 0x20;
            for (int t = 0; t < 2; ++t, team += 0x18) {
                uint64_t cnt = reinterpret_cast<const UiCommentatorMatch_TeamLayout*>(team)->off_0x8_uint64_t;
                uint8_t* unit = *reinterpret_cast<uint8_t**>(team);
                for (uint64_t u = 0; u < cnt; ++u, unit += 0x1B0) {
                    for (int k = 1; k <= 3; ++k) {
                        fn_releaseUnit(unit + 0x1B0 - k * 0x28);
                    }
                    fn_destroySub(unit + 0x80);
                    fn_destroyUnit(unit);
                }
                reinterpret_cast<UiCommentatorMatch_TeamLayout*>(team)->off_0x8_uint64_t = 0;
            }
            if (focusId != 0 && focusId == *reinterpret_cast<const uint64_t*>(dst)) {
                foundFocus = true;
                focA = reinterpret_cast<const UiCommentatorMatch_DstLayout*>(dst)->off_0x8_uint32_t;
                focB = reinterpret_cast<const UiCommentatorMatch_DstLayout*>(dst)->off_0xC_uint64_t;
                focC = reinterpret_cast<const UiCommentatorMatch_DstLayout*>(dst)->off_0x14_uint32_t;
            }
        }
    }
    if (foundFocus) {
        *g_selA = focA;
        *g_selB = focB;
        *g_selC = focC;
        fn_notifyMatch();
    }
}

} // namespace wow
