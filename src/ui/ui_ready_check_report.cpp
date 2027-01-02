#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void w98b_snprintf_14020c530(char* dst, int32_t sz, const char* fmt, ...); // 0x14020D130
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
extern void sub_1409BCFA0(void*, char*, uint32_t, uint32_t); // 0x1409BCFA0
extern void* sub_1409BD090(void*, const void*, uint32_t, uint32_t); // 0x1409BD090
extern void sub_14109BE00(uint32_t); // 0x14109BE00
extern void sub_1416074E0(const char* fmt, uint32_t a, void* b); // 0x1416074E0
extern uint8_t g_data_142795400[]; // 0x142795400
extern uint8_t g_data_1427FF220[]; // 0x1427FF220
extern uint8_t g_data_1427FF238[]; // 0x1427FF238
extern uint8_t g_data_1427FF250[]; // 0x1427FF250
extern uint8_t g_data_142B8EA90[]; // 0x142B8EA90
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct ReadyCheckMember {
    uint64_t pad00;
    uint32_t status;
    uint32_t pad0C;
    WowGuid128 guid;
};
static_assert(offsetof(ReadyCheckMember, status) == 0x08, "ReadyCheckMember::status");
static_assert(offsetof(ReadyCheckMember, guid) == 0x10, "ReadyCheckMember::guid");

struct ReadyCheckHeader {
    uint32_t pad00;
    uint32_t groupType;
};

struct ReadyCheckState {
    ReadyCheckMember* members[0x28];
    uint8_t pad140[0x20];
    ReadyCheckHeader* header;
    uint8_t pad168[0x10];
    uint32_t memberCount;
    uint8_t pad17C[0x7C];
    uint64_t activeTimer;
};
static_assert(offsetof(ReadyCheckState, header) == 0x160, "ReadyCheckState::header");
static_assert(offsetof(ReadyCheckState, memberCount) == 0x178, "ReadyCheckState::memberCount");
static_assert(offsetof(ReadyCheckState, activeTimer) == 0x1F8, "ReadyCheckState::activeTimer");

inline void CopyBounded(char* dst, const char* src, size_t maxLen) {
    size_t i = 0U;
    for (; i < maxLen; ++i) {
        dst[i] = src[i];
        if (src[i] == '\0') {
            return;
        }
    }
    dst[maxLen] = '\0';
}

inline void AppendBounded(char* dst, size_t cap, const char* src) {
    size_t len = 0U;
    while (len < cap && dst[len] != '\0') {
        ++len;
    }
    if (len >= cap || src[0] == '\0') {
        return;
    }
    size_t rem = cap - len;
    while (rem > 1U && *src != '\0') {
        dst[len++] = *src++;
        --rem;
    }
    dst[len] = '\0';
}

}  // namespace

// 0x1416B7980 (621B) - Group_FinishReadyCheck
extern "C" void __cdecl Group_FinishReadyCheck(ReadyCheckState* state) {
    using GetLocStrFn = const char*(__cdecl*)(const char*, int32_t, uint32_t, uint32_t);
    using FindNameFn = void*(__cdecl*)(void*, const WowGuid128*, uint32_t, uint32_t);
    using FormatNameFn = void(__cdecl*)(void*, char*, uint32_t, uint32_t);
    using SnprintfFn = int32_t(__cdecl*)(char*, size_t, const char*, const char*);
    using PrintSysMsgFn = void(__cdecl*)(const char*, uint32_t, uint32_t);
    using FireEventFn = void(__cdecl*)(uint32_t);

    const auto getLocStr = reinterpret_cast<GetLocStrFn>(&w98b_loc_str_140962a00);
    const auto findName = reinterpret_cast<FindNameFn>(&sub_1409BD090);
    const auto formatName = reinterpret_cast<FormatNameFn>(&sub_1409BCFA0);
    const auto snprintfFn = reinterpret_cast<SnprintfFn>(&w98b_snprintf_14020c530);
    const auto printSysMsg = reinterpret_cast<PrintSysMsgFn>(&sub_1416074E0);
    const auto fireEvent = reinterpret_cast<FireEventFn>(&sub_14109BE00);

    auto* const nameCache = reinterpret_cast<void*>(g_data_142B8EA90);
    const char* keyAfk = reinterpret_cast<const char*>(g_data_1427FF220);
    const char* keyDelim = reinterpret_cast<const char*>(g_data_1427FF238);
    const char* keyAllReady = reinterpret_cast<const char*>(g_data_1427FF250);
    const char* keyFinished = reinterpret_cast<const char*>(g_data_142795400);

    if (state->header != nullptr) {
        const uint32_t kind = state->header->groupType;
        if (kind == 1U || kind == 2U) {
            const char* afkFmt = getLocStr(keyAfk, -1, 0U, 0U);
            const char* delim = getLocStr(keyDelim, -1, 0U, 0U);
            char listBuf[0x200]{};
            bool first = true;
            bool allReady = true;

            for (uint32_t i = 0U; i < state->memberCount; ++i) {
                const ReadyCheckMember* m = (i < 0x28U) ? state->members[i] : nullptr;
                if (m->status == 2U) {
                    continue;
                }
                allReady = false;
                void* entry = findName(nameCache, &m->guid, 0U, 0U);
                if (entry == nullptr) {
                    continue;
                }
                char nameBuf[0x132]{};
                formatName(entry, nameBuf, sizeof(nameBuf), 0U);
                if (first) {
                    CopyBounded(listBuf, nameBuf, sizeof(listBuf) - 1U);
                    first = false;
                } else {
                    AppendBounded(listBuf, sizeof(listBuf), delim);
                    AppendBounded(listBuf, sizeof(listBuf), nameBuf);
                }
            }

            const char* msg = nullptr;
            char outBuf[0x200]{};
            if (!first) {
                snprintfFn(outBuf, sizeof(outBuf), afkFmt, listBuf);
                msg = outBuf;
            } else {
                msg = getLocStr(allReady ? keyAllReady : keyFinished, -1, 0U, 0U);
            }
            printSysMsg(msg, 0U, 0U);
        }
    }

    state->activeTimer = 0ULL;
    fireEvent(0U);
}
