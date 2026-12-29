#include "wow/ssl_cert_bundle.h"

#include <cstdlib>
#include <cstring>

namespace wow {

extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void*    SslCertAllocBuffer(uint64_t size);
void     SslCertFreeBuffer(void* ptr, uint64_t flags);
void*    SslCertJsonParse(void* doc, const void* stream);
void*    SslCertJsonFindMember(const void* objVal, const void* keyVal);
void     SslCertJsonDestroyValue(void* val);
void*    SslCertGetLogChannel(uint64_t idx);
int32_t  SslCertGetChannelLevel(void* channel);
uint32_t SslCertGetLoggerId();
int32_t  SslCertGetLoggerSeverity(uint32_t loggerId);
void     SslCertLogBegin(void* logObj, int32_t loggerId, void* channel, int32_t sev, const char* file, int32_t line);
void*    SslCertLogAppend(void* stream, const char* text, uint64_t len);
void     SslCertLogFlush(void* logObj);
void     SslCertReserveString(SslCertBundleString* str, uint64_t len);
void     SslCertMoveString(SslCertBundleString* dst, SslCertBundleString* src);
void     SslCertHashMapRehash(void* mapPtr, uint64_t newBucketCount);
void     SslCertHashString(uint64_t* outHash, const void* data, uint64_t len, uint64_t seed);
void*    SslCertAllocHashNode(uint64_t size, int32_t pool, const char* tag, uint32_t hash, int32_t line, int32_t zero);
bool     SslCertParseTrustedCertificates(SslCertBundle* bundle, const void* jsonDoc);
bool     SslCertParseRootCaKeyList(SslCertBundle* bundle, const void* jsonDoc);

extern const uint8_t g_sslCertJsonDocDefaults[16];
extern const char    g_sslCertHashNodeTypeTag[];
}

namespace ssl_cert_detail {

constexpr uint64_t kSsoEmptyCap = 0x800000000000000FULL;
constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kCertBundleSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_cert_bundle.cpp";

struct RapidJsonVal {
    uint32_t sizeOrInt;
    uint32_t pad04;
    uint64_t ptrAndFlags;
};
static_assert(sizeof(RapidJsonVal) == 16, "RapidJsonVal size");

struct RapidJsonDoc {
    RapidJsonVal root;
    void*        stackBase;
    void*        stackCur;
    void*        allocatorA;
    void*        allocatorB;
    void*        ownedAllocA;
    void*        ownedAllocB;
    uint8_t      defaults[16];
    int32_t      parseErrorCode;
    uint32_t     pad54;
    uint64_t     parseErrorOffset;
};
static_assert(offsetof(RapidJsonDoc, parseErrorCode) == 80, "parseErrorCode");

struct StringStream {
    const char* cur;
    const char* head;
};

static uint16_t GetFlags(const RapidJsonVal& v) {
    return static_cast<uint16_t>(v.ptrAndFlags >> 48);
}

static uint64_t GetPtr(const RapidJsonVal& v) {
    return v.ptrAndFlags & 0xFFFFFFFFFFFFULL;
}

static RapidJsonVal MakeKey(const char* s, uint32_t len) {
    RapidJsonVal k{};
    k.sizeOrInt = len;
    k.ptrAndFlags = (reinterpret_cast<uint64_t>(s) & 0xFFFFFFFFFFFFULL) | (1029ULL << 48);
    return k;
}

static const RapidJsonVal* LookupMember(const RapidJsonVal* obj, const char* key, uint32_t keyLen) {
    RapidJsonVal k = MakeKey(key, keyLen);
    void* found = SslCertJsonFindMember(obj, &k);
    SslCertJsonDestroyValue(&k);
    uint64_t endAddr = GetPtr(*obj) + 32ULL * obj->sizeOrInt;
    if (reinterpret_cast<uint64_t>(found) == endAddr) {
        return nullptr;
    }
    return reinterpret_cast<const RapidJsonVal*>(static_cast<const uint8_t*>(found) + 16);
}

static void ExtractString(const RapidJsonVal& v, SslCertBundleString& out) {
    const char* src = nullptr;
    uint64_t len = 0;
    if ((GetFlags(v) & 0x1000U) != 0) {
        src = reinterpret_cast<const char*>(&v);
        len = static_cast<uint64_t>(13 - reinterpret_cast<const int8_t*>(&v)[13]);
    } else {
        src = reinterpret_cast<const char*>(GetPtr(v));
        len = v.sizeOrInt;
    }
    out.data = out.inlineBuf;
    out.size = 0;
    out.capacityAndFlags = kSsoEmptyCap;
    out.inlineBuf[0] = '\0';
    SslCertReserveString(&out, len);
    if (len != 0) {
        std::memcpy(out.data, src, static_cast<size_t>(len));
    }
    out.data[len] = '\0';
    out.size = len;
}

static void FreeString(SslCertBundleString& s) {
    if ((s.capacityAndFlags & 0x8000000000000000ULL) == 0) {
        TactFreeTagged(s.data, kSmallStrTag, kDefaultFreeLine);
    }
}

static uint32_t HashTag(const char* s) {
    uint32_t h = 2166136261U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = 16777619U * (static_cast<uint8_t>(*p) ^ h);
    }
    return h;
}

static void LogEvent(const char* eventName, uint64_t eventLen, int32_t line) {
    void* ch = SslCertGetLogChannel(0);
    if (SslCertGetChannelLevel(ch) > 1) {
        return;
    }
    uint32_t loggerId = SslCertGetLoggerId();
    if (SslCertGetLoggerSeverity(loggerId) > 1 || loggerId == 0) {
        return;
    }
    uint8_t logObj[352]{};
    SslCertLogBegin(logObj, static_cast<int32_t>(loggerId), ch, 1, kCertBundleSrc, line);
    void* s = SslCertLogAppend(logObj + 160, "|", 1);
    s = SslCertLogAppend(s, "event", 5);
    s = SslCertLogAppend(s, "=", 1);
    SslCertLogAppend(s, eventName, eventLen);
    SslCertLogFlush(logObj);
}

} // namespace ssl_cert_detail

bool SslCertBundleParseJson(SslCertBundle* bundle, const char* const* jsonStrPtr) {
    ssl_cert_detail::RapidJsonDoc doc{};
    std::memcpy(doc.defaults, g_sslCertJsonDocDefaults, sizeof(doc.defaults));
    doc.stackBase = SslCertAllocBuffer(1);
    doc.stackCur = doc.stackBase;

    ssl_cert_detail::StringStream stream{*jsonStrPtr, *jsonStrPtr};
    auto* parsed = static_cast<ssl_cert_detail::RapidJsonDoc*>(SslCertJsonParse(&doc, &stream));

    bool ok = false;
    if (parsed->parseErrorCode != 0) {
        ssl_cert_detail::LogEvent("failed_to_parse_json_obj_of_cert_bundle", 39, 137);
    } else {
        const ssl_cert_detail::RapidJsonVal* createdVal = nullptr;
        if (ssl_cert_detail::GetFlags(doc.root) == 3) {
            createdVal = ssl_cert_detail::LookupMember(&doc.root, "Created", 7);
        }
        if (createdVal == nullptr || ((ssl_cert_detail::GetFlags(*createdVal) & 0x20U) == 0)) {
            ssl_cert_detail::LogEvent("failed_to_parse_version_from_cert_bundle", 40, 144);
        } else {
            bundle->createdVersion = static_cast<int32_t>(createdVal->sizeOrInt);
            const ssl_cert_detail::RapidJsonVal* pubKeys =
                (ssl_cert_detail::GetFlags(doc.root) == 3)
                    ? ssl_cert_detail::LookupMember(&doc.root, "PublicKeys", 10)
                    : nullptr;

            bool whitelistOk = false;
            if (pubKeys != nullptr && ssl_cert_detail::GetFlags(*pubKeys) == 4 && pubKeys->sizeOrInt != 0) {
                whitelistOk = true;
                const auto* arr = reinterpret_cast<const ssl_cert_detail::RapidJsonVal*>(
                    ssl_cert_detail::GetPtr(*pubKeys));
                for (uint32_t i = 0; i < pubKeys->sizeOrInt; ++i) {
                    const ssl_cert_detail::RapidJsonVal& item = arr[i];
                    if (ssl_cert_detail::GetFlags(item) != 3) {
                        whitelistOk = false;
                        break;
                    }
                    const ssl_cert_detail::RapidJsonVal* uriVal = ssl_cert_detail::LookupMember(&item, "Uri", 3);
                    const ssl_cert_detail::RapidJsonVal* hashVal =
                        ssl_cert_detail::LookupMember(&item, "ShaHashPublicKeyInfo", 20);
                    if (uriVal == nullptr || hashVal == nullptr ||
                        (ssl_cert_detail::GetFlags(*uriVal) & 0x400U) == 0 ||
                        (ssl_cert_detail::GetFlags(*hashVal) & 0x400U) == 0) {
                        whitelistOk = false;
                        break;
                    }

                    SslCertBundleString shaStr{};
                    SslCertBundleString uriStr{};
                    ssl_cert_detail::ExtractString(*hashVal, shaStr);
                    ssl_cert_detail::ExtractString(*uriVal, uriStr);

                    SslCertBundleString keyCopy{};
                    SslCertBundleString valCopy{};
                    SslCertMoveString(&keyCopy, &uriStr);
                    SslCertMoveString(&valCopy, &shaStr);

                    if (bundle->buckets == nullptr) {
                        SslCertHashMapRehash(&bundle->bucketCount, bundle->bucketCount);
                    }
                    uint64_t h = 0;
                    SslCertHashString(&h, keyCopy.data, keyCopy.size, 0);
                    uint64_t bucketIdx = h & (bundle->bucketCount - 1);
                    SslCertBundleHashNode** slot = &bundle->buckets[bucketIdx];
                    for (SslCertBundleHashNode* cur = *slot; cur != nullptr; cur = cur->next) {
                        uint64_t cmpLen = (cur->key.size < keyCopy.size) ? cur->key.size : keyCopy.size;
                        if ((cmpLen == 0 || std::memcmp(keyCopy.data, cur->key.data, static_cast<size_t>(cmpLen)) == 0) &&
                            static_cast<uint32_t>(keyCopy.size) == static_cast<uint32_t>(cur->key.size)) {
                            break;
                        }
                        slot = &cur->next;
                    }

                    auto* node = static_cast<SslCertBundleHashNode*>(SslCertAllocHashNode(
                        sizeof(SslCertBundleHashNode), 11, g_sslCertHashNodeTypeTag,
                        ssl_cert_detail::HashTag(g_sslCertHashNodeTypeTag), -6, 0));
                    if (node != nullptr) {
                        node->next = *slot;
                        SslCertMoveString(&node->key, &keyCopy);
                        SslCertMoveString(&node->value, &valCopy);
                    }
                    *slot = node;
                    ++bundle->entryCount;

                    if (static_cast<float>(bundle->entryCount) / static_cast<float>(bundle->bucketCount) >
                        bundle->maxLoadFactor) {
                        SslCertHashMapRehash(&bundle->bucketCount, bundle->bucketCount * 2);
                        uint64_t dummyHash = 0;
                        SslCertHashString(&dummyHash, keyCopy.data, keyCopy.size, 0);
                    }

                    ssl_cert_detail::FreeString(valCopy);
                    ssl_cert_detail::FreeString(keyCopy);
                    ssl_cert_detail::FreeString(uriStr);
                    ssl_cert_detail::FreeString(shaStr);
                }
            }

            if (!whitelistOk) {
                ssl_cert_detail::LogEvent("failed_to_parse_whitelist_from_cert_bundle", 42, 154);
            } else if (!SslCertParseTrustedCertificates(bundle, &doc)) {
                ssl_cert_detail::LogEvent("failed_to_parse_trusted_certificates_from_cert_bundle", 53, 165);
            } else {
                if (!SslCertParseRootCaKeyList(bundle, &doc)) {
                    ssl_cert_detail::LogEvent("failed_to_parse_root_ca_key_list_from_cert_bundle", 49, 174);
                }
                bundle->isLoaded = 1;
                ok = true;
            }
        }
    }

    SslCertFreeBuffer(doc.stackCur, 1);
    std::free(doc.ownedAllocA);
    SslCertFreeBuffer(doc.allocatorB, 1);
    SslCertJsonDestroyValue(&doc.root);
    return ok;
}

} // namespace wow
