// 0x1418F8C80 (1297B) - VoiceTtsQueue_Pump
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct WowString {
    char* data;
    uint64_t len;
    uint64_t capAndInline;
    char inlineBuf[16];
};

struct TtsQueueItem {
    uint32_t tokenIndex;
    uint32_t pad04;
    char* textData;
    uint64_t textLen;
    uint64_t textCap;
    uint8_t inlineBuf[0x10];
    uint32_t requestId;
    uint32_t voiceRate;
    uint32_t voiceFlags;
    uint32_t pad3C;
};

static_assert(sizeof(TtsQueueItem) == 0x40, "TtsQueueItem size");

struct TtsQueueMgr {
    uint8_t pad00;
    uint8_t muteFlag;
    uint8_t pad02[6];
    uint8_t lock[8];
    TtsQueueItem** map;
    uint64_t mapSize;
    uint64_t start;
    uint64_t count;
    uint8_t statusMap[0x20];
    uint8_t activeMap[0x20];
};

using FnLock = void (*)(void* lock);
using FnUnlock = void (*)(void* lock);
using FnStrReserve = void (*)(WowString* s, uint64_t newLen);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);
using FnCoCreateInstance = int32_t (*)(const void* rclsid, void* pUnkOuter, uint32_t ctx, const void* riid, void** ppv);
using FnMapFindOrInsert = uint32_t* (*)(void* map, uint32_t* key);
using FnActiveMapInsert = uint8_t* (*)(void* map, uint32_t* key);
using FnUtf8ToUtf16Len = int32_t (*)(const char* src, int32_t maxOut, uint32_t flags);
using FnUtf8ToUtf16 = void (*)(uint16_t* dst, int32_t dstCap, const char* src, int32_t srcLen, uint32_t a, uint32_t b);

using FnComRelease = uint32_t (*)(void* obj);
using FnComAddRef = uint32_t (*)(void* obj);
using FnComSetVoice = int32_t (*)(void* obj, void* voice);
using FnComSetOutput = int32_t (*)(void* obj, void* out, int32_t allowFormatChanges);
using FnComSetRate = int32_t (*)(void* obj, int32_t rate);
using FnComSetVolume = int32_t (*)(void* obj, uint16_t volume);
using FnComSpeak = int32_t (*)(void* obj, const uint16_t* text, uint32_t flags, uint32_t* outStream);
using FnComEnumVoices = int32_t (*)(void* cat, const void* req, const void* opt, void** outEnum);
using FnComInitCat = int32_t (*)(void* cat, const void* id, int32_t create);
using FnComNext = int32_t (*)(void* en, uint32_t count, void** outElem, uint32_t* fetched);

constexpr uint64_t kInlineCap = 0x800000000000000FULL;
constexpr uint64_t kOwnedBit = 0x8000000000000000ULL;

inline void ReleaseCom(void** ptr) {
    if (*ptr) {
        void* p = *ptr;
        *ptr = nullptr;
        auto fn = *reinterpret_cast<FnComRelease*>(*reinterpret_cast<uintptr_t*>(p) + 0x10);
        fn(p);
    }
}

} // namespace

void VoiceTtsQueue_Pump(TtsQueueMgr* mgr) {
    if (mgr->count == 0) {
        return;
    }

    const auto lock = reinterpret_cast<FnLock>(0x1404E1910);
    const auto unlock = reinterpret_cast<FnUnlock>(0x1404E1940);
    const auto strReserve = reinterpret_cast<FnStrReserve>(0x1401FF710);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);
    const auto coCreate = *reinterpret_cast<FnCoCreateInstance*>(0x1425D2098);
    const auto statusInsert = reinterpret_cast<FnMapFindOrInsert>(0x1418F9660);
    const auto activeInsert = reinterpret_cast<FnActiveMapInsert>(0x1418F9870);
    const auto utf16Len = reinterpret_cast<FnUtf8ToUtf16Len>(0x140205D70);
    const auto utf16Conv = reinterpret_cast<FnUtf8ToUtf16>(0x140205B50);

    while (mgr->count != 0) {
        WowString text{};
        text.data = text.inlineBuf;
        text.len = 0;
        text.capAndInline = kInlineCap;
        text.inlineBuf[0] = '\0';

        lock(mgr->lock);
        TtsQueueItem* item = &mgr->map[(mgr->start >> 3) & (mgr->mapSize - 1)][mgr->start & 7];
        uint32_t tokenIndex = item->tokenIndex;
        const char* srcData = item->textData;
        uint64_t srcLen = item->textLen;
        uint64_t aliasDiff = static_cast<uint64_t>(srcData - text.data);
        strReserve(&text, srcLen);
        if (srcLen > 0) {
            const char* copySrc = (aliasDiff < text.len) ? (text.data + aliasDiff) : srcData;
            std::memmove(text.data, copySrc, srcLen);
        }
        text.data[srcLen] = '\0';
        text.len = srcLen;

        uint32_t reqId = item->requestId;
        uint32_t voiceRate = item->voiceRate;
        uint32_t voiceFlags = item->voiceFlags;

        TtsQueueItem* popped = &mgr->map[(mgr->start >> 3) & (mgr->mapSize - 1)][mgr->start & 7];
        if (static_cast<int64_t>(popped->textCap) >= 0) {
            smemFree(popped->textData, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }
        ++mgr->start;
        --mgr->count;
        unlock(mgr->lock);

        void* voice = nullptr;
        void* voiceToken = nullptr;
        void* voiceEnum = nullptr;
        int32_t hr = coCreate(
            reinterpret_cast<const void*>(0x14294D3E8),
            nullptr,
            0x17,
            reinterpret_cast<const void*>(0x14281DB58),
            &voice);

        if (hr >= 0) {
            void* cat = nullptr;
            hr = coCreate(
                reinterpret_cast<const void*>(0x14294DBB8),
                nullptr,
                0x17,
                reinterpret_cast<const void*>(0x14281DB68),
                &cat);
            if (hr >= 0) {
                auto initCat = *reinterpret_cast<FnComInitCat*>(*reinterpret_cast<uintptr_t*>(cat) + 0x78);
                hr = initCat(cat, reinterpret_cast<const void*>(0x14281DAF0), 0);
            }
            if (hr < 0) {
                ReleaseCom(&cat);
            } else {
                auto enumFn = *reinterpret_cast<FnComEnumVoices*>(*reinterpret_cast<uintptr_t*>(cat) + 0x90);
                hr = enumFn(cat, nullptr, nullptr, &voiceEnum);
                ReleaseCom(&cat);
            }
        }

        uint32_t streamNum = 0;
        uint32_t statusKind = 2;
        if (hr >= 0) {
            uint32_t remaining = tokenIndex;
            do {
                auto nextFn = *reinterpret_cast<FnComNext*>(*reinterpret_cast<uintptr_t*>(voiceEnum) + 0x18);
                hr = nextFn(voiceEnum, 1, &voiceToken, nullptr);
                if (remaining == 0) {
                    break;
                }
                ReleaseCom(&voiceToken);
                --remaining;
            } while (hr >= 0);

            if (hr >= 0) {
                auto setVoice = *reinterpret_cast<FnComSetVoice*>(*reinterpret_cast<uintptr_t*>(voice) + 0x90);
                hr = setVoice(voice, voiceToken);
            }
            if (hr >= 0) {
                auto setOut = *reinterpret_cast<FnComSetOutput*>(*reinterpret_cast<uintptr_t*>(voice) + 0x68);
                hr = setOut(voice, nullptr, 0);
                streamNum = (*reinterpret_cast<uint32_t*>(0x1431F1648))++;
                if (hr >= 0) {
                    auto setRate = *reinterpret_cast<FnComSetRate*>(*reinterpret_cast<uintptr_t*>(voice) + 0xE0);
                    setRate(voice, static_cast<int32_t>(voiceRate));
                    auto setVol = *reinterpret_cast<FnComSetVolume*>(*reinterpret_cast<uintptr_t*>(voice) + 0xF0);
                    setVol(voice, mgr->muteFlag ? 0 : static_cast<uint16_t>(voiceFlags));

                    int32_t wlen = utf16Len(text.data, 0x7FFFFFFF, 0);
                    uint16_t wbuf[1024];
                    uint16_t* dst = (wlen + 1 <= 1024) ? wbuf : nullptr;
                    if (dst) {
                        utf16Conv(dst, wlen, text.data, static_cast<int32_t>(text.len), 0, 0);
                        dst[wlen] = 0;
                    }
                    auto speakFn = *reinterpret_cast<FnComSpeak*>(*reinterpret_cast<uintptr_t*>(voice) + 0xA0);
                    static const uint16_t kEmptyW[1] = {0};
                    hr = speakFn(voice, dst ? dst : kEmptyW, 1, nullptr);
                    if (hr >= 0) {
                        lock(mgr->lock);
                        if (voice) {
                            auto addRef = *reinterpret_cast<FnComAddRef*>(*reinterpret_cast<uintptr_t*>(voice) + 0x08);
                            addRef(voice);
                        }
                        uint8_t* slot = activeInsert(mgr->activeMap, &reqId);
                        if (slot) {
                            *reinterpret_cast<void**>(slot + 0x00) = voice;
                            *reinterpret_cast<uint32_t*>(slot + 0x08) = streamNum;
                            *reinterpret_cast<uint32_t*>(slot + 0x0C) = reqId;
                            *reinterpret_cast<uint32_t*>(slot + 0x10) = voiceFlags;
                        } else if (voice) {
                            auto rel = *reinterpret_cast<FnComRelease*>(*reinterpret_cast<uintptr_t*>(voice) + 0x10);
                            rel(voice);
                        }
                        statusKind = 0;
                    }
                }
            } else {
                streamNum = (*reinterpret_cast<uint32_t*>(0x1431F1648))++;
            }
        } else {
            streamNum = (*reinterpret_cast<uint32_t*>(0x1431F1648))++;
        }

        if (statusKind != 0) {
            lock(mgr->lock);
        }
        uint32_t* st = statusInsert(mgr->statusMap, &reqId);
        st[0] = statusKind;
        st[1] = streamNum;
        st[2] = reqId;
        unlock(mgr->lock);

        ReleaseCom(&voiceEnum);
        ReleaseCom(&voiceToken);
        ReleaseCom(&voice);

        if ((text.capAndInline & kOwnedBit) == 0) {
            smemFree(text.data, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }
    }
}

} // namespace wow
