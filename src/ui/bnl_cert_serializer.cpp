#include <wow/bnl_cert_json.h>
#include <cstring>

namespace wow {

extern void* TactAllocAligned(int32_t bytes, int32_t tag, const char* file,
                              int32_t fileHash, int32_t line, int32_t align);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void* RapidJsonMalloc(void* allocator, size_t size);
extern void* RapidJsonRealloc(void* allocator, void* oldPtr, size_t oldSize, size_t newSize);
extern const char g_tactAllocTagString[];

namespace bnl_cert_ser_detail {

constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFULL;
constexpr u64 kFlagsMask = 0xFFFF000000000000ULL;
constexpr u64 kInlineBit = 0x8000000000000000ULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;

static int32_t HashAllocTag() {
    uint32_t hash = 2166136261U;
    const char* p = g_tactAllocTagString;
    uint32_t ch = static_cast<uint8_t>(*p);
    while (ch != 0) {
        ++p;
        hash = 16777619U * (hash ^ ch);
        ch = static_cast<uint8_t>(*p);
    }
    return static_cast<int32_t>(hash);
}

static BnlRapidJsonValue MakeConstKey(const char* lit, u32 len) {
    BnlRapidJsonValue v{};
    v.container.length = len;
    v.container.ptrAndFlags = (reinterpret_cast<u64>(lit) & kPtrMask) | (static_cast<u64>(1029U) << 48);
    return v;
}

static BnlRapidJsonValue MakeInt64Value(int64_t val) {
    BnlRapidJsonValue v{};
    v.number.i64Val = val;
    v.number.typeWord = 0x0216000000000000ULL;
    return v;
}

static BnlRapidJsonValue MakeCopiedStringFromSlice(const char* data, size_t len, void* allocator) {
    char inlineBuf[16]{};
    char* tmpBuf = inlineBuf;
    u64 capFlags = kInlineBit | 15ULL;
    if (len >= 16) {
        tmpBuf = static_cast<char*>(TactAllocAligned(
            static_cast<int32_t>(len + 1), 11, g_tactAllocTagString, HashAllocTag(), -6, 0));
        capFlags = len & 0x7FFFFFFFFFFFFFFFULL;
    }
    TactCopyBytes(tmpBuf, data, len);
    tmpBuf[len] = '\0';

    const u32 cstrLen = static_cast<u32>(std::strlen(tmpBuf));
    BnlRapidJsonValue out{};
    char* dst = nullptr;
    if (cstrLen > 13U) {
        out.container.length = cstrLen;
        void* mem = RapidJsonMalloc(allocator, static_cast<size_t>(cstrLen) + 1);
        out.container.ptrAndFlags = (reinterpret_cast<u64>(mem) & kPtrMask) | (static_cast<u64>(3077U) << 48);
        dst = static_cast<char*>(mem);
    } else {
        out.shortStr.flags = 7173U;
        out.shortStr.inlineChars[13] = static_cast<char>(13U - cstrLen);
        dst = out.shortStr.inlineChars;
    }
    TactCopyBytes(dst, tmpBuf, cstrLen);
    dst[cstrLen] = '\0';

    if (static_cast<int64_t>(capFlags) >= 0) {
        TactFreeTagged(tmpBuf, g_tactAllocTagString, kDefaultFreeLine);
    }
    return out;
}

} // namespace bnl_cert_ser_detail

BnlRapidJsonValue* SerializeX509CertificateListToJson(BnlRapidJsonValue* outArray,
                                                      const BnlX509CertList* certList,
                                                      void* allocator) {
    std::memset(outArray, 0, sizeof(*outArray));
    outArray->shortStr.flags = 4U;

    const BnlX509Certificate* cur = certList->data;
    const BnlX509Certificate* end = cur + certList->count;

    for (; cur != end; ++cur) {
        BnlRapidJsonValue certObj{};
        certObj.shortStr.flags = 3U;
        certObj.container.capacity = 16U;

        void* mem = RapidJsonRealloc(allocator, nullptr, 0, 512);
        certObj.container.ptrAndFlags = (certObj.container.ptrAndFlags & bnl_cert_ser_detail::kFlagsMask) |
                                        (reinterpret_cast<u64>(mem) & bnl_cert_ser_detail::kPtrMask);
        auto* members = static_cast<BnlRapidJsonMember*>(mem);

        BnlRapidJsonValue subjectVal{};
        SerializeX509PrincipalToJson(&subjectVal, &cur->subject, allocator);
        members[0].name = bnl_cert_ser_detail::MakeConstKey("subject", 7);
        members[0].value = subjectVal;
        subjectVal.shortStr.flags = 0;

        BnlRapidJsonValue issuerVal{};
        SerializeX509PrincipalToJson(&issuerVal, &cur->issuer, allocator);
        members[1].name = bnl_cert_ser_detail::MakeConstKey("issuer", 6);
        members[1].value = issuerVal;
        issuerVal.shortStr.flags = 0;

        BnlRapidJsonValue serialVal = bnl_cert_ser_detail::MakeCopiedStringFromSlice(
            cur->serialNumber.data, cur->serialNumber.length, allocator);
        members[2].name = bnl_cert_ser_detail::MakeConstKey("serial_number", 13);
        members[2].value = serialVal;
        serialVal.shortStr.flags = 0;

        BnlRapidJsonValue notBeforeVal = bnl_cert_ser_detail::MakeInt64Value(cur->notBefore);
        members[3].name = bnl_cert_ser_detail::MakeConstKey("not_before", 10);
        members[3].value = notBeforeVal;

        BnlRapidJsonValue notAfterVal = bnl_cert_ser_detail::MakeInt64Value(cur->notAfter);
        members[4].name = bnl_cert_ser_detail::MakeConstKey("not_after", 9);
        members[4].value = notAfterVal;

        BnlRapidJsonValue pemVal = bnl_cert_ser_detail::MakeCopiedStringFromSlice(
            cur->pemEncodedData.data, cur->pemEncodedData.length, allocator);
        members[5].name = bnl_cert_ser_detail::MakeConstKey("pem_encoded_data", 16);
        members[5].value = pemVal;
        pemVal.shortStr.flags = 0;

        certObj.container.length = 6U;

        u32 arrSz = outArray->container.length;
        const u32 arrCap = outArray->container.capacity;
        if (arrSz >= arrCap) {
            const u32 newCap = (arrCap == 0) ? 16U : (arrCap + ((arrCap + 1U) >> 1));
            if (newCap > arrCap) {
                void* oldBuf = reinterpret_cast<void*>(outArray->container.ptrAndFlags & bnl_cert_ser_detail::kPtrMask);
                void* newBuf = RapidJsonRealloc(allocator, oldBuf, 16ULL * arrCap, 16ULL * newCap);
                outArray->container.ptrAndFlags = (outArray->container.ptrAndFlags & bnl_cert_ser_detail::kFlagsMask) |
                                                  (reinterpret_cast<u64>(newBuf) & bnl_cert_ser_detail::kPtrMask);
                outArray->container.capacity = newCap;
                arrSz = outArray->container.length;
            }
        }
        auto* elems = reinterpret_cast<BnlRapidJsonValue*>(
            outArray->container.ptrAndFlags & bnl_cert_ser_detail::kPtrMask);
        elems[arrSz] = certObj;
        outArray->container.length = arrSz + 1;
    }

    return outArray;
}

extern BnlRapidJsonMember* RapidJsonFindMember(const BnlRapidJsonValue* obj, const BnlRapidJsonValue* key);
extern void TactInlineStringReserve(TactInlineString* str, size_t len);
extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);
extern BnlRapidJsonValue g_bnlRapidJsonNullFallback;

namespace bnl_regfile_detail {

constexpr const char* kMsgSerializerSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene_browser\\5.2.3\\source\\shared\\MessageSerializer.cpp";

static const char* ExtractRapidJsonString(const BnlRapidJsonValue* obj, const char* keyLit, u32 keyLen) {
    BnlRapidJsonValue keyVal = bnl_cert_ser_detail::MakeConstKey(keyLit, keyLen);
    BnlRapidJsonMember* begin = reinterpret_cast<BnlRapidJsonMember*>(
        obj->container.ptrAndFlags & bnl_cert_ser_detail::kPtrMask);
    BnlRapidJsonMember* end = begin + obj->container.length;
    BnlRapidJsonMember* found = RapidJsonFindMember(obj, &keyVal);
    const BnlRapidJsonValue* val = nullptr;
    if (found == end) {
        std::memset(&g_bnlRapidJsonNullFallback, 0, sizeof(g_bnlRapidJsonNullFallback));
        val = &g_bnlRapidJsonNullFallback;
    } else {
        val = &found->value;
    }
    if ((val->shortStr.flags & 0x1000U) != 0) {
        return val->shortStr.inlineChars;
    }
    return reinterpret_cast<const char*>(val->container.ptrAndFlags & bnl_cert_ser_detail::kPtrMask);
}

static void CopyIntoInlineString(TactInlineString* dst, const char* src) {
    dst->data = dst->inlineBuf;
    dst->length = 0;
    dst->capacityAndFlags = bnl_cert_ser_detail::kInlineBit | 15ULL;
    dst->inlineBuf[0] = '\0';
    const size_t len = (*src != '\0') ? std::strlen(src) : 0;
    TactInlineStringReserve(dst, len);
    if (len != 0) {
        TactCopyBytes(dst->data, src, len);
    }
    dst->data[len] = '\0';
    dst->length = len;
}

} // namespace bnl_regfile_detail

int64_t HandleBrowserRegisterFileMessage(BnlBrowserMessageHandler* handler,
                                         const BnlRapidJsonValue* jsonObj) {
    BnlRapidJsonMember* begin = reinterpret_cast<BnlRapidJsonMember*>(
        jsonObj->container.ptrAndFlags & bnl_cert_ser_detail::kPtrMask);
    BnlRapidJsonMember* end = begin + jsonObj->container.length;

    BnlRapidJsonValue keyKey = bnl_cert_ser_detail::MakeConstKey("key", 3);
    BnlRapidJsonValue pathKey = bnl_cert_ser_detail::MakeConstKey("path", 4);
    if (RapidJsonFindMember(jsonObj, &keyKey) == end ||
        RapidJsonFindMember(jsonObj, &pathKey) == end) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "Received register file with missing fields.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "BNL_Browser";
        TactLogBegin(&rec, bnl_regfile_detail::kMsgSerializerSrc, 1110);
        TactLogCommit(&rec);
        return TactLogFlush(&rec);
    }

    TactInlineString pathStr{};
    bnl_regfile_detail::CopyIntoInlineString(
        &pathStr, bnl_regfile_detail::ExtractRapidJsonString(jsonObj, "path", 4));

    TactInlineString keyStr{};
    bnl_regfile_detail::CopyIntoInlineString(
        &keyStr, bnl_regfile_detail::ExtractRapidJsonString(jsonObj, "key", 3));

    void* cbObj = &handler->onRegisterFileTaggedVtbl;
    if ((handler->onRegisterFileTaggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(handler->onRegisterFileTaggedVtbl & ~1ULL);
    }
    using RegisterFn = int64_t(__fastcall*)(void*, TactInlineString*, TactInlineString*);
    void** vtbl = *reinterpret_cast<void***>(cbObj);
    int64_t result = reinterpret_cast<RegisterFn>(vtbl[1])(cbObj, &keyStr, &pathStr);

    if (static_cast<int64_t>(keyStr.capacityAndFlags) >= 0) {
        TactFreeTagged(keyStr.data, g_tactAllocTagString, bnl_cert_ser_detail::kDefaultFreeLine);
    }
    if ((pathStr.capacityAndFlags & bnl_cert_ser_detail::kInlineBit) == 0) {
        TactFreeTagged(pathStr.data, g_tactAllocTagString, bnl_cert_ser_detail::kDefaultFreeLine);
    }
    return result;
}

} // namespace wow
