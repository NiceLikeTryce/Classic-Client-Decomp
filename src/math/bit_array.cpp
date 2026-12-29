#include "wow/math.h"

#include <intrin.h>

namespace wow {

using i64 = std::int64_t;

extern "C" {
void* ba_heap_alloc(u32 size, i32 flags, u32 fileLow, i32 fileHash, i32 line);                       // 0x14020ACE0
u64 ba_heap_free(void* ptr);                                                                         // 0x14020B000
void* ba_smem_alloc(u64 size, i32 flags, u32 callerLow, i32 hash, i32 line, i32 zero);               // 0x14020BCA0
i64 ba_smem_free(void* ptr, const char* file, i32 line, i32 flags);                                  // 0x14020BD90
void* ba_memset(void* dst, i32 val, u64 len);                                                        // 0x140500610
void ba_format_str(char* dst, const char* fmt, const char* name, ...);                               // 0x1402012B0
void ba_tooltip_begin_init();                                                                        // 0x1408EF570
void* ba_get_lua_state();                                                                            // 0x14095E700
void ba_lua_pushstring(void* L, const char* str);                                                    // 0x140590AA0
void ba_lua_gettable(void* L, i32 idx);                                                              // 0x140590A40
void* ba_lua_to_fontstring(i32 unused, void* L, i32 idx, i32 a4, i32 a5);                            // 0x1419FAB90
void* ba_lua_to_region(i32 unused, void* L, u32 typeId, i32 idx, i32 a5, i32 a6);                    // 0x140964320
i64 ba_lua_settop(void* L, i32 top);                                                                 // 0x140591250
void ba_vec_insert_range(void* vec, u64* outRange, void* pos, u64 count);                            // 0x141A2BA90

// Chat config externs
extern ChatDb2Table* g_chatChannelsDb2;                                                              // 0x142CE1DF0
extern void* g_chatChannelsDb2Storage;                                                               // 0x142CE1CB0
extern const char g_emptyStringBuf[];                                                                // 0x1425E1A15
extern u64 g_zoneChannelMask;                                                                        // 0x143171E98
extern ChatColorEntry g_defaultChatColors[66];                                                       // 0x143171EA0
extern const ChatDefaultColorDef g_staticDefaultColors[66];                                          // 0x1427F5C00
extern const ChatMessageTypeDef g_chatMessageTypes[51];                                              // 0x1427F6F70
extern i32 g_chatConfigLoaded;                                                                       // 0x143173598
extern MathGrowableArray<ChatColorEntry> g_customChannelColors;                                      // 0x1431A3B40
extern ChatWindowConfig g_chatWindows[10];                                                           // 0x1431A3B60
extern MathGrowableArray<char*> g_savedChannelNames;                                                 // 0x1431A46F0
extern BitArray g_savedChannelFlags;                                                                 // 0x1431A4710
extern MathGrowableArray<i32> g_savedChannelIds;                                                     // 0x1431A4720
extern MathGrowableArray<u8> g_savedChannelMuted;                                                    // 0x1431A4740
extern const char g_typeGrowPtr[];                                                                   // 0x142C36800
extern const char g_typeFixedPtr[];                                                                  // 0x142C36840
extern const char g_typeFixedI32[];                                                                  // 0x142C36880
extern const char g_typeFixedU8[];                                                                   // 0x142C368C0
extern u32 g_textureRegionTypeId;                                                                    // 0x142D208E0
extern u32 g_statusBarRegionTypeId;                                                                  // 0x14320A100

i32* chat_db2_begin(ChatDb2Table* tbl, i32* outIter);                                                // 0x1408830F0
void* chat_db2_get_record(void* storage, i64 id, i64 unused, i32* outStatus);                        // 0x1408644B0
u32 chat_db2_get_flags(void* flagsField);                                                            // 0x141606620
i32 chat_strcmp_i(const char* a, const char* b, u64 maxLen);                                         // 0x14020C4F0
char* chat_strdup(const char* src, i64 a2, i64 a3);                                                  // 0x14020C8F0
void chat_free_str(char** slot, i64 a2, i64 a3);                                                     // 0x14020C960
void chat_add_channel_name(ChatWindowConfig* win, const char* name);                                 // 0x14160C840
void chat_grow_str_array(MathGrowableArray<char*>* arr, u32 newCap, void* retAddr);                  // 0x1416192A0
void chat_grow_i32_array(MathGrowableArray<i32>* arr, u32 curCap, void* retAddr);                    // 0x1406E5BC0
void chat_parse_token(const char** cursor, char* outBuf, u64 maxLen, const char* delims, i64 flags); // 0x14020D810
i32 chat_stricmp(const char* a, const char* b);                                                      // 0x140500D00
i32 chat_strnicmp(const char* a, const char* b, u64 n);                                              // 0x140500D10
i32 chat_strtol(const char* s, char** endp, i32 base);                                               // 0x140500D20
u64 chat_strtoui64(const char* s, char** endp, i32 base);                                            // 0x140500D30
i32 chat_atoi(const char* s);                                                                        // 0x140500D40
f64 chat_atof(const char* s);                                                                        // 0x14020D730
void chat_parse_anchor_point(const char* token);                                                     // 0x140981F00
void chat_reset_colors();                                                                            // 0x141098F60
void chat_apply_color(ChatColorEntry* entry);                                                        // 0x141098F40
void chat_apply_flash(ChatColorEntry* entry, u8 flash);                                              // 0x141098F50
void chat_finalize_channels(i64 unused);                                                             // 0x14161AD20
i64 chat_notify_loaded();                                                                            // 0x14161B390
void* chat_get_frame_mgr();                                                                          // 0x1419349F0
i64 chat_refresh_frames(void* mgr);                                                                  // 0x1419254F0
}

namespace {

constexpr char kBitArrayHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\BitArray.h";

__forceinline i32 Fnv1aBitArrayPathHash(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

__forceinline u32 BytesForBits(u32 bits) {
    const u32 sum = bits + 7u;
    return (sum < bits) ? ((bits >> 3) + 1u) : (sum >> 3);
}

template <typename T, u32 kMaxGranularity>
inline void GrowArrayTo(MathGrowableArray<T>* arr, u32 targetCount, const char* typeTag) {
    if (targetCount <= arr->capacity) {
        return;
    }
    u32 gran = arr->granularity;
    if (gran == 0) {
        if (targetCount >= kMaxGranularity) {
            arr->granularity = kMaxGranularity;
            gran = kMaxGranularity;
        } else {
            gran = targetCount;
            for (u32 rem = targetCount & (targetCount - 1u); rem != 0; rem &= rem - 1u) {
                gran = rem;
            }
            if (gran == 0) {
                gran = 1;
            }
        }
    }
    u32 newCap = targetCount;
    if (targetCount % gran != 0) {
        newCap = targetCount + gran - (targetCount % gran);
    }
    T* oldData = arr->data;
    arr->data = nullptr;
    arr->capacity = newCap;
    if (newCap != 0) {
        arr->data = static_cast<T*>(ba_smem_alloc(
            static_cast<u64>(newCap) * sizeof(T), 8,
            static_cast<u32>(reinterpret_cast<uintptr_t>(_ReturnAddress())), 0, -7, 0));
    }
    if (oldData != nullptr) {
        const u32 copyCount = (newCap < arr->count) ? newCap : arr->count;
        for (u32 i = 0; i < copyCount; ++i) {
            arr->data[i] = oldData[i];
        }
        ba_smem_free(oldData, typeTag, -2, 0);
    }
}

inline i32 ParseIntAutoBase(const char* s) {
    i32 base = 10;
    if (s[0] == '0' && ((s[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    return chat_strtol(s, nullptr, base);
}

inline u64 ParseU64AutoBase(const char* s) {
    i32 base = 10;
    if (s[0] == '0' && ((s[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    return chat_strtoui64(s, nullptr, base);
}

inline void AddWindowChannel(ChatWindowConfig* win, const char* channelName, i32 channelId) {
    for (u32 i = 0; i < win->channelNames.count; ++i) {
        if (win->channelNames.data[i] != nullptr &&
            chat_strcmp_i(win->channelNames.data[i], channelName, 0x7FFFFFFFULL) == 0) {
            return;
        }
    }
    u32 freeSlot = 0;
    while (freeSlot < win->channelNames.count && win->channelNames.data[freeSlot] != nullptr) {
        ++freeSlot;
    }
    if (freeSlot >= win->channelNames.count) {
        chat_grow_str_array(&win->channelNames, 2u * win->channelNames.count, _ReturnAddress());
        const u32 oldIds = win->channelIds.count;
        const u32 newIds = 2u * oldIds;
        if (newIds > oldIds) {
            chat_grow_i32_array(&win->channelIds, oldIds, _ReturnAddress());
        }
        win->channelIds.count = newIds;
        win->channelNames.data[freeSlot] = chat_strdup(channelName, 0, 0);
        win->channelIds.data[freeSlot] = channelId;
        chat_add_channel_name(win, channelName);
        for (u32 k = freeSlot + 1u; k < win->channelNames.count; ++k) {
            win->channelNames.data[k] = nullptr;
            win->channelIds.data[k] = 0;
        }
    } else {
        win->channelNames.data[freeSlot] = chat_strdup(channelName, 0, 0);
        win->channelIds.data[freeSlot] = channelId;
        chat_add_channel_name(win, channelName);
    }
}

inline void ApplyAllChatColors() {
    chat_reset_colors();
    for (i32 i = 0; i < 66; ++i) {
        chat_apply_color(&g_defaultChatColors[i]);
        chat_apply_flash(&g_defaultChatColors[i], g_defaultChatColors[i].flashTab);
    }
    for (u32 i = 0; i < g_customChannelColors.count; ++i) {
        chat_apply_color(&g_customChannelColors.data[i]);
        chat_apply_flash(&g_customChannelColors.data[i], g_customChannelColors.data[i].flashTab);
    }
    g_chatConfigLoaded = 1;
}

} // namespace

// 0x141617BD0 (119B)
u64 BitArrayReserve(BitArray* arr, u32 newBitCount) {
    const u32 newBytes = BytesForBits(newBitCount);
    const u32 curBytes = BytesForBits(arr->bitCount);
    u64 capBytes = (curBytes <= 8u) ? 8ULL : static_cast<u64>(curBytes);
    if (newBytes <= capBytes) {
        arr->bitCount = newBitCount;
        return capBytes;
    }
    u8* newBuf = static_cast<u8*>(ba_heap_alloc(
        newBytes, 1,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kBitArrayHeaderPath)),
        Fnv1aBitArrayPathHash(kBitArrayHeaderPath), 249));
    u64 res = reinterpret_cast<u64>(newBuf);
    if (arr->ownsMemory != 0 && arr->isHeap != 0) {
        res = ba_heap_free(arr->heapBits);
    }
    arr->heapBits = newBuf;
    arr->ownsMemory = 1;
    arr->isHeap = 1;
    arr->bitCount = newBitCount;
    return res;
}

// 0x141A19F70 (2120B)
i64 GameTooltipInitFontStrings(TooltipFontHost* tooltip) {
    ba_tooltip_begin_init();
    char leftBuf[256];
    char rightBuf[256];
    char auxBuf[256];

    for (i32 pass = 0; pass < 2; ++pass) {
        if (pass == 1) {
            const u32 count = tooltip->lineCount;
            if (count > tooltip->leftFonts.count) {
                GrowArrayTo<void*, 32>(&tooltip->leftFonts, count, g_typeGrowPtr);
            }
            tooltip->leftFonts.count = count;

            if (count > tooltip->rightFonts.count) {
                GrowArrayTo<void*, 32>(&tooltip->rightFonts, count, g_typeGrowPtr);
            }
            tooltip->rightFonts.count = count;

            BitArrayReserve(&tooltip->wrappedFlags, count);

            const u64 target = tooltip->lineCount;
            const u64 cur = tooltip->lineSpacingCount;
            if (target > cur) {
                u64 range[3]{};
                ba_vec_insert_range(&tooltip->lineSpacingData, range,
                                    tooltip->lineSpacingData + cur, target - cur);
                const i64 n1 = static_cast<i64>(range[1] - range[0]) >> 2;
                if (n1 > 0) {
                    ba_memset(reinterpret_cast<void*>(range[0]), 0, static_cast<u64>(n1) * 4ULL);
                }
                const u64 n2 = (range[1] <= range[2]) ? ((range[2] - range[1] + 3ULL) >> 2) : 0ULL;
                if (n2 != 0) {
                    ba_memset(reinterpret_cast<void*>(range[1]), 0, n2 * 4ULL);
                }
            } else if (target < cur) {
                tooltip->lineSpacingCount = target;
            }
        }

        tooltip->lineCount = 0;
        for (;;) {
            const char* baseName = tooltip->vtable->GetName(tooltip);
            if (baseName == nullptr) {
                baseName = "<unnamed>";
            }
            ba_format_str(leftBuf, "%sTextLeft%d", baseName, tooltip->lineCount + 1u);

            const char* baseNameR = tooltip->vtable->GetName(tooltip);
            if (baseNameR == nullptr) {
                baseNameR = "<unnamed>";
            }
            ba_format_str(rightBuf, "%sTextRight%d", baseNameR, tooltip->lineCount + 1u);

            void* L = ba_get_lua_state();
            ba_lua_pushstring(L, leftBuf);
            ba_lua_gettable(L, -10002);
            void* leftFont = ba_lua_to_fontstring(0, L, -1, 0, 0);
            ba_lua_settop(L, -2);

            void* LR = ba_get_lua_state();
            ba_lua_pushstring(LR, rightBuf);
            ba_lua_gettable(LR, -10002);
            void* rightFont = ba_lua_to_fontstring(0, LR, -1, 0, 0);
            ba_lua_settop(LR, -2);

            if (leftFont == nullptr || rightFont == nullptr) {
                break;
            }
            if (pass == 1) {
                const u32 idx = tooltip->lineCount;
                tooltip->leftFonts.data[idx] = leftFont;
                tooltip->rightFonts.data[idx] = rightFont;
                u8* bits = tooltip->wrappedFlags.isHeap != 0
                               ? tooltip->wrappedFlags.heapBits
                               : tooltip->wrappedFlags.inlineBits;
                bits[idx >> 3] &= static_cast<u8>(~(1u << (idx & 7u)));
            }
            ++tooltip->lineCount;
        }
    }

    for (u32 texIdx = 0; texIdx < 10; ++texIdx) {
        const char* baseName = tooltip->vtable->GetName(tooltip);
        if (baseName == nullptr) {
            baseName = "<unnamed>";
        }
        ba_format_str(auxBuf, "%sTexture%d", baseName, texIdx + 1u);
        void* L = ba_get_lua_state();
        ba_lua_pushstring(L, auxBuf);
        ba_lua_gettable(L, -10002);
        tooltip->textures[texIdx] = ba_lua_to_region(0, L, g_textureRegionTypeId, -1, 0, 0);
        ba_lua_settop(L, -2);
    }

    const char* statusName = tooltip->vtable->GetName(tooltip);
    if (statusName == nullptr) {
        statusName = "<unnamed>";
    }
    ba_format_str(auxBuf, "%sStatusBar", statusName);
    void* L = ba_get_lua_state();
    ba_lua_pushstring(L, auxBuf);
    ba_lua_gettable(L, -10002);
    tooltip->statusBar = ba_lua_to_region(0, L, g_statusBarRegionTypeId, -1, 0, 0);
    return ba_lua_settop(L, -2);
}

// 0x14161185C (3929B)
i64 ChatConfigParseCache(const char* cacheText, i32 textLen) {
    u64 validZoneChannels = 0;
    if (g_chatChannelsDb2 != nullptr) {
        i32 tmp = 0;
        i32 iter = *chat_db2_begin(g_chatChannelsDb2, &tmp);
        while (iter != -2) {
            const i32 id = g_chatChannelsDb2->vtable->GetId(g_chatChannelsDb2, &iter);
            validZoneChannels |= (1ULL << (id - 1));
            g_chatChannelsDb2->vtable->Next(g_chatChannelsDb2, &iter);
        }
    }

    if (textLen == 0 || cacheText == nullptr) {
        if (g_chatChannelsDb2 != nullptr) {
            i32 tmp = 0;
            i32 iter = *chat_db2_begin(g_chatChannelsDb2, &tmp);
            while (iter != -2) {
                auto* rec = static_cast<ChatDb2ChannelRec*>(
                    g_chatChannelsDb2->vtable->GetRecord(g_chatChannelsDb2, &iter));
                if ((chat_db2_get_flags(&rec->flags) & 1u) != 0) {
                    const i32 id = g_chatChannelsDb2->vtable->GetId(g_chatChannelsDb2, &iter);
                    g_zoneChannelMask |= (1ULL << (id - 1));
                    const char* chanName = rec->nameRelOffset != 0
                                               ? (reinterpret_cast<const char*>(&rec->nameRelOffset) + rec->nameRelOffset)
                                               : g_emptyStringBuf;
                    AddWindowChannel(&g_chatWindows[0], chanName, id);
                }
                g_chatChannelsDb2->vtable->Next(g_chatChannelsDb2, &iter);
            }
        }
        ApplyAllChatColors();
        return chat_notify_loaded();
    }

    for (u32 i = 0; i < g_savedChannelNames.count; ++i) {
        chat_free_str(&g_savedChannelNames.data[i], 0, 0);
    }
    if (g_savedChannelNames.data != nullptr) {
        ba_smem_free(g_savedChannelNames.data, g_typeFixedPtr, -2, 0);
    }
    g_savedChannelNames.count = 0;
    g_savedChannelNames.capacity = 0;
    g_savedChannelNames.data = nullptr;

    BitArrayReserve(&g_savedChannelFlags, 0);

    if (g_savedChannelIds.data != nullptr) {
        ba_smem_free(g_savedChannelIds.data, g_typeFixedI32, -2, 0);
    }
    g_savedChannelIds.count = 0;
    g_savedChannelIds.capacity = 0;
    g_savedChannelIds.data = nullptr;

    if (g_savedChannelMuted.data != nullptr) {
        ba_smem_free(g_savedChannelMuted.data, g_typeFixedU8, -2, 0);
    }
    g_savedChannelMuted.count = 0;
    g_savedChannelMuted.capacity = 0;
    g_savedChannelMuted.data = nullptr;

    char line[128];
    char tok[256];
    char arg1[256];
    char arg2[256];
    char arg3[256];

    const char* cursor = cacheText;
    i32 version = 0;
    i32 addedVersion = 0;
    chat_parse_token(&cursor, line, sizeof(line), "\r\n", 0);
    if (chat_strnicmp(line, "VERSION", 7) == 0) {
        const char* p = line + 7;
        chat_parse_token(&p, tok, sizeof(tok), " \r\n", 0);
        version = ParseIntAutoBase(tok);
        if (version >= 2) {
            chat_parse_token(&cursor, line, sizeof(line), "\r\n", 0);
            if (chat_strnicmp(line, "ADDEDVERSION", 12) == 0) {
                const char* ap = line + 12;
                chat_parse_token(&ap, tok, sizeof(tok), " \r\n", 0);
                addedVersion = ParseIntAutoBase(tok);
            }
        }
    } else {
        cursor = cacheText;
    }

    for (i32 w = 0; w < 10; ++w) {
        ba_memset(g_chatWindows[w].messageEnabled, 0, sizeof(g_chatWindows[w].messageEnabled));
    }

    i32 section = 0;
    u32 curWindow = 0;
    while (cursor != nullptr && *cursor != '\0') {
        chat_parse_token(&cursor, line, sizeof(line), "\r\n", 0);
        if (line[0] == '\0') {
            continue;
        }
        if (section == 0) {
            if (chat_stricmp(line, "CHANNELS") == 0) {
                section = 1;
                continue;
            }
            if (chat_stricmp(line, "COLORS") == 0) {
                section = 2;
                continue;
            }
            if (chat_strnicmp(line, "WINDOW", 6) == 0) {
                u64 len = 0;
                while (line[len] != '\0') ++len;
                if (len >= 8) {
                    const u32 winIdx = static_cast<u32>(ParseIntAutoBase(line + 7) - 1);
                    if (winIdx <= 10u) {
                        section = 3;
                        curWindow = winIdx;
                    }
                }
            }
            if (chat_strnicmp(line, "ZONECHANNELS", 12) == 0) {
                const char* zp = line + 12;
                chat_parse_token(&zp, arg1, sizeof(arg1), " \r\n", 0);
                g_zoneChannelMask = validZoneChannels & ParseU64AutoBase(arg1);
            }
            continue;
        }

        if (section == 3) {
            if (chat_stricmp(line, "CHANNELS") == 0) {
                section = 4;
                continue;
            }
            if (chat_stricmp(line, "MESSAGES") == 0) {
                section = 5;
                continue;
            }
        }
        if (chat_stricmp(line, "END") == 0) {
            section = (section == 4 || section == 5) ? 3 : 0;
            continue;
        }

        const char* lp = line;
        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
        if (tok[0] == '\0') {
            continue;
        }

        switch (section) {
            case 1: {
                if (version < 3) break;
                arg1[0] = '\0';
                chat_parse_token(&lp, arg1, sizeof(arg1), " \r\n", 0);
                arg2[0] = '\0';
                chat_parse_token(&lp, arg2, sizeof(arg2), " \r\n", 0);
                arg3[0] = '\0';
                chat_parse_token(&lp, arg3, sizeof(arg3), " \r\n", 0);

                const u32 nextName = g_savedChannelNames.count + 1u;
                GrowArrayTo<char*, 32>(&g_savedChannelNames, nextName, g_typeFixedPtr);
                g_savedChannelNames.count = nextName;
                g_savedChannelNames.data[nextName - 1u] = chat_strdup(tok, 0, 0);

                BitArrayReserve(&g_savedChannelFlags, g_savedChannelFlags.bitCount + 1u);
                const u32 bitIdx = g_savedChannelFlags.bitCount - 1u;
                u8* bits = g_savedChannelFlags.isHeap != 0
                               ? g_savedChannelFlags.heapBits
                               : g_savedChannelFlags.inlineBits;
                const u8 mask = static_cast<u8>(1u << (bitIdx & 7u));
                if (chat_atoi(arg1) > 0) {
                    bits[bitIdx >> 3] |= mask;
                } else {
                    bits[bitIdx >> 3] &= static_cast<u8>(~mask);
                }

                const u32 nextId = g_savedChannelIds.count + 1u;
                GrowArrayTo<i32, 64>(&g_savedChannelIds, nextId, g_typeFixedI32);
                g_savedChannelIds.count = nextId;
                g_savedChannelIds.data[nextId - 1u] = chat_atoi(arg2);

                const u32 nextMuted = g_savedChannelMuted.count + 1u;
                GrowArrayTo<u8, 256>(&g_savedChannelMuted, nextMuted, g_typeFixedU8);
                g_savedChannelMuted.count = nextMuted;
                g_savedChannelMuted.data[nextMuted - 1u] = chat_atoi(arg3) != 0 ? 1u : 0u;
                break;
            }
            case 2: {
                ChatColorEntry* target = nullptr;
                for (u32 i = 0; i < 66u; ++i) {
                    if (chat_stricmp(tok, g_defaultChatColors[i].name) == 0) {
                        target = &g_defaultChatColors[i];
                        break;
                    }
                }
                if (target == nullptr) {
                    if (chat_strnicmp(tok, "CHANNEL", 7) != 0) break;
                    const u32 chanNum = static_cast<u32>(ParseIntAutoBase(tok + 7));
                    if (chanNum == 0 || chanNum > g_customChannelColors.count) break;
                    target = &g_customChannelColors.data[chanNum - 1u];
                }
                chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                target->r = static_cast<u8>(ParseIntAutoBase(tok));
                chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                target->g = static_cast<u8>(ParseIntAutoBase(tok));
                chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                target->b = static_cast<u8>(ParseIntAutoBase(tok));
                chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                if (tok[0] == 'Y') {
                    target->flashTab = 1;
                } else if (tok[0] == 'N') {
                    target->flashTab = 0;
                }
                break;
            }
            case 3: {
                ChatWindowConfig& win = g_chatWindows[curWindow];
                if (chat_stricmp(tok, "NAME") == 0) {
                    chat_parse_token(&lp, win.name, sizeof(win.name), "\r\n", 0);
                } else if (chat_stricmp(tok, "SIZE") == 0) {
                    chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                    win.fontSize = ParseIntAutoBase(tok);
                } else {
                    if (chat_stricmp(tok, "COLOR") == 0) {
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.colorR = static_cast<u8>(ParseIntAutoBase(tok));
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.colorG = static_cast<u8>(ParseIntAutoBase(tok));
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.colorB = static_cast<u8>(ParseIntAutoBase(tok));
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.colorA = static_cast<u8>(ParseIntAutoBase(tok));
                    }
                    if (chat_stricmp(tok, "LOCKED") == 0) {
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.locked = ParseIntAutoBase(tok);
                    }
                    if (chat_stricmp(tok, "UNINTERACTABLE") == 0) {
                        chat_parse_token(&lp, tok, sizeof(tok), "\r\n", 0);
                        win.uninteractable = ParseIntAutoBase(tok);
                    }
                    if (chat_stricmp(tok, "DOCKED") == 0) {
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.docked = ParseIntAutoBase(tok);
                    }
                    if (chat_stricmp(tok, "SHOWN") == 0) {
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.shown = ParseIntAutoBase(tok);
                    }
                    if (chat_stricmp(tok, "POSITION") == 0) {
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        chat_parse_anchor_point(tok);
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.posX = static_cast<f32>(chat_atof(tok));
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.posY = static_cast<f32>(chat_atof(tok));
                        win.hasCustomLayout = 1;
                    }
                    if (chat_stricmp(tok, "DIMENSIONS") == 0) {
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.width = static_cast<f32>(chat_atof(tok));
                        chat_parse_token(&lp, tok, sizeof(tok), " \r\n", 0);
                        win.height = static_cast<f32>(chat_atof(tok));
                        win.hasCustomLayout = 1;
                    }
                    if (chat_stricmp(tok, "ZONECHANNELS") == 0) {
                        chat_parse_token(&lp, tok, sizeof(tok), "\r\n", 0);
                        u64 mask = validZoneChannels & ParseU64AutoBase(tok);
                        if (version < 6 && curWindow == 0 && g_chatChannelsDb2 != nullptr) {
                            i32 tmp = 0;
                            i32 iter = *chat_db2_begin(g_chatChannelsDb2, &tmp);
                            while (iter != -2) {
                                auto* rec = static_cast<ChatDb2ChannelRec*>(
                                    g_chatChannelsDb2->vtable->GetRecord(g_chatChannelsDb2, &iter));
                                if ((chat_db2_get_flags(&rec->flags) & 1u) != 0) {
                                    const char* cname = rec->nameRelOffset != 0
                                                            ? (reinterpret_cast<const char*>(&rec->nameRelOffset) + rec->nameRelOffset)
                                                            : g_emptyStringBuf;
                                    for (u32 s = 0; s < g_savedChannelNames.count; ++s) {
                                        if (chat_strcmp_i(g_savedChannelNames.data[s], cname, 0x7FFFFFFFULL) == 0) {
                                            const i32 id = g_chatChannelsDb2->vtable->GetId(g_chatChannelsDb2, &iter);
                                            mask |= (1ULL << (id - 1));
                                            break;
                                        }
                                    }
                                }
                                g_chatChannelsDb2->vtable->Next(g_chatChannelsDb2, &iter);
                            }
                        }
                        if (g_chatChannelsDb2 != nullptr) {
                            i32 tmp = 0;
                            i32 iter = *chat_db2_begin(g_chatChannelsDb2, &tmp);
                            while (iter != -2) {
                                const i32 id = g_chatChannelsDb2->vtable->GetId(g_chatChannelsDb2, &iter);
                                if (((mask >> static_cast<u8>(id - 1)) & 1ULL) != 0) {
                                    auto* rec = static_cast<ChatDb2ChannelRec*>(
                                        g_chatChannelsDb2->vtable->GetRecord(g_chatChannelsDb2, &iter));
                                    const char* cname = rec->nameRelOffset != 0
                                                            ? (reinterpret_cast<const char*>(&rec->nameRelOffset) + rec->nameRelOffset)
                                                            : g_emptyStringBuf;
                                    AddWindowChannel(&win, cname, id);
                                }
                                g_chatChannelsDb2->vtable->Next(g_chatChannelsDb2, &iter);
                            }
                        }
                    }
                }
                break;
            }
            case 4:
                AddWindowChannel(&g_chatWindows[curWindow], tok, 0);
                break;
            case 5:
                for (u32 i = 0; i < 51u; ++i) {
                    if (chat_stricmp(tok, g_chatMessageTypes[i].name) == 0) {
                        g_chatWindows[curWindow].messageEnabled[i] = 1;
                        break;
                    }
                }
                break;
            default:
                break;
        }
    }

    if (addedVersion < 21) {
        if (addedVersion < 4) {
            i32 status = 0;
            auto* rec = static_cast<ChatDb2ChannelRec*>(
                chat_db2_get_record(&g_chatChannelsDb2Storage, 26, 0, &status));
            if (rec != nullptr && (chat_db2_get_flags(&rec->flags) & 1u) != 0 &&
                (g_zoneChannelMask & 0x2000000ULL) == 0) {
                g_zoneChannelMask |= 0x2000000ULL;
                const char* cname = rec->nameRelOffset != 0
                                        ? (reinterpret_cast<const char*>(&rec->nameRelOffset) + rec->nameRelOffset)
                                        : g_emptyStringBuf;
                AddWindowChannel(&g_chatWindows[0], cname, 26);
            }
        }
        for (u32 i = 0; i < 51u; ++i) {
            if (g_chatMessageTypes[i].addedVersion > addedVersion) {
                g_chatWindows[0].messageEnabled[i] = static_cast<u8>(g_chatMessageTypes[i].defaultWindowMask & 1u);
                g_chatWindows[1].messageEnabled[i] = static_cast<u8>((g_chatMessageTypes[i].defaultWindowMask & 2u) != 0);
            }
        }
        for (u32 i = 0; i < 66u; ++i) {
            if (g_staticDefaultColors[i].addedVersion > addedVersion) {
                g_defaultChatColors[i].r = g_staticDefaultColors[i].r;
                g_defaultChatColors[i].g = g_staticDefaultColors[i].g;
                g_defaultChatColors[i].b = g_staticDefaultColors[i].b;
                g_defaultChatColors[i].flashTab = g_staticDefaultColors[i].flashTab;
            }
        }
    }

    chat_finalize_channels(0);
    ApplyAllChatColors();
    chat_notify_loaded();
    void* frameMgr = chat_get_frame_mgr();
    return chat_refresh_frames(frameMgr);
}

} // namespace wow
