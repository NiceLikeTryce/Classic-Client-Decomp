// Real 1-to-1 C++ rebuilds of Battle.net profanity masking and realm-list response handling:
//   0x141C14100 (697B) - BnetProfanity_MaskString
//   0x141C2AFC0 (630B) - BnetRealmList_HandleResponse
#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetSmallStr {
    char*       data; // +0x00
    std::size_t size; // +0x08
    std::size_t cap;  // +0x10 (MSB = SSO inline flag)
    char        sso[16];
};
static_assert(offsetof(BnetSmallStr, cap) == 0x10, "BnetSmallStr::cap");

struct BnetRegexList {
    void**      data; // +0x00
    std::size_t size; // +0x08
};

struct BnetProfanityNode {
    BnetProfanityNode* next;      // +0x00
    const char*        localePtr; // +0x08
    std::size_t        localeLen; // +0x10
    std::uint8_t       pad18[0x18];
    BnetRegexList      regexes;   // +0x30
};

struct BnetProfanityTable {
    std::size_t         bucketCount; // +0x00
    BnetProfanityNode** buckets;     // +0x08
};

struct BnetRegexMatch {
    std::int32_t start; // +0x00
    std::int32_t end;   // +0x04
};

extern "C" void          BnetStr_Reserve(BnetSmallStr* s, std::size_t len); // 0x1401FEB10
extern "C" void          sub_140200320(void* dst, const char* data, std::size_t len); // 0x140200320
extern "C" std::uint64_t* BnetHash_Bytes64(std::uint64_t* out, const char* data, std::size_t len, std::uint32_t seed); // 0x1404E9710
extern "C" int           BnetRegex_Find(void* regex, const char* text, std::size_t len, std::int32_t startOff, std::int32_t flags, BnetRegexMatch* outMatch, std::int32_t maxGroups); // 0x141F768F0
extern "C" void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

// 0x141C14100 (697B)
bool BnetProfanity_MaskString(
    BnetProfanityTable* table,
    const BnetSmallStr* input,
    BnetSmallStr* output,
    const char* locale) {
    if (input->size == 0) {
        return false;
    }

    BnetSmallStr key = {};
    key.data = key.sso;
    key.cap = 0x800000000000000FULL;
    key.sso[0] = '\0';
    std::size_t keyLen = std::strlen(locale);
    BnetStr_Reserve(&key, keyLen);
    if (keyLen > 0) {
        std::memcpy(key.data, locale, keyLen);
    }
    key.data[keyLen] = '\0';
    key.size = keyLen;

    BnetProfanityNode* node = nullptr;
    if (table->buckets != nullptr) {
        std::uint64_t hash = 0;
        BnetHash_Bytes64(&hash, key.data, keyLen, 0);
        node = table->buckets[hash & (table->bucketCount - 1)];
        while (node != nullptr) {
            std::size_t cmpLen = (node->localeLen < key.size) ? node->localeLen : key.size;
            if ((cmpLen == 0 || std::memcmp(key.data, node->localePtr, cmpLen) == 0) &&
                static_cast<std::uint32_t>(key.size) == static_cast<std::uint32_t>(node->localeLen)) {
                break;
            }
            node = node->next;
        }
    }

    if ((key.cap & 0x8000000000000000ULL) == 0) {
        sub_14020B190(key.data, ".D", -6, 0);
    }
    if (node == nullptr) {
        return false;
    }

    if (output != input) {
        sub_140200320(output, input->data, input->size);
    }

    static const char kMaskChars[9] = "!@#$%^&*";
    std::uint32_t maskIdx = 0;
    bool modified = false;

    for (std::size_t i = 0; i < node->regexes.size; ++i) {
        void* rx = node->regexes.data[i];
        if (rx == nullptr) {
            continue;
        }
        BnetRegexMatch m = {};
        if (BnetRegex_Find(rx, output->data, output->size, 0, 0, &m, 5) > 0) {
            modified = true;
            do {
                char* p = output->data + m.start;
                char* end = output->data + m.end;
                for (; p != end; ++p) {
                    *p = kMaskChars[maskIdx];
                    maskIdx = (maskIdx + 1) & 7;
                }
            } while (BnetRegex_Find(rx, output->data, output->size, 0, 0, &m, 5) > 0);
        }
    }
    return modified;
}

struct BnetJsonRealmList {
    std::uint8_t pad00[0x08];
    void*        heapBuf; // +0x08
    std::int64_t cap;     // +0x10 (MSB = inline)
    std::uint8_t pad18[0x18];
};

struct BnetJsonCharCount {
    std::uint8_t pad00[0x08];
    void*        heapBuf; // +0x08
    std::int64_t cap;     // +0x10 (MSB = inline)
    std::uint8_t pad18[0x18];
};

struct BnetJsonRafInfo {
    std::uint8_t pad00[0x30];
};

struct BnetRealmCallbackVtbl {
    std::uint8_t pad00[0x08];
    void (*invoke)(void* self, const std::uint32_t* err, void* user, const void** pList, const void** pCounts, const void** pRaf);
};

struct BnetRealmCallbackSlot {
    std::uintptr_t storage; // bit 0 = indirect pointer
};

struct BnetRealmResponse {
    std::uint8_t pad00[0x18];
    std::uint8_t jsonReader[0x20];
};

struct BnetJsonFieldRef {
    std::uint8_t raw[0x18];
};

extern "C" void              BnetRealmList_Init(BnetJsonRealmList* p); // 0x140AA8300
extern "C" void              BnetCharCount_Init(BnetJsonCharCount* p); // 0x140AA80E0
extern "C" void              BnetRafInfo_Init(BnetJsonRafInfo* p); // 0x140AA8170
extern "C" BnetJsonFieldRef* BnetRealmList_Meta(BnetJsonRealmList* p, BnetJsonFieldRef* out); // 0x140AAA0D0
extern "C" BnetJsonFieldRef* BnetCharCount_Meta(BnetJsonCharCount* p, BnetJsonFieldRef* out); // 0x140AA9F80
extern "C" BnetJsonFieldRef* BnetRafInfo_Meta(BnetJsonRafInfo* p, BnetJsonFieldRef* out); // 0x140AAA010
extern "C" void*             BnetJson_FindParam(void* reader, const char* name); // 0x142542BD0
extern "C" bool              BnetJson_DecodeParam(void* reader, void* node, const BnetJsonFieldRef* meta); // 0x142542FA0

// 0x141C2AFC0 (630B)
void BnetRealmList_HandleResponse(
    void* self,
    const std::uint32_t* errCode,
    BnetRealmResponse* resp,
    void* userCtx,
    BnetRealmCallbackSlot* cbSlot) {
    (void)self;
    std::uint32_t err = *errCode;
    if (err != 0) {
        const void* p0 = nullptr;
        const void* p1 = nullptr;
        const void* p2 = nullptr;
        void* cb = (cbSlot->storage & 1) ? reinterpret_cast<void*>(cbSlot->storage & ~std::uintptr_t(1)) : cbSlot;
        (*reinterpret_cast<BnetRealmCallbackVtbl**>(cb))->invoke(cb, &err, userCtx, &p2, &p1, &p0);
        return;
    }

    BnetJsonRealmList realmList = {};
    BnetJsonCharCount charCounts = {};
    BnetJsonRafInfo rafInfo = {};
    BnetRealmList_Init(&realmList);
    BnetCharCount_Init(&charCounts);
    BnetRafInfo_Init(&rafInfo);

    void* reader = resp->jsonReader;
    const void* outList = nullptr;
    const void* outCounts = nullptr;
    const void* outRaf = nullptr;
    BnetJsonFieldRef ref = {};

    void* fRealm = BnetJson_FindParam(&reader, "Param_RealmList");
    bool ok = false;
    if (fRealm != nullptr) {
        BnetJsonFieldRef* meta = BnetRealmList_Meta(&realmList, &ref);
        if (BnetJson_DecodeParam(&reader, fRealm, meta)) {
            void* fCount = BnetJson_FindParam(&reader, "Param_CharacterCountList");
            if (fCount != nullptr) {
                meta = BnetCharCount_Meta(&charCounts, &ref);
                if (BnetJson_DecodeParam(&reader, fCount, meta)) {
                    ok = true;
                    outList = &realmList;
                    outCounts = &charCounts;
                    void* fRaf = BnetJson_FindParam(&reader, "Param_RealmListRAFInfo");
                    if (fRaf != nullptr) {
                        meta = BnetRafInfo_Meta(&rafInfo, &ref);
                        if (BnetJson_DecodeParam(&reader, fRaf, meta)) {
                            outRaf = &rafInfo;
                        }
                    }
                }
            }
        }
    }

    err = ok ? 0u : 0x80000135u;
    void* cb = (cbSlot->storage & 1) ? reinterpret_cast<void*>(cbSlot->storage & ~std::uintptr_t(1)) : cbSlot;
    (*reinterpret_cast<BnetRealmCallbackVtbl**>(cb))->invoke(cb, &err, userCtx, &outList, &outCounts, &outRaf);

    if (charCounts.cap >= 0) {
        sub_14020B190(charCounts.heapBuf, ".?AUJamJSONRealmCharacterCount@@", -6, 0);
        charCounts.heapBuf = nullptr;
    }
    if (realmList.cap >= 0) {
        sub_14020B190(realmList.heapBuf, ".?AUJamJSONRealmListUpdatePart@@", -6, 0);
    }
}

} // namespace wow
