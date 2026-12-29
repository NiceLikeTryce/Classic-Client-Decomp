#include "wow/gamepad_config_export.h"

#include <cstdlib>
#include <cstring>

namespace wow {

extern const char* const g_gamepadLabelStyleNames[4];
extern const char* const g_gamepadAxisNames[10];
extern const char* const g_gamepadStickNames[8];
extern const char* const g_gamepadDefaultButtonNames[32];
extern const char* const* g_gamepadOverrideButtonNames;
extern GamepadConfigSetTable g_gamepadConfigSets[];

extern bool  GamepadWriterStartObject(GamepadPrettyWriter* writer);
extern void  GamepadWriterPrefix(GamepadPrettyWriter* writer, int tokenType);
extern void  GamepadWriterWriteString(GamepadPrettyWriter* writer, const char* str, uint32_t len);
extern bool  GamepadWriterStartArray(GamepadPrettyWriter* writer);
extern void  GamepadWriterWriteDouble(GamepadPrettyWriter* writer, double value);
extern bool  GamepadWriterEndArray(GamepadPrettyWriter* writer, uint64_t count);
extern bool  GamepadWriterEndObject(GamepadPrettyWriter* writer, uint64_t count);
extern void  GamepadWriterWriteIndent(GamepadPrettyWriter* writer);
extern void  GamepadBufferReserve(GamepadJsonBuffer* buf, uint64_t extra);
extern void  GamepadStackReserve(void* stack, uint64_t count);
extern void  GamepadBufferPutChar(GamepadJsonBuffer* buf, char ch);
extern char* GamepadFormatUint32(uint32_t value, char* dst);
extern void  GamepadDtoaGrisu2(double value, char* buf, int32_t* outLen, int32_t* outK);
extern char* GamepadPrettifyFloat(char* buf, int32_t len, int32_t k, uint32_t maxDecimals);
extern void* GamepadAllocDefault(uint32_t size);
extern void  GamepadFreeDefault(void* ptr, uint32_t size);
extern int   GamepadFormatBuffer(char* dst, const char* fmt, const char* a, const char* b);
extern GamepadDeviceConfigRecord* GamepadLookupConfig(uint32_t setIdx, uint32_t vendorId, uint32_t productId);
extern void  GamepadSmallStrAssign(GamepadSmallString* dst, const char* data, uint64_t len);

namespace {

uint64_t HashUint32Key(uint32_t key) {
    uint64_t h = static_cast<uint64_t>(key) * 0xFF51AFD7ED558CCDull;
    h ^= (h >> 33);
    h *= 0xC4CEB9FE1A85EC53ull;
    return h ^ (h >> 33);
}

void WriteKeyString(GamepadPrettyWriter* w, const char* key, uint32_t keyLen) {
    GamepadWriterPrefix(w, 5);
    GamepadWriterWriteString(w, key, keyLen);
}

void WriteStringValue(GamepadPrettyWriter* w, const char* str) {
    uint32_t len = static_cast<uint32_t>(std::strlen(str));
    GamepadWriterPrefix(w, 5);
    GamepadWriterWriteString(w, str, len);
}

void WriteStringValueLen(GamepadPrettyWriter* w, const char* str, uint32_t len) {
    GamepadWriterPrefix(w, 5);
    GamepadWriterWriteString(w, str, len);
}

void BufferEnsure(GamepadJsonBuffer* buf, uint64_t need) {
    if (static_cast<uint64_t>(buf->end - buf->cursor) < need) {
        GamepadBufferReserve(buf, need);
    }
}

void PushWriterLevel(GamepadPrettyWriter* w, uint8_t isArray) {
    if (static_cast<uint64_t>(reinterpret_cast<char*>(w->stackEnd) - reinterpret_cast<char*>(w->stackTop)) < sizeof(GamepadWriterLevel)) {
        GamepadStackReserve(&w->stackAllocator, 1);
    }
    GamepadWriterLevel* lvl = w->stackTop++;
    lvl->valueCount = 0;
    lvl->inArray = isArray;
}

void PutCharDirect(GamepadPrettyWriter* w, char ch) {
    GamepadJsonBuffer* buf = w->outBuffer;
    BufferEnsure(buf, 1);
    *buf->cursor++ = ch;
}

void WriteUint32Value(GamepadPrettyWriter* w, uint32_t value) {
    GamepadWriterPrefix(w, 6);
    GamepadJsonBuffer* buf = w->outBuffer;
    BufferEnsure(buf, 10);
    char* start = buf->cursor;
    buf->cursor = start + 10;
    char* end = GamepadFormatUint32(value, start);
    buf->cursor += (end - start) - 10;
}

void WriteRoundedFloatValue(GamepadPrettyWriter* w, float raw) {
    float bias = (raw >= 0.0f) ? 0.0049999999f : -0.0049999999f;
    double val = static_cast<double>(raw + bias);
    GamepadWriterPrefix(w, 6);

    uint64_t bits = 0;
    std::memcpy(&bits, &val, sizeof(bits));
    if ((bits & 0x7FF0000000000000ull) == 0x7FF0000000000000ull) {
        return;
    }

    GamepadJsonBuffer* buf = w->outBuffer;
    BufferEnsure(buf, 25);
    char* start = buf->cursor;
    buf->cursor = start + 25;
    char* cur = start;

    if ((bits & 0x7FFFFFFFFFFFFFFFull) != 0) {
        if (val < 0.0) {
            *cur++ = '-';
        }
        int32_t len = 0;
        int32_t k = 0;
        GamepadDtoaGrisu2(val, cur, &len, &k);
        char* end = GamepadPrettifyFloat(cur, len, k, w->maxDecimalPlaces);
        buf->cursor += (end - start) - 25;
    } else {
        if (val < 0.0) {
            *cur++ = '-';
        }
        cur[0] = '0';
        cur[1] = '.';
        cur[2] = '0';
        buf->cursor += ((cur + 3) - start) - 25;
    }
}

void CloseObjectInline(GamepadPrettyWriter* w) {
    --w->stackTop;
    if (w->stackTop->valueCount != 0) {
        PutCharDirect(w, '\n');
        GamepadWriterWriteIndent(w);
    }
    PutCharDirect(w, '}');
}

void CloseArrayInline(GamepadPrettyWriter* w) {
    --w->stackTop;
    if (w->stackTop->valueCount != 0 && (w->formatOptions & 1u) == 0) {
        PutCharDirect(w, '\n');
        GamepadWriterWriteIndent(w);
    }
    PutCharDirect(w, ']');
}

const char* ResolveButtonName(uint8_t buttonId) {
    if (buttonId >= 32u) {
        return "None";
    }
    if (g_gamepadOverrideButtonNames != nullptr) {
        return g_gamepadOverrideButtonNames[buttonId];
    }
    return g_gamepadDefaultButtonNames[buttonId];
}

void BufferGrowManual(GamepadJsonBuffer* buf, uint64_t need) {
    char* cur = buf->cursor;
    if (static_cast<int64_t>(buf->end - cur) >= static_cast<int64_t>(need)) {
        return;
    }
    char* base = buf->data;
    uint64_t nextCap = 0;
    if (base != nullptr) {
        uint64_t oldCap = static_cast<uint64_t>(buf->end - base);
        nextCap = ((oldCap + 1) >> 1) + oldCap;
    } else {
        if (buf->allocator == nullptr) {
            buf->allocator = GamepadAllocDefault(1);
            buf->ownAllocator = buf->allocator;
        }
        nextCap = buf->initialCap;
    }
    uint64_t used = static_cast<uint64_t>(cur - base);
    uint64_t target = used + need;
    if (nextCap > target) {
        target = nextCap;
    }
    char* resized = nullptr;
    if (target != 0) {
        resized = static_cast<char*>(std::realloc(base, static_cast<size_t>(target)));
    } else {
        std::free(base);
    }
    buf->data = resized;
    buf->cursor = resized + used;
    buf->end = resized + target;
}

void StackPushManual(GamepadPrettyWriter* w, uint8_t isArray) {
    char* top = reinterpret_cast<char*>(w->stackTop);
    char* end = reinterpret_cast<char*>(w->stackEnd);
    if (static_cast<int64_t>(end - top) < static_cast<int64_t>(sizeof(GamepadWriterLevel))) {
        char* base = reinterpret_cast<char*>(w->stackBase);
        uint64_t nextCap = 0;
        if (base != nullptr) {
            uint64_t oldCap = static_cast<uint64_t>(end - base);
            nextCap = ((oldCap + 1) >> 1) + oldCap;
        } else {
            if (w->stackAllocator == nullptr) {
                w->stackAllocator = GamepadAllocDefault(1);
                w->stackOwnAllocator = w->stackAllocator;
            }
            nextCap = w->stackInitCap;
        }
        uint64_t used = static_cast<uint64_t>(top - base);
        uint64_t target = used + sizeof(GamepadWriterLevel);
        if (nextCap > target) {
            target = nextCap;
        }
        char* resized = nullptr;
        if (target != 0) {
            resized = static_cast<char*>(std::realloc(base, static_cast<size_t>(target)));
        } else {
            std::free(base);
        }
        w->stackBase = reinterpret_cast<GamepadWriterLevel*>(resized);
        w->stackEnd = reinterpret_cast<GamepadWriterLevel*>(resized + target);
        top = resized + used;
    }
    auto* lvl = reinterpret_cast<GamepadWriterLevel*>(top);
    lvl->valueCount = 0;
    lvl->inArray = isArray;
    w->stackTop = lvl + 1;
}

} // namespace

// 0x14028B610 (IDA 0x14028AA10, 5,715 bytes)
bool GamepadConfigSerializeJson(GamepadPrettyWriter* writer, const GamepadDeviceConfigRecord* cfg) {
    GamepadWriterStartObject(writer);
    WriteKeyString(writer, "separator", 9);
    WriteStringValueLen(
        writer,
        "================================================================================",
        80);

    if (cfg->hasComment != 0) {
        WriteKeyString(writer, "comment", 7);
        WriteStringValue(writer, cfg->comment);
    }

    if (cfg->name[0] != '\0') {
        WriteKeyString(writer, "name", 4);
        WriteStringValue(writer, cfg->name);
    }

    if (cfg->hasLabelStyle != 0 && cfg->labelStyle < 4u) {
        WriteKeyString(writer, "labelStyle", 10);
        WriteStringValue(writer, g_gamepadLabelStyleNames[cfg->labelStyle]);
    }

    if (cfg->vendorId != 0) {
        WriteKeyString(writer, "vendorID", 8);
        WriteUint32Value(writer, cfg->vendorId);
    }

    if (cfg->productId != 0) {
        WriteKeyString(writer, "productID", 9);
        WriteUint32Value(writer, cfg->productId);
    }

    if (cfg->rawButtons.itemCount != 0) {
        WriteKeyString(writer, "rawButtonMappings", 17);
        GamepadWriterStartArray(writer);
        for (uint32_t rawIdx = 0; rawIdx < 32u; ++rawIdx) {
            if (cfg->rawButtons.buckets == nullptr) {
                continue;
            }
            uint64_t bucket = (cfg->rawButtons.bucketCount - 1) & HashUint32Key(rawIdx);
            GamepadRawButtonNode* node = cfg->rawButtons.buckets[bucket];
            while (node != nullptr && node->rawIndex != rawIdx) {
                node = node->next;
            }
            if (node == nullptr) {
                continue;
            }
            GamepadWriterPrefix(writer, 3);
            PushWriterLevel(writer, 0);
            PutCharDirect(writer, '{');

            WriteKeyString(writer, "rawIndex", 8);
            WriteUint32Value(writer, rawIdx);

            if (node->hasButton != 0) {
                const char* btnName = ResolveButtonName(node->buttonId);
                if (btnName != nullptr) {
                    WriteKeyString(writer, "button", 6);
                    WriteStringValue(writer, btnName);
                }
            }

            if (node->hasAxis != 0) {
                WriteKeyString(writer, "axis", 4);
                WriteStringValue(writer, g_gamepadAxisNames[node->axisId]);
                WriteKeyString(writer, "axisValue", 9);
                GamepadWriterWriteDouble(writer, static_cast<double>(node->axisValue));
            }

            if (node->hasComment != 0) {
                WriteKeyString(writer, "comment", 7);
                WriteStringValue(writer, node->comment);
            }

            CloseObjectInline(writer);
        }
        CloseArrayInline(writer);
    }

    if (cfg->rawAxes.itemCount != 0) {
        WriteKeyString(writer, "rawAxisMappings", 15);
        GamepadWriterStartArray(writer);
        for (uint32_t rawIdx = 0; rawIdx < 10u; ++rawIdx) {
            if (cfg->rawAxes.buckets == nullptr) {
                continue;
            }
            uint64_t bucket = (cfg->rawAxes.bucketCount - 1) & HashUint32Key(rawIdx);
            GamepadRawAxisNode* node = cfg->rawAxes.buckets[bucket];
            while (node != nullptr && node->rawIndex != rawIdx) {
                node = node->next;
            }
            if (node == nullptr) {
                continue;
            }
            GamepadWriterPrefix(writer, 3);
            PushWriterLevel(writer, 0);
            PutCharDirect(writer, '{');

            WriteKeyString(writer, "rawIndex", 8);
            WriteUint32Value(writer, rawIdx);

            if (node->hasAxis != 0) {
                WriteKeyString(writer, "axis", 4);
                WriteStringValue(writer, g_gamepadAxisNames[node->axisId]);
            }

            if (node->hasComment != 0) {
                WriteKeyString(writer, "comment", 7);
                WriteStringValue(writer, node->comment);
            }

            CloseObjectInline(writer);
        }
        CloseArrayInline(writer);
    }

    if (cfg->axisConfigs.itemCount != 0) {
        WriteKeyString(writer, "axisConfigs", 11);
        GamepadWriterStartArray(writer);
        for (uint32_t axisIdx = 0; axisIdx < 10u; ++axisIdx) {
            if (cfg->axisConfigs.buckets == nullptr) {
                continue;
            }
            uint64_t bucket = (cfg->axisConfigs.bucketCount - 1) & HashUint32Key(axisIdx & 0xFFu);
            GamepadAxisConfigNode* node = cfg->axisConfigs.buckets[bucket];
            while (node != nullptr && node->axisKey != static_cast<uint8_t>(axisIdx)) {
                node = node->next;
            }
            if (node == nullptr) {
                continue;
            }
            GamepadWriterPrefix(writer, 3);
            PushWriterLevel(writer, 0);
            PutCharDirect(writer, '{');

            WriteKeyString(writer, "axis", 4);
            WriteStringValue(writer, g_gamepadAxisNames[axisIdx]);

            if (node->hasDeadzone != 0) {
                WriteKeyString(writer, "deadzone", 8);
                WriteRoundedFloatValue(writer, node->deadzone);
            }
            if (node->hasShift != 0) {
                WriteKeyString(writer, "shift", 5);
                WriteRoundedFloatValue(writer, node->shift);
            }
            if (node->hasScale != 0) {
                WriteKeyString(writer, "scale", 5);
                WriteRoundedFloatValue(writer, node->scale);
            }
            if (node->hasThreshold != 0) {
                WriteKeyString(writer, "buttonThreshold", 15);
                WriteRoundedFloatValue(writer, node->buttonThreshold);
                if (node->buttonPosId < 32u) {
                    WriteKeyString(writer, "buttonPos", 9);
                    WriteStringValue(writer, ResolveButtonName(node->buttonPosId));
                }
                if (node->buttonNegId < 32u) {
                    WriteKeyString(writer, "buttonNeg", 9);
                    WriteStringValue(writer, ResolveButtonName(node->buttonNegId));
                }
            }
            if (node->hasComment != 0) {
                WriteKeyString(writer, "comment", 7);
                WriteStringValue(writer, node->comment);
            }

            --writer->stackTop;
            if (writer->stackTop->valueCount != 0) {
                GamepadBufferPutChar(writer->outBuffer, '\n');
                GamepadWriterWriteIndent(writer);
            }
            GamepadBufferPutChar(writer->outBuffer, '}');
        }
        GamepadWriterEndArray(writer, 0);
    }

    if (cfg->stickConfigs.itemCount != 0) {
        WriteKeyString(writer, "stickConfigs", 12);
        GamepadWriterStartArray(writer);
        for (uint32_t stickIdx = 0; stickIdx < 8u; ++stickIdx) {
            if (cfg->stickConfigs.buckets == nullptr) {
                continue;
            }
            uint64_t bucket = (cfg->stickConfigs.bucketCount - 1) & HashUint32Key(stickIdx & 0xFFu);
            GamepadStickConfigNode* node = cfg->stickConfigs.buckets[bucket];
            while (node != nullptr && node->stickKey != static_cast<uint8_t>(stickIdx)) {
                node = node->next;
            }
            if (node == nullptr) {
                continue;
            }
            GamepadWriterPrefix(writer, 3);
            PushWriterLevel(writer, 0);
            GamepadBufferPutChar(writer->outBuffer, '{');

            WriteKeyString(writer, "stick", 5);
            WriteStringValue(writer, g_gamepadStickNames[stickIdx]);

            if (node->hasAxisX != 0) {
                WriteKeyString(writer, "axisX", 5);
                WriteStringValue(writer, g_gamepadAxisNames[node->axisXId]);
            }
            if (node->hasAxisY != 0) {
                WriteKeyString(writer, "axisY", 5);
                WriteStringValue(writer, g_gamepadAxisNames[node->axisYId]);
            }
            if (node->hasDzX != 0) {
                WriteKeyString(writer, "deadzoneX", 9);
                GamepadWriterWriteDouble(writer, static_cast<double>(node->deadzoneX));
            }
            if (node->hasDzY != 0) {
                WriteKeyString(writer, "deadzoneY", 9);
                GamepadWriterWriteDouble(writer, static_cast<double>(node->deadzoneY));
            }
            if (node->hasDz != 0) {
                WriteKeyString(writer, "deadzone", 8);
                GamepadWriterWriteDouble(writer, static_cast<double>(node->deadzone));
            }
            if (node->hasComment != 0) {
                WriteKeyString(writer, "comment", 7);
                WriteStringValue(writer, node->comment);
            }

            --writer->stackTop;
            if (writer->stackTop->valueCount != 0) {
                GamepadBufferPutChar(writer->outBuffer, '\n');
                GamepadWriterWriteIndent(writer);
            }
            GamepadBufferPutChar(writer->outBuffer, '}');
        }
        GamepadWriterEndArray(writer, 0);
    }

    return GamepadWriterEndObject(writer, 0);
}

// 0x14028DAE0 (IDA 0x14028CEE0, 5,552 bytes)
GamepadSmallString* GamepadConfigExportDocument(
    GamepadSmallString* outStr,
    uint32_t configSetIndex,
    const GamepadCommentArray* headerComments,
    bool includeHelpComments)
{
    GamepadJsonBuffer outBuf{};
    outBuf.initialCap = 256;

    GamepadPrettyWriter writer{};
    writer.outBuffer = &outBuf;
    writer.stackInitCap = 512;
    writer.maxDecimalPlaces = 2;
    writer.indentChar = ' ';
    writer.indentCharCount = 4;

    GamepadWriterPrefix(&writer, 3);
    StackPushManual(&writer, 0);
    BufferGrowManual(&outBuf, 1);
    *outBuf.cursor++ = '{';

    WriteKeyString(&writer, "headerComments", 14);
    GamepadWriterPrefix(&writer, 4);
    StackPushManual(&writer, 1);
    BufferGrowManual(&outBuf, 1);
    *outBuf.cursor++ = '[';

    if (headerComments != nullptr && headerComments->count != 0) {
        for (uint64_t i = 0; i < headerComments->count; ++i) {
            WriteStringValueLen(&writer, headerComments->items[i].text, headerComments->items[i].length);
        }
    }

    if (includeHelpComments) {
        static const char* const kHelpLines[] = {
            "",
            "Indexes for raw button and axis inputs are device dependent.",
            "Each device has a specific 'vendorID' and 'productID' associated with it.",
            "To make a device specific config, set both 'vendorID' and 'productID'.",
            "To make a config for all devices from a vendor (eg. all XBox controllers) only set 'vendorID'.",
            "To make a global config that applies to all devices, do not set either ID.",
            "",
            "Raw Stick Axis values should get mapped into +/-1 range.",
            "Raw Trigger Axis values should get mapped into 0-1 range.",
            "",
            "Config Layout: [] around field type means it's optional",
            "{",
            "    [string] comment",
            "    [string] name",
            "    [string] labelStyle",
            "    [array] rawButtonMappings {",
            "        [string] comment",
            "        int      rawIndex",
            "        [string] button",
            "        [string] axis (must be set along with axisValue)",
            "        [float]  axisValue",
            "    }",
            "    [array] rawAxisMappings {",
            "        [string] comment",
            "        int      rawIndex",
            "        string   axis",
            "    }",
            "    [array] axisConfigs {",
            "        [string] comment",
            "        string   axis",
            "        [float]  shift (Value shift when mapping from a raw axis)",
            "        [float]  scale (Value scale when mapping from a raw axis)",
            "        [float]  deadzone (deadzone applied when mapping from a raw axis)",
            "        [float]  buttonThreshold (Must be set if setting buttonPos or buttonNeg)",
            "        [string] buttonPos",
            "        [string] buttonNeg",
            "    }",
            "    [array] stickConfigs {",
            "        [string] comment",
            "        string   stick",
            "        [string] axisX",
            "        [string] axisY",
            "        [float]  deadzone (2D deadzone applied when normalizing the stick input length)",
            "        [float]  deadzoneX (X axis deadzone applied when mapping to stick)",
            "        [float]  deadzoneY (Y axis deadzone applied when mapping to stick)",
            "    }",
            "",
            "Valid values for each type of enumerated field:",
            "----------------------------------------",
            "'labelStyle' values:",
        };
        for (const char* line : kHelpLines) {
            WriteStringValue(&writer, line);
        }
        for (const char* label : g_gamepadLabelStyleNames) {
            WriteStringValue(&writer, label);
        }

        WriteStringValue(&writer, "----------------------------------------");
        WriteStringValue(&writer, "'axis' values: (Also 'axisX' and 'axisY' in stickConfigs)");
        for (const char* axis : g_gamepadAxisNames) {
            WriteStringValue(&writer, axis);
        }

        WriteStringValue(&writer, "----------------------------------------");
        WriteStringValue(&writer, "'button' values: (Also 'buttonPos' and 'buttonNeg' in axisConfigs)");
        if (g_gamepadOverrideButtonNames != nullptr) {
            char lineBuf[304];
            for (int i = 0; i < 32; ++i) {
                GamepadFormatBuffer(lineBuf, "%-16s (or %s)", g_gamepadOverrideButtonNames[i], g_gamepadDefaultButtonNames[i]);
                WriteStringValue(&writer, lineBuf);
            }
        } else {
            for (const char* btn : g_gamepadDefaultButtonNames) {
                WriteStringValue(&writer, btn);
            }
        }

        WriteStringValue(&writer, "----------------------------------------");
        WriteStringValue(&writer, "'stick' values:");
        for (const char* stick : g_gamepadStickNames) {
            WriteStringValue(&writer, stick);
        }
    }

    --writer.stackTop;
    if (writer.stackTop->valueCount != 0 && (writer.formatOptions & 1u) == 0) {
        BufferGrowManual(&outBuf, 1);
        *outBuf.cursor++ = '\n';
        uint64_t indentBytes = static_cast<uint64_t>(writer.indentCharCount) *
            static_cast<uint64_t>(writer.stackTop - writer.stackBase);
        BufferGrowManual(&outBuf, indentBytes);
        std::memset(outBuf.cursor, static_cast<unsigned char>(writer.indentChar), static_cast<size_t>(indentBytes));
        outBuf.cursor += indentBytes;
    }
    BufferGrowManual(&outBuf, 1);
    *outBuf.cursor++ = ']';

    WriteKeyString(&writer, "configVersion", 13);
    GamepadWriterPrefix(&writer, 6);
    BufferGrowManual(&outBuf, 10);
    *outBuf.cursor = '3';
    outBuf.cursor += 1;

    WriteKeyString(&writer, "configs", 7);
    GamepadWriterPrefix(&writer, 4);
    StackPushManual(&writer, 1);
    BufferGrowManual(&outBuf, 1);
    *outBuf.cursor++ = '[';

    if (GamepadDeviceConfigRecord* globalCfg = GamepadLookupConfig(configSetIndex, 0, 0)) {
        GamepadConfigSerializeJson(&writer, globalCfg);
    }

    const GamepadConfigSetTable& setTable = g_gamepadConfigSets[configSetIndex];
    if (setTable.vendorBuckets != nullptr) {
        for (uint64_t vb = 0; vb < setTable.vendorBucketCount; ++vb) {
            for (GamepadVendorNode* vnode = setTable.vendorBuckets[vb]; vnode != nullptr; vnode = vnode->next) {
                if (vnode->vendorId == 0) {
                    continue;
                }
                if (GamepadDeviceConfigRecord* vendorCfg = GamepadLookupConfig(configSetIndex, vnode->vendorId, 0)) {
                    GamepadConfigSerializeJson(&writer, vendorCfg);
                }
                if (vnode->prodBuckets != nullptr) {
                    for (uint64_t pb = 0; pb < vnode->prodBucketCount; ++pb) {
                        for (GamepadProductNode* pnode = vnode->prodBuckets[pb]; pnode != nullptr; pnode = pnode->next) {
                            if (pnode->productId != 0) {
                                GamepadConfigSerializeJson(&writer, &pnode->config);
                            }
                        }
                    }
                }
            }
        }
    }

    --writer.stackTop;
    if (writer.stackTop->valueCount != 0 && (writer.formatOptions & 1u) == 0) {
        BufferGrowManual(&outBuf, 1);
        *outBuf.cursor++ = '\n';
        uint64_t indentBytes = static_cast<uint64_t>(writer.indentCharCount) *
            static_cast<uint64_t>(writer.stackTop - writer.stackBase);
        BufferEnsure(&outBuf, indentBytes);
        std::memset(outBuf.cursor, static_cast<unsigned char>(writer.indentChar), static_cast<size_t>(indentBytes));
        outBuf.cursor += indentBytes;
    }
    PutCharDirect(&writer, ']');

    --writer.stackTop;
    if (writer.stackTop->valueCount != 0) {
        PutCharDirect(&writer, '\n');
        GamepadWriterWriteIndent(&writer);
    }
    PutCharDirect(&writer, '}');

    BufferEnsure(&outBuf, 1);
    *outBuf.cursor = '\0';

    uint64_t resultLen = (outBuf.data != nullptr && outBuf.data[0] != '\0')
        ? static_cast<uint64_t>(std::strlen(outBuf.data))
        : 0;
    GamepadSmallStrAssign(outStr, outBuf.data, resultLen);

    std::free(writer.stackBase);
    GamepadFreeDefault(writer.stackOwnAllocator, 1);
    std::free(outBuf.data);
    GamepadFreeDefault(outBuf.ownAllocator, 1);
    return outStr;
}

} // namespace wow
