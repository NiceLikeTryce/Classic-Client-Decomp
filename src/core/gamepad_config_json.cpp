#include "wow/gamepad_config_json.h"

#include <cstdlib>
#include <cstring>

namespace wow {

extern "C" {
void*                GamepadJsonAllocPool(uint64_t size);
void                 GamepadJsonFreeSized(void* ptr, uint64_t size);
void                 GamepadJsonParseDocument(void* reader, void* stream, void* doc);
BnlRapidJsonMember*  GamepadJsonFindMember(const BnlRapidJsonValue* obj, const BnlRapidJsonValue* key);
BnlRapidJsonValue*   GamepadJsonGetMember(const BnlRapidJsonValue* obj, const char* key);
float                GamepadJsonValueToFloat(const BnlRapidJsonValue* val);
void                 GamepadJsonFormatError(TactInlineString* dst, const char* fmt, ...);
void                 GamepadJsonStringReserve(TactInlineString* dst, uint64_t len);
void                 GamepadJsonSmallStrInit(TactInlineString* dst, const char* src, uint64_t len);
void                 GamepadJsonSmallStrFree(void* ptr, const char* tag, uint32_t line);
void                 GamepadJsonAssignComment(void* dstOpt, const TactInlineString* src);
void                 GamepadJsonMoveCommentOpt(void* srcOpt, void* dstOpt);
void                 GamepadJsonCopyCommentOpt(void* dstOpt, const TactInlineString* src);
GamepadDeviceConfig* GamepadJsonGetOrCreateConfig(uint32_t domain, uint32_t vendorId, uint32_t productId);
void                 GamepadJsonCopyStrTrunc(char* dst, uint64_t cap, const char* src);
int32_t              GamepadJsonStrCaseCmp(const char* a, const char* b);
void                 GamepadJsonParseButtonName(const char* name, int8_t* outButton);
bool                 GamepadJsonParseAxisName(const char* name, uint8_t* outAxis);
void                 GamepadJsonInsertButtonEntry(
                         void* table, GamepadButtonMappingEntry** outEntry, const uint32_t* keyA, const uint32_t* keyB);
void                 GamepadJsonInsertAxisEntry(
                         void* table, GamepadAxisMappingEntry** outEntry, const uint32_t* keyA, const uint32_t* keyB);
void                 GamepadJsonInsertAxisConfig(
                         void* table, GamepadAxisConfigEntry** outEntry, const uint8_t* keyA, const uint8_t* keyB);
void                 GamepadJsonInsertStickConfig(
                         void* table, GamepadStickConfigEntry** outEntry, const uint8_t* keyA, const uint8_t* keyB);

extern TactInlineString g_gamepadConfigLastError;
extern const char*      g_gamepadLabelStyleNames[4];
extern const char*      g_gamepadStickNames[8];
}

namespace gamepad_cfg_detail {

constexpr const char* kStrTag = ".D";

static bool IsWhitespace(char c) {
    return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}

static bool IsObject(const BnlRapidJsonValue& v) {
    return v.shortStr.flags == 3;
}

static bool IsArray(const BnlRapidJsonValue& v) {
    return v.shortStr.flags == 4;
}

static bool IsNumber(const BnlRapidJsonValue& v) {
    return (v.shortStr.flags & 0x10U) != 0;
}

static bool IsUint(const BnlRapidJsonValue& v) {
    return (v.shortStr.flags & 0x40U) != 0;
}

static bool IsString(const BnlRapidJsonValue& v) {
    return (v.shortStr.flags & 0x400U) != 0;
}

static const char* GetStringPtr(const BnlRapidJsonValue& v) {
    if ((v.shortStr.flags & 0x1000U) != 0) {
        return v.shortStr.inlineChars;
    }
    return reinterpret_cast<const char*>(v.container.ptrAndFlags & 0x0000FFFFFFFFFFFFULL);
}

static const BnlRapidJsonMember* MembersEnd(const BnlRapidJsonValue& obj) {
    auto* base = reinterpret_cast<const BnlRapidJsonMember*>(
        obj.container.ptrAndFlags & 0x0000FFFFFFFFFFFFULL);
    return base + obj.container.length;
}

static bool HasMember(const BnlRapidJsonValue& obj, const char* key) {
    BnlRapidJsonValue keyVal{};
    keyVal.container.length = static_cast<uint32_t>(std::strlen(key));
    keyVal.container.ptrAndFlags =
        reinterpret_cast<uintptr_t>(key) | (static_cast<uint64_t>(1029U) << 48);
    return GamepadJsonFindMember(&obj, &keyVal) != MembersEnd(obj);
}

static void SetStaticError(const char* msg) {
    uint64_t len = std::strlen(msg);
    GamepadJsonStringReserve(&g_gamepadConfigLastError, len);
    std::memmove(g_gamepadConfigLastError.data, msg, len);
    g_gamepadConfigLastError.data[len] = '\0';
    g_gamepadConfigLastError.length = len;
}

static void AssignSmallComment(void* dstOpt, const char* text) {
    TactInlineString tmp{};
    GamepadJsonSmallStrInit(&tmp, text, std::strlen(text));
    GamepadJsonAssignComment(dstOpt, &tmp);
    if (static_cast<int64_t>(tmp.capacityAndFlags) >= 0) {
        GamepadJsonSmallStrFree(tmp.data, kStrTag, 0xFFFFFFFAU);
    }
}

struct JsonStream {
    const char* cur;
    const char* head;
};

struct JsonParseResult {
    uint32_t code;
    uint32_t pad04;
    uint64_t offset;
};

struct JsonReaderState {
    void*           allocator;
    void*           ownAllocator;
    void*           stackTop;
    void*           stackEnd;
    uint64_t        stackCap;
    uint64_t        initialCap;
    JsonParseResult parseRes;
    uint32_t        flags;
};

struct JsonPoolHeader {
    JsonPoolHeader* next;
    uint64_t        chunkCap;
    JsonPoolHeader* sharedHead;
    void*           userBuf;
    void*           baseAllocator;
};

struct JsonDocState {
    BnlRapidJsonValue root;
    JsonPoolHeader*   allocator;
    JsonPoolHeader*   ownAllocator;
    void*             stackAlloc;
    void*             ownStackAlloc;
    void*             stackBegin;
    void*             stackCur;
    void*             stackEnd;
    uint64_t          stackInitCap;
    JsonParseResult   parseRes;
};

static void DestroyJsonDoc(JsonDocState& doc) {
    if (doc.ownAllocator != nullptr) {
        JsonPoolHeader* cur = doc.ownAllocator->next;
        while (cur != nullptr && cur != doc.ownAllocator->sharedHead) {
            JsonPoolHeader* next = cur->sharedHead;
            std::free(cur);
            doc.ownAllocator->next = next;
            cur = next;
        }
        if (doc.ownAllocator->next != nullptr &&
            doc.ownAllocator->next == doc.ownAllocator->sharedHead) {
            doc.ownAllocator->next->chunkCap = 0;
        }
        GamepadJsonFreeSized(doc.ownAllocator->baseAllocator, 1);
        GamepadJsonFreeSized(doc.ownAllocator, sizeof(JsonPoolHeader));
    }
    std::free(doc.stackBegin);
    GamepadJsonFreeSized(doc.ownStackAlloc, 1);
}

} // namespace gamepad_cfg_detail

bool GamepadConfigParseJson(uint32_t configDomain, const char* jsonText) {
    gamepad_cfg_detail::JsonDocState doc{};
    doc.stackInitCap = 1024;

    auto* pool = static_cast<gamepad_cfg_detail::JsonPoolHeader*>(GamepadJsonAllocPool(40));
    if (pool != nullptr) {
        std::memset(pool, 0, sizeof(*pool));
        pool->chunkCap = 0x10000;
    }
    doc.allocator = pool;
    doc.ownAllocator = pool;

    gamepad_cfg_detail::JsonStream stream{jsonText, jsonText};
    gamepad_cfg_detail::JsonReaderState reader{};
    reader.initialCap = 256;
    reader.flags = 2;

    while (*stream.cur != '\0' && gamepad_cfg_detail::IsWhitespace(*stream.cur)) {
        ++stream.cur;
    }
    if (*stream.cur == '\0') {
        doc.parseRes.code = 1;
        doc.parseRes.offset = static_cast<uint64_t>(stream.cur - stream.head);
    } else {
        GamepadJsonParseDocument(&reader, &stream, &doc);
        if (reader.parseRes.code == 0) {
            while (*stream.cur != '\0' && gamepad_cfg_detail::IsWhitespace(*stream.cur)) {
                ++stream.cur;
            }
            if (*stream.cur != '\0') {
                reader.parseRes.code = 2;
                reader.parseRes.offset = static_cast<uint64_t>(stream.cur - stream.head);
            }
        }
        doc.parseRes = reader.parseRes;
        if (doc.parseRes.code == 0 && doc.stackCur != nullptr) {
            auto* topVal = reinterpret_cast<BnlRapidJsonValue*>(
                static_cast<uint8_t*>(doc.stackCur) - sizeof(BnlRapidJsonValue));
            doc.stackCur = topVal;
            if (&doc.root != topVal) {
                doc.root = *topVal;
                topVal->shortStr.flags = 0;
            }
        }
    }

    std::free(doc.stackBegin);
    doc.stackBegin = nullptr;
    doc.stackCur = nullptr;
    doc.stackEnd = nullptr;
    std::free(reader.stackTop);
    GamepadJsonFreeSized(reader.ownAllocator, 1);

    g_gamepadConfigLastError.data[0] = '\0';
    g_gamepadConfigLastError.length = 0;

    if (doc.parseRes.code != 0) {
        GamepadJsonFormatError(&g_gamepadConfigLastError, "Parse error at %lli: %s", doc.parseRes.offset);
        gamepad_cfg_detail::DestroyJsonDoc(doc);
        return false;
    }

    if (!gamepad_cfg_detail::IsObject(doc.root)) {
        gamepad_cfg_detail::SetStaticError("Missing root object");
        gamepad_cfg_detail::DestroyJsonDoc(doc);
        return false;
    }

    if (!gamepad_cfg_detail::HasMember(doc.root, "configVersion")) {
        gamepad_cfg_detail::SetStaticError("Missing ConfigVersion");
        gamepad_cfg_detail::DestroyJsonDoc(doc);
        return false;
    }

    BnlRapidJsonValue* verVal = GamepadJsonGetMember(&doc.root, "configVersion");
    if (!gamepad_cfg_detail::IsNumber(*verVal)) {
        gamepad_cfg_detail::SetStaticError("ConfigVersion value is not a number");
        gamepad_cfg_detail::DestroyJsonDoc(doc);
        return false;
    }

    uint32_t cfgVer = verVal->container.length;
    if (cfgVer < 1 || cfgVer > 3) {
        GamepadJsonFormatError(
            &g_gamepadConfigLastError, "ConfigVersion unsupported. Expected %u, got %u", 3U, cfgVer);
        gamepad_cfg_detail::DestroyJsonDoc(doc);
        return false;
    }

    if (!gamepad_cfg_detail::HasMember(doc.root, "configs")) {
        gamepad_cfg_detail::SetStaticError("Missing Configs array");
        gamepad_cfg_detail::DestroyJsonDoc(doc);
        return false;
    }

    BnlRapidJsonValue* configsVal = GamepadJsonGetMember(&doc.root, "configs");
    if (!gamepad_cfg_detail::IsArray(*configsVal)) {
        gamepad_cfg_detail::SetStaticError("Configs is not an array");
        gamepad_cfg_detail::DestroyJsonDoc(doc);
        return false;
    }

    uint32_t cfgCount = configsVal->container.length;
    auto* cfgItems = reinterpret_cast<const BnlRapidJsonValue*>(
        configsVal->container.ptrAndFlags & 0x0000FFFFFFFFFFFFULL);

    for (uint32_t ci = 0; ci < cfgCount; ++ci) {
        const BnlRapidJsonValue& entry = cfgItems[ci];
        uint32_t vendorId = 0;
        if (gamepad_cfg_detail::HasMember(entry, "vendorID")) {
            BnlRapidJsonValue* v = GamepadJsonGetMember(&entry, "vendorID");
            if (!gamepad_cfg_detail::IsUint(*v)) {
                continue;
            }
            vendorId = v->container.length;
        }
        uint32_t productId = 0;
        if (gamepad_cfg_detail::HasMember(entry, "productID")) {
            BnlRapidJsonValue* v = GamepadJsonGetMember(&entry, "productID");
            if (!gamepad_cfg_detail::IsUint(*v)) {
                continue;
            }
            productId = v->container.length;
        }
        if (vendorId == 0 && productId != 0) {
            continue;
        }

        GamepadDeviceConfig* devCfg = GamepadJsonGetOrCreateConfig(configDomain, vendorId, productId);

        if (gamepad_cfg_detail::HasMember(entry, "comment")) {
            BnlRapidJsonValue* v = GamepadJsonGetMember(&entry, "comment");
            if (gamepad_cfg_detail::IsString(*v)) {
                const char* text = gamepad_cfg_detail::GetStringPtr(*v);
                TactInlineString tmp{};
                GamepadJsonSmallStrInit(&tmp, text, std::strlen(text));
                uint8_t optHolder[48]{};
                optHolder[40] = 1;
                GamepadJsonCopyCommentOpt(optHolder, &tmp);
                GamepadJsonMoveCommentOpt(optHolder, devCfg->commentOpt);
                if (optHolder[40] != 0) {
                    auto* held = reinterpret_cast<TactInlineString*>(optHolder);
                    if (static_cast<int64_t>(held->capacityAndFlags) >= 0) {
                        GamepadJsonSmallStrFree(held->data, gamepad_cfg_detail::kStrTag, 0xFFFFFFFAU);
                    }
                }
                if (static_cast<int64_t>(tmp.capacityAndFlags) >= 0) {
                    GamepadJsonSmallStrFree(tmp.data, gamepad_cfg_detail::kStrTag, 0xFFFFFFFAU);
                }
            }
        }

        if (gamepad_cfg_detail::HasMember(entry, "name")) {
            BnlRapidJsonValue* v = GamepadJsonGetMember(&entry, "name");
            if (gamepad_cfg_detail::IsString(*v)) {
                GamepadJsonCopyStrTrunc(devCfg->name, sizeof(devCfg->name), gamepad_cfg_detail::GetStringPtr(*v));
            }
        }

        if (gamepad_cfg_detail::HasMember(entry, "labelStyle")) {
            BnlRapidJsonValue* v = GamepadJsonGetMember(&entry, "labelStyle");
            if (gamepad_cfg_detail::IsString(*v)) {
                const char* styleStr = gamepad_cfg_detail::GetStringPtr(*v);
                for (uint32_t s = 0; s < 4; ++s) {
                    if (GamepadJsonStrCaseCmp(styleStr, g_gamepadLabelStyleNames[s]) == 0) {
                        devCfg->labelStyle = static_cast<uint8_t>(s);
                        devCfg->hasLabelStyle = 1;
                        break;
                    }
                }
            }
        }

        if (gamepad_cfg_detail::HasMember(entry, "rawButtonMappings")) {
            BnlRapidJsonValue* arr = GamepadJsonGetMember(&entry, "rawButtonMappings");
            if (gamepad_cfg_detail::IsArray(*arr)) {
                auto* elems = reinterpret_cast<const BnlRapidJsonValue*>(
                    arr->container.ptrAndFlags & 0x0000FFFFFFFFFFFFULL);
                for (uint32_t i = 0; i < arr->container.length; ++i) {
                    const BnlRapidJsonValue& m = elems[i];
                    if (!gamepad_cfg_detail::IsObject(m) || !gamepad_cfg_detail::HasMember(m, "rawIndex")) {
                        continue;
                    }
                    BnlRapidJsonValue* idxVal = GamepadJsonGetMember(&m, "rawIndex");
                    if (!gamepad_cfg_detail::IsUint(*idxVal) || idxVal->container.length >= 32) {
                        continue;
                    }
                    uint32_t rawIdx = idxVal->container.length;

                    if (gamepad_cfg_detail::HasMember(m, "button")) {
                        BnlRapidJsonValue* btnVal = GamepadJsonGetMember(&m, "button");
                        if (gamepad_cfg_detail::IsString(*btnVal)) {
                            int8_t btnId = -1;
                            GamepadJsonParseButtonName(gamepad_cfg_detail::GetStringPtr(*btnVal), &btnId);
                            GamepadButtonMappingEntry* dst = nullptr;
                            GamepadJsonInsertButtonEntry(devCfg->rawButtonMapTable, &dst, &rawIdx, &rawIdx);
                            dst->buttonId = static_cast<uint8_t>(btnId);
                            dst->hasButton = 1;
                        }
                    }

                    if (gamepad_cfg_detail::HasMember(m, "axis") && gamepad_cfg_detail::HasMember(m, "axisValue")) {
                        BnlRapidJsonValue* axVal = GamepadJsonGetMember(&m, "axis");
                        BnlRapidJsonValue* avVal = GamepadJsonGetMember(&m, "axisValue");
                        if (gamepad_cfg_detail::IsString(*axVal) && gamepad_cfg_detail::IsNumber(*avVal)) {
                            uint8_t axisId = 0;
                            if (GamepadJsonParseAxisName(gamepad_cfg_detail::GetStringPtr(*axVal), &axisId)) {
                                float val = GamepadJsonValueToFloat(avVal);
                                if (val < -1.0f) {
                                    val = -1.0f;
                                } else if (val > 1.0f) {
                                    val = 1.0f;
                                }
                                GamepadButtonMappingEntry* dst = nullptr;
                                GamepadJsonInsertButtonEntry(devCfg->rawButtonMapTable, &dst, &rawIdx, &rawIdx);
                                dst->hasAxis = 0;
                                dst->axisRawIndex = dst->rawIndex;
                                dst->axisId = axisId;
                                dst->axisValue = val;
                                dst->hasAxis = 1;
                            }
                        }
                    }

                    if (gamepad_cfg_detail::HasMember(m, "comment")) {
                        BnlRapidJsonValue* cVal = GamepadJsonGetMember(&m, "comment");
                        if (gamepad_cfg_detail::IsString(*cVal)) {
                            GamepadButtonMappingEntry* dst = nullptr;
                            GamepadJsonInsertButtonEntry(devCfg->rawButtonMapTable, &dst, &rawIdx, &rawIdx);
                            gamepad_cfg_detail::AssignSmallComment(&dst->comment, gamepad_cfg_detail::GetStringPtr(*cVal));
                        }
                    }
                }
            }
        }

        if (gamepad_cfg_detail::HasMember(entry, "rawAxisMappings")) {
            BnlRapidJsonValue* arr = GamepadJsonGetMember(&entry, "rawAxisMappings");
            if (gamepad_cfg_detail::IsArray(*arr)) {
                auto* elems = reinterpret_cast<const BnlRapidJsonValue*>(
                    arr->container.ptrAndFlags & 0x0000FFFFFFFFFFFFULL);
                for (uint32_t i = 0; i < arr->container.length; ++i) {
                    const BnlRapidJsonValue& m = elems[i];
                    if (!gamepad_cfg_detail::IsObject(m) || !gamepad_cfg_detail::HasMember(m, "rawIndex")) {
                        continue;
                    }
                    BnlRapidJsonValue* idxVal = GamepadJsonGetMember(&m, "rawIndex");
                    if (!gamepad_cfg_detail::IsUint(*idxVal) || idxVal->container.length >= 10) {
                        continue;
                    }
                    uint32_t rawIdx = idxVal->container.length;

                    if (gamepad_cfg_detail::HasMember(m, "axis")) {
                        BnlRapidJsonValue* axVal = GamepadJsonGetMember(&m, "axis");
                        if (gamepad_cfg_detail::IsString(*axVal)) {
                            uint8_t axisId = 0;
                            if (GamepadJsonParseAxisName(gamepad_cfg_detail::GetStringPtr(*axVal), &axisId)) {
                                GamepadAxisMappingEntry* dst = nullptr;
                                GamepadJsonInsertAxisEntry(devCfg->rawAxisMapTable, &dst, &rawIdx, &rawIdx);
                                dst->axisId = axisId;
                                dst->hasAxis = 1;
                            }
                        }
                    }

                    if (gamepad_cfg_detail::HasMember(m, "comment")) {
                        BnlRapidJsonValue* cVal = GamepadJsonGetMember(&m, "comment");
                        if (gamepad_cfg_detail::IsString(*cVal)) {
                            GamepadAxisMappingEntry* dst = nullptr;
                            GamepadJsonInsertAxisEntry(devCfg->rawAxisMapTable, &dst, &rawIdx, &rawIdx);
                            gamepad_cfg_detail::AssignSmallComment(&dst->comment, gamepad_cfg_detail::GetStringPtr(*cVal));
                        }
                    }
                }
            }
        }

        if (gamepad_cfg_detail::HasMember(entry, "axisConfigs")) {
            BnlRapidJsonValue* arr = GamepadJsonGetMember(&entry, "axisConfigs");
            if (gamepad_cfg_detail::IsArray(*arr)) {
                auto* elems = reinterpret_cast<const BnlRapidJsonValue*>(
                    arr->container.ptrAndFlags & 0x0000FFFFFFFFFFFFULL);
                for (uint32_t i = 0; i < arr->container.length; ++i) {
                    const BnlRapidJsonValue& m = elems[i];
                    if (!gamepad_cfg_detail::IsObject(m) || !gamepad_cfg_detail::HasMember(m, "axis")) {
                        continue;
                    }
                    BnlRapidJsonValue* axVal = GamepadJsonGetMember(&m, "axis");
                    uint8_t axisId = 0;
                    if (!gamepad_cfg_detail::IsString(*axVal) ||
                        !GamepadJsonParseAxisName(gamepad_cfg_detail::GetStringPtr(*axVal), &axisId)) {
                        continue;
                    }
                    GamepadAxisConfigEntry* dst = nullptr;
                    GamepadJsonInsertAxisConfig(devCfg->axisConfigTable, &dst, &axisId, &axisId);

                    if (gamepad_cfg_detail::HasMember(m, "deadzone")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "deadzone");
                        if (gamepad_cfg_detail::IsNumber(*v)) {
                            dst->deadzone = GamepadJsonValueToFloat(v);
                            dst->hasDeadzone = 1;
                        }
                    }
                    if (gamepad_cfg_detail::HasMember(m, "shift")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "shift");
                        if (gamepad_cfg_detail::IsNumber(*v)) {
                            dst->shift = GamepadJsonValueToFloat(v);
                            dst->hasShift = 1;
                        }
                    }
                    if (gamepad_cfg_detail::HasMember(m, "scale")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "scale");
                        if (gamepad_cfg_detail::IsNumber(*v)) {
                            dst->scale = GamepadJsonValueToFloat(v);
                            dst->hasScale = 1;
                        }
                    }
                    if (gamepad_cfg_detail::HasMember(m, "comment")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "comment");
                        if (gamepad_cfg_detail::IsString(*v)) {
                            gamepad_cfg_detail::AssignSmallComment(&dst->comment, gamepad_cfg_detail::GetStringPtr(*v));
                        }
                    }
                    if (gamepad_cfg_detail::HasMember(m, "buttonThreshold")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "buttonThreshold");
                        if (gamepad_cfg_detail::IsNumber(*v)) {
                            float thresh = GamepadJsonValueToFloat(v);
                            int8_t btnPos = -1;
                            int8_t btnNeg = -1;
                            if (gamepad_cfg_detail::HasMember(m, "buttonPos")) {
                                BnlRapidJsonValue* p = GamepadJsonGetMember(&m, "buttonPos");
                                if (gamepad_cfg_detail::IsString(*p)) {
                                    GamepadJsonParseButtonName(gamepad_cfg_detail::GetStringPtr(*p), &btnPos);
                                }
                            }
                            if (gamepad_cfg_detail::HasMember(m, "buttonNeg")) {
                                BnlRapidJsonValue* n = GamepadJsonGetMember(&m, "buttonNeg");
                                if (gamepad_cfg_detail::IsString(*n)) {
                                    GamepadJsonParseButtonName(gamepad_cfg_detail::GetStringPtr(*n), &btnNeg);
                                }
                            }
                            dst->hasBtnThreshold = 0;
                            dst->btnAxis = dst->axisKey;
                            dst->btnPos = static_cast<uint8_t>(btnPos);
                            dst->btnNeg = static_cast<uint8_t>(btnNeg);
                            dst->buttonThreshold = thresh;
                            dst->hasBtnThreshold = 1;
                        }
                    }
                }
            }
        }

        if (gamepad_cfg_detail::HasMember(entry, "stickConfigs")) {
            BnlRapidJsonValue* arr = GamepadJsonGetMember(&entry, "stickConfigs");
            if (gamepad_cfg_detail::IsArray(*arr)) {
                auto* elems = reinterpret_cast<const BnlRapidJsonValue*>(
                    arr->container.ptrAndFlags & 0x0000FFFFFFFFFFFFULL);
                for (uint32_t i = 0; i < arr->container.length; ++i) {
                    const BnlRapidJsonValue& m = elems[i];
                    if (!gamepad_cfg_detail::IsObject(m) || !gamepad_cfg_detail::HasMember(m, "stick")) {
                        continue;
                    }
                    BnlRapidJsonValue* stVal = GamepadJsonGetMember(&m, "stick");
                    if (!gamepad_cfg_detail::IsString(*stVal)) {
                        continue;
                    }
                    const char* stickName = gamepad_cfg_detail::GetStringPtr(*stVal);
                    uint8_t stickIdx = 8;
                    for (uint8_t s = 0; s < 8; ++s) {
                        if (GamepadJsonStrCaseCmp(stickName, g_gamepadStickNames[s]) == 0) {
                            stickIdx = s;
                            break;
                        }
                    }
                    if (stickIdx >= 8) {
                        continue;
                    }

                    GamepadStickConfigEntry* dst = nullptr;
                    GamepadJsonInsertStickConfig(devCfg->stickConfigTable, &dst, &stickIdx, &stickIdx);

                    if (gamepad_cfg_detail::HasMember(m, "axisX")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "axisX");
                        uint8_t ax = 0;
                        if (gamepad_cfg_detail::IsString(*v) &&
                            GamepadJsonParseAxisName(gamepad_cfg_detail::GetStringPtr(*v), &ax)) {
                            dst->axisX = ax;
                            dst->hasAxisX = 1;
                        }
                    }
                    if (gamepad_cfg_detail::HasMember(m, "axisY")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "axisY");
                        uint8_t ax = 0;
                        if (gamepad_cfg_detail::IsString(*v) &&
                            GamepadJsonParseAxisName(gamepad_cfg_detail::GetStringPtr(*v), &ax)) {
                            dst->axisY = ax;
                            dst->hasAxisY = 1;
                        }
                    }
                    if (gamepad_cfg_detail::HasMember(m, "deadzoneX")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "deadzoneX");
                        if (gamepad_cfg_detail::IsNumber(*v)) {
                            dst->deadzoneX = GamepadJsonValueToFloat(v);
                            dst->hasDeadzoneX = 1;
                        }
                    }
                    if (gamepad_cfg_detail::HasMember(m, "deadzoneY")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "deadzoneY");
                        if (gamepad_cfg_detail::IsNumber(*v)) {
                            dst->deadzoneY = GamepadJsonValueToFloat(v);
                            dst->hasDeadzoneY = 1;
                        }
                    }
                    if (gamepad_cfg_detail::HasMember(m, "deadzone")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "deadzone");
                        if (gamepad_cfg_detail::IsNumber(*v)) {
                            dst->deadzone = GamepadJsonValueToFloat(v);
                            dst->hasDeadzone = 1;
                        }
                    }
                    if (gamepad_cfg_detail::HasMember(m, "comment")) {
                        BnlRapidJsonValue* v = GamepadJsonGetMember(&m, "comment");
                        if (gamepad_cfg_detail::IsString(*v)) {
                            gamepad_cfg_detail::AssignSmallComment(&dst->comment, gamepad_cfg_detail::GetStringPtr(*v));
                        }
                    }
                }
            }
        }
    }

    gamepad_cfg_detail::DestroyJsonDoc(doc);
    return true;
}

} // namespace wow
