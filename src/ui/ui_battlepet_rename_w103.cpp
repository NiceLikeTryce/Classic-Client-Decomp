#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using CanEditFn = uint8_t (*)(uint32_t perm);
using IsReadyFn = uint8_t (*)(void* mgr);
using FindPetFn = void (*)(void* table, uint8_t** outEntry, const void* guid);
using Utf8ToWideFn = void (*)(uint16_t* dst, int32_t maxLen, const char* src, int32_t limit, void* a, void* b);
using WideToUtf8Fn = void (*)(char* dst, int32_t maxLen, const uint16_t* src, int32_t limit, void* a, void* b);
using TowUpperFn = uint16_t (*)(uint16_t ch);
using TowLowerFn = uint16_t (*)(uint16_t ch);
using GetLocaleFn = int32_t (*)();
using CheckProfanityFn = int32_t (*)(int32_t locale, const char* text, uint8_t a, uint8_t b, uint32_t c);
using ShowErrorFn = void (*)(int32_t err);
using CheckNameFn = int32_t (*)(int32_t locale, const char* text);
using StricmpFn = int32_t (*)(const char* a, const char* b);
using InitPktFn = void (*)(void* pkt);
using ClearDeclFn = void (*)(void* decl);
using SendPktFn = void (*)(void* pkt);
using NotifyPetFn = void (*)(const void* guid);

const auto fn_canEdit = reinterpret_cast<CanEditFn>(0x14168E200ULL);
const auto fn_isReady = reinterpret_cast<IsReadyFn>(0x1409946F0ULL);
const auto fn_findPet = reinterpret_cast<FindPetFn>(0x1406EF440ULL);
const auto fn_utf8ToWide = reinterpret_cast<Utf8ToWideFn>(0x140205B50ULL);
const auto fn_wideToUtf8 = reinterpret_cast<WideToUtf8Fn>(0x140205800ULL);
const auto fn_towUpper = reinterpret_cast<TowUpperFn>(0x140992C10ULL);
const auto fn_towLower = reinterpret_cast<TowLowerFn>(0x140992BA0ULL);
const auto fn_getLocale = reinterpret_cast<GetLocaleFn>(0x1408A5AE0ULL);
const auto fn_checkProfanity = reinterpret_cast<CheckProfanityFn>(0x1409A0A60ULL);
const auto fn_showError = reinterpret_cast<ShowErrorFn>(0x1415D9CA0ULL);
const auto fn_checkName = reinterpret_cast<CheckNameFn>(0x140993150ULL);
const auto fn_stricmp = reinterpret_cast<StricmpFn>(0x14050F884ULL);
const auto fn_initPkt = reinterpret_cast<InitPktFn>(0x140A54CD0ULL);
const auto fn_clearDecl = reinterpret_cast<ClearDeclFn>(0x140228F80ULL);
const auto fn_sendPkt = reinterpret_cast<SendPktFn>(0x1402BD910ULL);
const auto fn_notifyPet = reinterpret_cast<NotifyPetFn>(0x141674860ULL);

static const uint8_t* const g_journalLoaded = reinterpret_cast<const uint8_t*>(0x1431A6831ULL);
static void* const g_petMgr = reinterpret_cast<void*>(0x142BB74A8ULL);
static void* const g_petTable = reinterpret_cast<void*>(0x142BB7448ULL);

inline void CopyBounded(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen; ++i) {
        char ch = src[i];
        dst[i] = ch;
        if (!ch) {
            return;
        }
    }
    dst[maxLen] = '\0';
}

} // namespace

// 0x141675E80 (1038B) - BattlePet_SetCustomName
void BattlePet_SetCustomName(const uint8_t* guid, const char* name, const char* declinedNames) {
    if (!fn_canEdit(0x1Du) || !*g_journalLoaded || !fn_isReady(g_petMgr)) {
        return;
    }
    uint8_t* node = nullptr;
    fn_findPet(g_petTable, &node, guid);
    if (!node) {
        return;
    }
    uint8_t* pet = node + 0x18;
    if (!name || (pet[0x28] & 0x0Cu) != 0) {
        return;
    }
    uint16_t wideBuf[0x400]{};
    fn_utf8ToWide(wideBuf, 0x400, name, 0x7FFFFFFF, nullptr, nullptr);
    bool capNext = true;
    for (uint32_t i = 0; wideBuf[i] != 0; ++i) {
        uint16_t ch = capNext ? fn_towUpper(wideBuf[i]) : fn_towLower(wideBuf[i]);
        wideBuf[i] = ch;
        capNext = (ch == 0x20u);
    }
    char norm[0x400]{};
    fn_wideToUtf8(norm, 0x400, wideBuf, 0x7FFFFFFF, nullptr, nullptr);
    int32_t loc = fn_getLocale();
    int32_t err = fn_checkProfanity(loc, norm, 1, 1, 0);
    if (name[0] != '\0' && err != 0) {
        fn_showError(err);
        return;
    }
    char* curName = reinterpret_cast<char*>(pet + 0x40);
    if (fn_checkName(fn_getLocale(), name) != 0) {
        if (fn_stricmp(curName, norm) == 0) {
            return;
        }
        uint8_t pkt[0x200]{};
        fn_initPkt(pkt);
        std::memcpy(pkt + 0x10, guid, 16);
        CopyBounded(reinterpret_cast<char*>(pkt + 0x20), norm, 0x40);
        if (declinedNames) {
            uint8_t decl[0x150]{};
            fn_clearDecl(decl);
            for (int i = 0; i < 5; ++i) {
                CopyBounded(reinterpret_cast<char*>(decl + i * 0x41), declinedNames + i * 0x61, 0x40);
            }
            std::memcpy(pkt + 0x61, decl, 0x145);
            pkt[0x1A6] = 1;
        }
        fn_sendPkt(pkt);
        CopyBounded(curName, norm, 0x40);
        fn_notifyPet(guid);
    } else {
        if (fn_stricmp(curName, norm) == 0) {
            return;
        }
        uint8_t pkt[0x200]{};
        fn_initPkt(pkt);
        std::memcpy(pkt + 0x10, guid, 16);
        CopyBounded(reinterpret_cast<char*>(pkt + 0x20), norm, 0x40);
        fn_sendPkt(pkt);
        CopyBounded(curName, norm, 0x40);
        fn_notifyPet(guid);
    }
}

} // namespace wow
