// Clean Tier 1 bnet reconstruction: RapidJSON cookie/callback serializers and protobuf extension registration.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct RjSmallStr {
    char* data;
    u64 length;
    std::int64_t capFlags;
};
static_assert(sizeof(RjSmallStr) == 0x18, "RjSmallStr size");

struct RjGenericValue {
    union {
        struct {
            union {
                u32 strLength;
                u32 memberCount;
            };
            union {
                u32 strCapacity;
                u32 memberCapacity;
            };
        };
        u64 rawLow;
    };
    union {
        u64 ptrAndFlags;
        struct {
            u8 ptrBytes[6];
            u8 inlineLenAndFlags[2];
        };
        struct {
            u8 padToType[6];
            u16 typeFlags;
        };
    };
};
static_assert(sizeof(RjGenericValue) == 0x10, "RjGenericValue size");

struct RjMemberPair {
    RjGenericValue name;
    RjGenericValue value;
};
static_assert(sizeof(RjMemberPair) == 0x20, "RjMemberPair size");

struct RjAllocator;

struct BnetCookieView {
    const char* namePtr;
    u64 nameLen;
    u8 namePad[0x18];
    const char* valuePtr;
    u64 valueLen;
    u8 valuePad[0x18];
    const char* domainPtr;
    u64 domainLen;
    u8 domainPad[0x18];
    const char* pathPtr;
    u64 pathLen;
    u8 pathPad[0x18];
    double expiresAt;
    u8 secureOnly;
    u8 httpOnly;
};
static_assert(offsetof(BnetCookieView, valuePtr) == 0x28, "valuePtr");
static_assert(offsetof(BnetCookieView, domainPtr) == 0x50, "domainPtr");
static_assert(offsetof(BnetCookieView, pathPtr) == 0x78, "pathPtr");
static_assert(offsetof(BnetCookieView, expiresAt) == 0xA0, "expiresAt");
static_assert(offsetof(BnetCookieView, secureOnly) == 0xA8, "secureOnly");
static_assert(offsetof(BnetCookieView, httpOnly) == 0xA9, "httpOnly");

struct BnetJsArg {
    u32 kind;
    u32 pad04;
    double numberVal;
    const char* textPtr;
    u64 textLen;
    u8 textPad[0x18];
    void* childrenData;
    u64 childrenCount;
    std::int64_t childrenCap;
};
static_assert(sizeof(BnetJsArg) == 0x50, "BnetJsArg size");

struct BnetJsArgList {
    BnetJsArg* items;
    u64 count;
};

struct BnetCallbackBridge {
    u8 pad00[0x7B0];
    u8 jsonDoc[0x20];
    RjAllocator* jsonAllocator;
    RjGenericValue* rootObject;
    u8 pad7E0[0x08];
    u8 mutex[0x20];
};
static_assert(offsetof(BnetCallbackBridge, jsonAllocator) == 0x7D0, "jsonAllocator");
static_assert(offsetof(BnetCallbackBridge, rootObject) == 0x7D8, "rootObject");
static_assert(offsetof(BnetCallbackBridge, mutex) == 0x7E8, "mutex");

struct PbSliceView {
    const char* ptr;
    u64 len;
};

struct PbExtensionInfo {
    u8 pad00[0x18];
    const PbSliceView* fullName;
    i32 fieldNumber;
    u8 pad24[0x0C];
    const PbSliceView* containingType;
};
static_assert(offsetof(PbExtensionInfo, fullName) == 0x18, "fullName");
static_assert(offsetof(PbExtensionInfo, fieldNumber) == 0x20, "fieldNumber");
static_assert(offsetof(PbExtensionInfo, containingType) == 0x30, "containingType");

struct PbExtTreeNode {
    PbExtTreeNode* parent;
    PbExtTreeNode* left;
    PbExtTreeNode* right;
    u8 color;
    u8 pad19[0x07];
    RjSmallStr key;
    u8 pad38[0x10];
    i32 fieldNumber;
    u8 pad4C[0x04];
    u8 payload[0x10];
};
static_assert(offsetof(PbExtTreeNode, key) == 0x20, "key");
static_assert(offsetof(PbExtTreeNode, fieldNumber) == 0x48, "fieldNumber");
static_assert(offsetof(PbExtTreeNode, payload) == 0x50, "payload");
static_assert(sizeof(PbExtTreeNode) == 0x60, "PbExtTreeNode size");

struct PbExtMap {
    PbExtTreeNode* root;
    PbExtTreeNode* minNode;
    PbExtTreeNode* maxNode;
    u8 pad18[0x08];
    u64 count;
};
static_assert(offsetof(PbExtMap, count) == 0x20, "count");

struct PbExtDatabase {
    u8 pad00[0x50];
    PbExtMap byKey;
};
static_assert(offsetof(PbExtDatabase, byKey) == 0x50, "byKey");

struct PbExtLookupResult {
    PbExtTreeNode* parent;
    PbExtTreeNode** slot;
};

struct PbLogStream {
    u8 storage[0x40];
};

extern char g_bnetSmallStrTag;                                  // 0x142BE55A0
extern char g_bnetJsArgPoolTag;                                 // 0x142C38838
extern char g_bnetPbExtPoolTag;                                 // 0x142C514E0
extern RjGenericValue g_bnetEmptyJsonVal;                       // 0x14329DD78

struct PbSmallStr;
extern "C" void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* src, std::size_t len); // 0x140200E10
static inline void Call_pb_str_ctor_len_140200210(RjSmallStr* a0, const char* a1, u64 a2) { pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(a0), reinterpret_cast<const char*>(a1), static_cast<std::size_t>(a2)); }
struct BnetSmallStrBuf;
extern "C" void pb_str_reserve_1401feb10(PbSmallStr* dst, std::uint64_t cap); // 0x1401FF710
static inline void Call_pb_str_reserve_1401feb10(RjSmallStr* a0, u64 a1) { pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(a0), static_cast<std::uint64_t>(a1)); }
extern "C" void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
static inline void Call_bnl_cert_c_copy_14027d160(RjSmallStr* a0, const RjSmallStr* a1) { bnl_cert_c_copy_14027d160(reinterpret_cast<PbSmallStr*>(a0), const_cast<PbSmallStr*>(reinterpret_cast<const PbSmallStr*>(a1))); }
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void* RjAllocMalloc(RjAllocator* alloc, u64 bytes);                            // 0x141F98F00
extern "C" void* BrowserJsonRealloc(void* alloc, void* oldPtr, u64 oldSz, u64 newSz); // 0x141F98FC0
extern "C" void RjObjAddMemberVal(void* obj, RjGenericValue* key, RjGenericValue* val, RjAllocator* alloc); // 0x141F96300
extern "C" void RjObjAddMemberDouble(void* obj, RjGenericValue* key, double val, RjAllocator* alloc);       // 0x141F92DB0
extern "C" void BrowserJsonAddBool(void* obj, RjGenericValue* key, u8 val, RjAllocator* alloc);              // 0x141FA6490
extern "C" std::uint8_t* w97p_map_find_1402874f0(const void* _p0, const void* _p1); // 0x1402880F0
static inline RjGenericValue* Call_w97p_map_find_1402874f0(const RjGenericValue* a0, const RjGenericValue* a1) { return reinterpret_cast<RjGenericValue*>(w97p_map_find_1402874f0(static_cast<const void*>(a0), static_cast<const void*>(a1))); }
extern "C" double RjGetDouble(const RjGenericValue* val);                                 // 0x140C8A7A0
extern "C" void BnetJsVarSetNull(void* var);                                              // 0x141F99FC0
extern "C" void BnetJsVarSetBool(void* var, u8 value);                                    // 0x141F9A000
extern "C" void BnetJsVarSetDouble(void* var, double value);                              // 0x141F99EE0
extern "C" void BnetJsVarSetString(void* var, const char* text);                          // 0x141F99F20
extern "C" void BnetJsVarSetFunction(void* var, u8 flag, u64 fnId);                       // 0x141F99F80
extern "C" void BnetJsVarSetArray(void* var, const void* vec);                            // 0x141F99E90
extern "C" void BnetJsVarVecPushBack(void* vec, void* item);                              // 0x141FC1860
extern "C" void BnetJsArgVecDestroy(void* var);                                              // 0x1418F4480
extern "C" void BnetJsArgCopyCtor(BnetJsArg* dst, const BnetJsArg* src);                 // 0x1418F4380
extern "C" void BnetJsArgVecDestroy(void* vec);                                           // 0x1418F4480
extern "C" void BnetJsVarToRapidJson(RjGenericValue* outVal, const BnetJsArg* src, RjAllocator* alloc); // 0x141FA8C10
extern "C" void tact_mutex_lock_1404e0d10(void* mtx);                                                 // 0x1404E1910
extern "C" void tact_mutex_unlock_1404e0d40(void* mtx);                                               // 0x1404E1940
extern "C" void BnetDocSetCallbackId(void* doc, const char* key, const void* id);         // 0x141FA61E0
extern "C" void BrowserJsonFinishEvent(void* doc, void* out);                              // 0x14226F050
extern "C" PbExtLookupResult* PbExtMapFindSlot(PbExtMap* map, PbExtLookupResult* out, const RjSmallStr* key); // 0x142252670
struct W97aRbTree;
struct W97aRbNode;
extern "C" void tact_rb_rebalance_14036e720(void* tree, void* node); // 0x14036F320
static inline void Adapt_tact_rb_rebalance_14036e720(W97aRbTree* _a0, W97aRbNode* _a1) { tact_rb_rebalance_14036e720(reinterpret_cast<void*>(_a0), reinterpret_cast<void*>(_a1)); }
static inline void Call_tact_rb_rebalance_14036e720(PbExtMap* a0, PbExtTreeNode* a1) { Adapt_tact_rb_rebalance_14036e720(reinterpret_cast<W97aRbTree*>(a0), reinterpret_cast<W97aRbNode*>(a1)); }
extern "C" void* pb_log_begin_1403cc940(void* _p0, std::int32_t _p1, const char* _p2, std::int32_t _p3); // 0x1403CD540
static inline PbLogStream* Call_pb_log_begin_1403cc940(PbLogStream* a0, i32 a1, const char* a2, i32 a3) { return reinterpret_cast<PbLogStream*>(pb_log_begin_1403cc940(reinterpret_cast<void*>(a0), static_cast<std::int32_t>(a1), reinterpret_cast<const char*>(a2), static_cast<std::int32_t>(a3))); }
extern "C" void* pb_log_append_1403cd170(void* _p0, const char* _p1); // 0x1403CDD70
static inline PbLogStream* Call_pb_log_append_1403cd170(PbLogStream* a0, const char* a1) { return reinterpret_cast<PbLogStream*>(pb_log_append_1403cd170(reinterpret_cast<void*>(a0), reinterpret_cast<const char*>(a1))); }
extern "C" void* pb_log_append_str_1403ccbf0(void* _p0, const void* _p1); // 0x1403CD7F0
static inline PbLogStream* Call_pb_log_append_str_1403ccbf0(PbLogStream* a0, const PbSliceView* a1) { return reinterpret_cast<PbLogStream*>(pb_log_append_str_1403ccbf0(reinterpret_cast<void*>(a0), static_cast<const void*>(a1))); }
extern "C" void* pb_log_append_u32_1403ccd00(void* _p0, std::uint32_t _p1); // 0x1403CD900
static inline PbLogStream* Call_pb_log_append_u32_1403ccd00(PbLogStream* a0, i32 a1) { return reinterpret_cast<PbLogStream*>(pb_log_append_u32_1403ccd00(reinterpret_cast<void*>(a0), static_cast<std::uint32_t>(a1))); }
extern "C" void pb_log_finish_1403ccb30(std::int32_t* _p0, void* _p1); // 0x1403CD730
static inline void Call_pb_log_finish_1403ccb30(void* a0, PbLogStream* a1) { pb_log_finish_1403ccb30(reinterpret_cast<std::int32_t*>(a0), reinterpret_cast<void*>(a1)); }
extern "C" void pb_log_dtor_1403cca70(void* _p0); // 0x1403CD670
static inline void Call_pb_log_dtor_1403cca70(PbLogStream* a0) { pb_log_dtor_1403cca70(reinterpret_cast<void*>(a0)); }
extern "C" int MemCmpBytes(const void* a, const void* b, u64 len);                        // 0x140500C70

static constexpr u64 kRjPtrMask = 0x0000FFFFFFFFFFFFULL;
static constexpr u64 kRjTagMask = 0xFFFF000000000000ULL;
static constexpr u16 kRjShortStrFlag = 0x1000u;

static inline u32 BnetFnv1a32(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

static inline void RjAssignConstKey(RjGenericValue& dst, const char* literal, u32 len) {
    std::memset(&dst, 0, sizeof(dst));
    dst.strLength = len;
    dst.typeFlags = 0x0405u;
    dst.ptrAndFlags = (dst.ptrAndFlags & kRjTagMask) | (reinterpret_cast<u64>(literal) & kRjPtrMask);
}

static inline void RjAssignCopiedString(RjGenericValue& dst, const char* src, u32 len, RjAllocator* alloc) {
    std::memset(&dst, 0, sizeof(dst));
    char* target = nullptr;
    if (len <= 13u) {
        dst.typeFlags = 0x1C05u;
        dst.inlineLenAndFlags[1] = static_cast<u8>(13u - len);
        target = reinterpret_cast<char*>(&dst);
    } else {
        dst.typeFlags = 0x0C05u;
        dst.strLength = len;
        target = static_cast<char*>(RjAllocMalloc(alloc, static_cast<u64>(len) + 1u));
        dst.ptrAndFlags = (dst.ptrAndFlags & kRjTagMask) | (reinterpret_cast<u64>(target) & kRjPtrMask);
    }
    std::memmove(target, src, len);
    target[len] = '\0';
}

// 0x1402880F0 (233B)
RjGenericValue* FindRapidJsonMember(const RjGenericValue* objectVal, const RjGenericValue* keyVal) {
    u8* basePtr = reinterpret_cast<u8*>(objectVal->ptrAndFlags & kRjPtrMask);
    u8* endPtr = basePtr + (static_cast<u64>(objectVal->memberCount) << 5);
    const bool keyIsShort = (keyVal->typeFlags & kRjShortStrFlag) != 0;

    for (u8* cursor = basePtr; cursor != endPtr; cursor += sizeof(RjMemberPair)) {
        const RjGenericValue* cand = reinterpret_cast<const RjGenericValue*>(cursor);
        const bool candIsShort = (cand->typeFlags & kRjShortStrFlag) != 0;

        u32 keyLen = keyIsShort
            ? static_cast<u32>(13 - static_cast<std::int8_t>(keyVal->inlineLenAndFlags[1]))
            : keyVal->strLength;
        u32 candLen = candIsShort
            ? static_cast<u32>(13 - static_cast<std::int8_t>(cand->inlineLenAndFlags[1]))
            : cand->strLength;

        if (keyLen != candLen) {
            continue;
        }
        const void* keyStr = keyIsShort
            ? static_cast<const void*>(keyVal)
            : reinterpret_cast<const void*>(keyVal->ptrAndFlags & kRjPtrMask);
        const void* candStr = candIsShort
            ? static_cast<const void*>(cand)
            : reinterpret_cast<const void*>(cand->ptrAndFlags & kRjPtrMask);
        if (keyStr == candStr || MemCmpBytes(keyStr, candStr, keyLen) == 0) {
            return reinterpret_cast<RjGenericValue*>(cursor);
        }
    }
    return reinterpret_cast<RjGenericValue*>(endPtr);
}

static inline void RjAddCookieStrField(
    void* outObj, const char* keyName, u32 keyLen,
    const char* srcPtr, u64 srcLen, RjAllocator* alloc) {
    RjSmallStr temp{};
    Call_pb_str_ctor_len_140200210(&temp, srcPtr, srcLen);
    u32 valLen = static_cast<u32>(std::strlen(temp.data));
    RjGenericValue val{};
    RjAssignCopiedString(val, temp.data, valLen, alloc);
    if (temp.capFlags >= 0) {
        Adapt_w57a_SMemFree(temp.data, &g_bnetSmallStrTag, -6, 0);
    }
    RjGenericValue key{};
    RjAssignConstKey(key, keyName, keyLen);
    RjObjAddMemberVal(outObj, &key, &val, alloc);
}

// 0x141FA9DC0 (1199B)
void* SerializeCookieToRapidJson(RjGenericValue* outObj, const BnetCookieView* cookie, RjAllocator* alloc) {
    std::memset(outObj, 0, sizeof(*outObj));
    outObj->typeFlags = 3u;

    RjAddCookieStrField(outObj, "name", 4u, cookie->namePtr, cookie->nameLen, alloc);
    RjAddCookieStrField(outObj, "value", 5u, cookie->valuePtr, cookie->valueLen, alloc);
    RjAddCookieStrField(outObj, "domain", 6u, cookie->domainPtr, cookie->domainLen, alloc);
    RjAddCookieStrField(outObj, "path", 4u, cookie->pathPtr, cookie->pathLen, alloc);

    RjGenericValue key{};
    key.rawLow = reinterpret_cast<u64>("expir");
    key.strCapacity = 5u;
    RjObjAddMemberDouble(outObj, &key, cookie->expiresAt, alloc);

    key.rawLow = reinterpret_cast<u64>("secureonly");
    key.strCapacity = 10u;
    BrowserJsonAddBool(outObj, &key, cookie->secureOnly, alloc);

    key.rawLow = reinterpret_cast<u64>("httponly");
    key.strCapacity = 8u;
    BrowserJsonAddBool(outObj, &key, cookie->httpOnly, alloc);
    return outObj;
}

static inline void RjAppendMember(
    RjGenericValue* obj, RjAllocator* alloc,
    const RjGenericValue& key, const RjGenericValue& val) {
    if (obj->memberCount >= obj->memberCapacity) {
        u32 newCap = (obj->memberCapacity == 0)
            ? 16u
            : obj->memberCapacity + ((obj->memberCapacity + 1u) >> 1);
        if (newCap > obj->memberCapacity || obj->memberCapacity == 0) {
            void* oldBuf = reinterpret_cast<void*>(obj->ptrAndFlags & kRjPtrMask);
            void* newBuf = BrowserJsonRealloc(
                alloc, oldBuf,
                static_cast<u64>(obj->memberCapacity) << 5,
                static_cast<u64>(newCap) << 5);
            obj->ptrAndFlags = (obj->ptrAndFlags & kRjTagMask) | (reinterpret_cast<u64>(newBuf) & kRjPtrMask);
            obj->memberCapacity = newCap;
        }
    }
    RjMemberPair* arr = reinterpret_cast<RjMemberPair*>(obj->ptrAndFlags & kRjPtrMask);
    arr[obj->memberCount].name = key;
    arr[obj->memberCount].value = val;
    ++obj->memberCount;
}

// 0x141FBB580 (1120B)
void* BuildBnetCallbackMessage(BnetCallbackBridge* bridge, void* outResult, const void* callbackId, const BnetJsArgList* args) {
    tact_mutex_lock_1404e0d10(bridge->mutex);

    RjGenericValue typeKey{};
    RjAssignConstKey(typeKey, "type", 4u);
    RjGenericValue typeVal{};
    std::memset(&typeVal, 0, sizeof(typeVal));
    typeVal.rawLow = 0x0Cu;
    typeVal.typeFlags = 0x01F6u;
    RjAppendMember(bridge->rootObject, bridge->jsonAllocator, typeKey, typeVal);

    BnetDocSetCallbackId(bridge->jsonDoc, "callback_id", callbackId);

    RjGenericValue jsonArgs{};
    std::memset(&jsonArgs, 0, sizeof(jsonArgs));
    jsonArgs.typeFlags = 4u;

    for (u64 i = 0; i < args->count; ++i) {
        const BnetJsArg& src = args->items[i];
        BnetJsArg copied{};
        copied.kind = src.kind;
        copied.numberVal = src.numberVal;
        Call_pb_str_ctor_len_140200210(reinterpret_cast<RjSmallStr*>(&copied.textPtr), src.textPtr, src.textLen);

        if (src.childrenCount != 0) {
            u32 poolHash = BnetFnv1a32(&g_bnetJsArgPoolTag);
            BnetJsArg* childBuf = static_cast<BnetJsArg*>(Adapt_w57a_AllocTagged(
                src.childrenCount * sizeof(BnetJsArg), 0xBu, &g_bnetJsArgPoolTag, -6, poolHash));
            copied.childrenData = childBuf;
            copied.childrenCap = static_cast<std::int64_t>(src.childrenCount);
            const BnetJsArg* srcChildren = static_cast<const BnetJsArg*>(src.childrenData);
            for (u64 c = 0; c < src.childrenCount; ++c) {
                BnetJsArgCopyCtor(&childBuf[c], &srcChildren[c]);
            }
            copied.childrenCount = src.childrenCount;
        }

        RjGenericValue converted{};
        BnetJsVarToRapidJson(&converted, &copied, bridge->jsonAllocator);

        if (jsonArgs.memberCount >= jsonArgs.memberCapacity) {
            u32 newCap = (jsonArgs.memberCapacity == 0)
                ? 16u
                : jsonArgs.memberCapacity + ((jsonArgs.memberCapacity + 1u) >> 1);
            if (newCap > jsonArgs.memberCapacity || jsonArgs.memberCapacity == 0) {
                void* oldArr = reinterpret_cast<void*>(jsonArgs.ptrAndFlags & kRjPtrMask);
                void* newArr = BrowserJsonRealloc(
                    bridge->jsonAllocator, oldArr,
                    static_cast<u64>(jsonArgs.memberCapacity) << 4,
                    static_cast<u64>(newCap) << 4);
                jsonArgs.ptrAndFlags = (jsonArgs.ptrAndFlags & kRjTagMask) | (reinterpret_cast<u64>(newArr) & kRjPtrMask);
                jsonArgs.memberCapacity = newCap;
            }
        }
        RjGenericValue* elemArr = reinterpret_cast<RjGenericValue*>(jsonArgs.ptrAndFlags & kRjPtrMask);
        elemArr[jsonArgs.memberCount++] = converted;

        BnetJsArgVecDestroy(&copied.childrenData);
        std::int64_t textCap = 0;
        std::memcpy(&textCap, copied.textPad, sizeof(textCap));
        if (textCap >= 0) {
            Adapt_w57a_SMemFree(const_cast<char*>(copied.textPtr), &g_bnetSmallStrTag, -6, 0);
        }
    }

    RjGenericValue argsKey{};
    RjAssignConstKey(argsKey, "args", 4u);
    RjAppendMember(bridge->rootObject, bridge->jsonAllocator, argsKey, jsonArgs);

    BrowserJsonFinishEvent(bridge->jsonDoc, outResult);
    tact_mutex_unlock_1404e0d40(bridge->mutex);
    return outResult;
}

static inline RjGenericValue* RjFindMemberByLiteral(const RjGenericValue* obj, const char* name, u32 len) {
    RjGenericValue key{};
    RjAssignConstKey(key, name, len);
    return FindRapidJsonMember(obj, &key);
}

static inline RjGenericValue* RjMemberEnd(const RjGenericValue* obj) {
    u8* basePtr = reinterpret_cast<u8*>(obj->ptrAndFlags & kRjPtrMask);
    return reinterpret_cast<RjGenericValue*>(basePtr + (static_cast<u64>(obj->memberCount) << 5));
}

// 0x141FB66B0 (1077B)
void* ConvertRapidJsonToJsVariable(void* outVar, const RjGenericValue* jsonVal, u8 includeFnFlag) {
    if (jsonVal->typeFlags != 3u) {
        BnetJsVarSetNull(outVar);
        return outVar;
    }

    RjGenericValue* endIt = RjMemberEnd(jsonVal);

    if (RjFindMemberByLiteral(jsonVal, "bool", 4u) != endIt) {
        RjGenericValue* hit = RjFindMemberByLiteral(jsonVal, "bool", 4u);
        u16 valType = 0u;
        if (hit != endIt) {
            valType = reinterpret_cast<const RjMemberPair*>(hit)->value.typeFlags;
        } else {
            std::memset(&g_bnetEmptyJsonVal, 0, sizeof(g_bnetEmptyJsonVal));
        }
        BnetJsVarSetBool(outVar, valType == 0x0Au ? 1u : 0u);
        return outVar;
    }

    if (RjFindMemberByLiteral(jsonVal, "number", 6u) != endIt) {
        RjGenericValue* hit = RjFindMemberByLiteral(jsonVal, "number", 6u);
        const RjGenericValue* valPtr = &g_bnetEmptyJsonVal;
        if (hit != endIt) {
            valPtr = &reinterpret_cast<const RjMemberPair*>(hit)->value;
        } else {
            std::memset(&g_bnetEmptyJsonVal, 0, sizeof(g_bnetEmptyJsonVal));
        }
        BnetJsVarSetDouble(outVar, RjGetDouble(valPtr));
        return outVar;
    }

    if (RjFindMemberByLiteral(jsonVal, "string", 6u) != endIt) {
        RjGenericValue* hit = RjFindMemberByLiteral(jsonVal, "string", 6u);
        const RjGenericValue* valPtr = &g_bnetEmptyJsonVal;
        if (hit != endIt) {
            valPtr = &reinterpret_cast<const RjMemberPair*>(hit)->value;
        } else {
            std::memset(&g_bnetEmptyJsonVal, 0, sizeof(g_bnetEmptyJsonVal));
        }
        const char* str = ((valPtr->typeFlags & kRjShortStrFlag) != 0)
            ? reinterpret_cast<const char*>(valPtr)
            : reinterpret_cast<const char*>(valPtr->ptrAndFlags & kRjPtrMask);
        BnetJsVarSetString(outVar, str);
        return outVar;
    }

    if (RjFindMemberByLiteral(jsonVal, "function", 8u) != endIt) {
        RjGenericValue* hit = RjFindMemberByLiteral(jsonVal, "function", 8u);
        u64 fnId = 0;
        if (hit != endIt) {
            fnId = reinterpret_cast<const RjMemberPair*>(hit)->value.rawLow;
        } else {
            std::memset(&g_bnetEmptyJsonVal, 0, sizeof(g_bnetEmptyJsonVal));
            fnId = g_bnetEmptyJsonVal.rawLow;
        }
        BnetJsVarSetFunction(outVar, includeFnFlag, fnId);
        return outVar;
    }

    if (RjFindMemberByLiteral(jsonVal, "array", 5u) != endIt) {
        u8 itemVec[0x18]{};
        for (u32 idx = 0;; ++idx) {
            RjGenericValue* hit = RjFindMemberByLiteral(jsonVal, "array", 5u);
            const RjGenericValue* arrVal = &g_bnetEmptyJsonVal;
            if (hit != RjMemberEnd(jsonVal)) {
                arrVal = &reinterpret_cast<const RjMemberPair*>(hit)->value;
            } else {
                std::memset(&g_bnetEmptyJsonVal, 0, sizeof(g_bnetEmptyJsonVal));
            }
            if (idx >= arrVal->memberCount) {
                break;
            }
            RjGenericValue* hit2 = RjFindMemberByLiteral(jsonVal, "array", 5u);
            const RjGenericValue* elemBase = nullptr;
            if (hit2 != RjMemberEnd(jsonVal)) {
                elemBase = reinterpret_cast<const RjGenericValue*>(
                    reinterpret_cast<const RjMemberPair*>(hit2)->value.ptrAndFlags & kRjPtrMask);
            } else {
                std::memset(&g_bnetEmptyJsonVal, 0, sizeof(g_bnetEmptyJsonVal));
                elemBase = reinterpret_cast<const RjGenericValue*>(g_bnetEmptyJsonVal.ptrAndFlags & kRjPtrMask);
            }
            u8 childVar[0x50]{};
            ConvertRapidJsonToJsVariable(childVar, &elemBase[idx], includeFnFlag);
            BnetJsVarVecPushBack(itemVec, childVar);
            BnetJsArgVecDestroy(childVar);
        }
        BnetJsVarSetArray(outVar, itemVec);
        BnetJsArgVecDestroy(itemVec);
        return outVar;
    }

    BnetJsVarSetNull(outVar);
    return outVar;
}

// 0x14224F540 (749B)
bool RegisterProtobufExtension(PbExtDatabase* db, const PbExtensionInfo* extInfo, const void* payload16, void* errorSink) {
    const PbSliceView* typeName = extInfo->containingType;
    if (typeName->len == 0 || typeName->ptr[0] != '.') {
        return true;
    }

    u64 strippedLen = typeName->len - 1u;
    char inlineBuf[0x10]{};
    RjSmallStr stripped{inlineBuf, 0, static_cast<std::int64_t>(0x800000000000000FULL)};
    Call_pb_str_reserve_1401feb10(&stripped, strippedLen);
    if (strippedLen != 0) {
        std::memmove(stripped.data, typeName->ptr + 1, strippedLen);
    }
    stripped.data[strippedLen] = '\0';
    stripped.length = strippedLen;

    RjSmallStr keyCopy{};
    Call_bnl_cert_c_copy_14027d160(&keyCopy, &stripped);
    RjSmallStr nodeKey{};
    Call_pb_str_ctor_len_140200210(&nodeKey, keyCopy.data, keyCopy.length);

    PbExtLookupResult lookup{};
    PbExtMapFindSlot(&db->byKey, &lookup, &nodeKey);

    bool inserted = false;
    if (lookup.slot != nullptr) {
        u32 poolHash = BnetFnv1a32(&g_bnetPbExtPoolTag);
        PbExtTreeNode* node = static_cast<PbExtTreeNode*>(Adapt_w57a_AllocTagged(
            sizeof(PbExtTreeNode), 0xBu, &g_bnetPbExtPoolTag, -6, poolHash));
        if (node != nullptr) {
            Call_pb_str_ctor_len_140200210(&node->key, nodeKey.data, nodeKey.length);
            node->fieldNumber = extInfo->fieldNumber;
            std::memcpy(node->payload, payload16, sizeof(node->payload));
        }

        ++db->byKey.count;
        node->parent = lookup.parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0u;

        if (reinterpret_cast<void*>(lookup.parent) == static_cast<void*>(&db->byKey)) {
            db->byKey.root = node;
            db->byKey.minNode = node;
            db->byKey.maxNode = node;
        } else {
            *lookup.slot = node;
            if (lookup.parent == db->byKey.minNode && lookup.slot == &lookup.parent->left) {
                db->byKey.minNode = node;
            }
            if (lookup.parent == db->byKey.maxNode && lookup.slot == &lookup.parent->right) {
                db->byKey.maxNode = node;
            }
        }
        Call_tact_rb_rebalance_14036e720(&db->byKey, node);
        inserted = true;
    }

    if (nodeKey.capFlags >= 0) {
        Adapt_w57a_SMemFree(nodeKey.data, &g_bnetSmallStrTag, -6, 0);
    }
    if (keyCopy.capFlags >= 0) {
        Adapt_w57a_SMemFree(keyCopy.data, &g_bnetSmallStrTag, -6, 0);
    }
    if (stripped.capFlags >= 0) {
        Adapt_w57a_SMemFree(stripped.data, &g_bnetSmallStrTag, -6, 0);
    }

    if (!inserted) {
        PbLogStream log{};
        Call_pb_log_begin_1403cc940(&log, 2, "extension_set.cc", 0xA0);
        Call_pb_log_append_1403cd170(&log, "Extension conflicts with extension already in database: extend ");
        Call_pb_log_append_str_1403ccbf0(&log, extInfo->containingType);
        Call_pb_log_append_1403cd170(&log, " { ");
        Call_pb_log_append_str_1403ccbf0(&log, extInfo->fullName);
        Call_pb_log_append_1403cd170(&log, " = ");
        Call_pb_log_append_u32_1403ccd00(&log, extInfo->fieldNumber);
        Call_pb_log_append_1403cd170(&log, " }");
        Call_pb_log_finish_1403ccb30(errorSink, &log);
        Call_pb_log_dtor_1403cca70(&log);
        return false;
    }
    return true;
}