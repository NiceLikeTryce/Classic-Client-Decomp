// 0x141950C80 (1100B) - ChatConfig_ParseEnabledChannels
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct SmallStr128 {
    char* data;
    uint64_t len;
    uint64_t capAndInline;
    char inlineBuf[128];
};

struct ChannelFlagPair {
    uint8_t enabled;
    uint8_t isSet;
};

struct ChannelNameResult {
    uint8_t index;
    uint8_t valid;
};

using FnReadNextToken = void (*)(const char** cursor, char* outBuf, uint32_t bufSize, const char* sep, uint64_t zero);
using FnStrReserve = void (*)(SmallStr128* s, uint64_t newLen);
using FnResolveChannel = void (*)(ChannelNameResult* out, const SmallStr128* name);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);
using FnInitChannelResult = void (*)(ChannelFlagPair* arr, ChannelNameResult* outRes);

constexpr uint64_t kInlineCap127 = 0x800000000000007FULL;
constexpr uint64_t kInlineCap255 = 0x80000000000000FFULL;
constexpr uint64_t kOwnedBit = 0x8000000000000000ULL;

inline void FreeStrIfHeap(SmallStr128* s) {
    if ((s->capAndInline & kOwnedBit) == 0) {
        reinterpret_cast<FnSMemFree>(0x14020BD90)(
            s->data, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
    }
}

} // namespace

uint8_t* ChatConfig_ParseEnabledChannels(uint8_t* outMask, const char* input, const uint8_t* opts) {
    *outMask = (opts[0x49] != 0) ? 0xFF : 0x00;

    char token[0x100];
    std::memset(token, 0, sizeof(token));

    ChannelFlagPair flags[7] = {};
    ChannelNameResult curRes{0, 0};
    reinterpret_cast<FnInitChannelResult>(0x1419560D0)(flags, &curRes);

    const char* cursor = input;
    const auto readToken = reinterpret_cast<FnReadNextToken>(0x14020D810);
    const auto strReserve = reinterpret_cast<FnStrReserve>(0x1401FF710);
    const auto resolveChan = reinterpret_cast<FnResolveChannel>(0x141A2C6C0);

    for (;;) {
        readToken(&cursor, token, sizeof(token), "", 0);
        if (token[0] == '\0') {
            break;
        }

        const char* colon = std::strchr(token, ':');
        if (colon) {
            size_t keyLen = static_cast<size_t>(colon - token);
            SmallStr128 key{};
            key.data = key.inlineBuf;
            key.len = 0;
            key.capAndInline = kInlineCap127;
            key.inlineBuf[0] = '\0';
            strReserve(&key, keyLen);
            if (keyLen > 0) {
                std::memmove(key.data, token, keyLen);
            }
            key.data[keyLen] = '\0';
            key.len = keyLen;

            SmallStr128 val{};
            val.data = val.inlineBuf;
            val.len = 0;
            val.capAndInline = kInlineCap127;
            val.inlineBuf[0] = '\0';
            size_t valLen = std::strlen(colon + 1);
            strReserve(&val, valLen);
            if (valLen > 0) {
                std::memmove(val.data, colon + 1, valLen);
            }
            val.data[valLen] = '\0';
            val.len = valLen;

            resolveChan(&curRes, &key);
            if (curRes.valid != 0) {
                if (_stricmp("enabled", val.data) == 0) {
                    flags[curRes.index].enabled = 1;
                    if (flags[curRes.index].isSet == 0) {
                        flags[curRes.index].isSet = 1;
                    }
                } else if (_stricmp("disabled", val.data) == 0) {
                    flags[curRes.index].enabled = 0;
                    if (flags[curRes.index].isSet == 0) {
                        flags[curRes.index].isSet = 1;
                    }
                } else if (flags[curRes.index].isSet != 0) {
                    flags[curRes.index].isSet = 0;
                    curRes.valid = 0;
                }
            }
            FreeStrIfHeap(&val);
        } else {
            SmallStr128 word{};
            word.data = word.inlineBuf;
            word.len = 0;
            word.capAndInline = kInlineCap255;
            word.inlineBuf[0] = '\0';
            size_t wlen = std::strlen(token);
            strReserve(&word, wlen);
            if (wlen > 0) {
                std::memmove(word.data, token, wlen);
            }
            word.data[wlen] = '\0';
            word.len = wlen;

            if (_stricmp("enabled", word.data) == 0) {
                *outMask = 0xFF;
            } else if (_stricmp("disabled", word.data) == 0) {
                *outMask = 0x00;
            }
            FreeStrIfHeap(&word);
        }

        if (token[0] == '\0' || *cursor == '\0') {
            break;
        }
    }

    for (int i = 0; i < 7; ++i) {
        if (flags[i].isSet != 0) {
            if (flags[i].enabled != 0) {
                *outMask |= static_cast<uint8_t>(1u << i);
            } else {
                *outMask &= static_cast<uint8_t>(~(1u << i));
            }
        }
    }
    return outMask;
}

} // namespace wow
