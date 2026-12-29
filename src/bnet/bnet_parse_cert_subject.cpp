#include "wow/bnet_parse_cert_subject.h"

#include <cstring>

namespace wow {

extern BnetSubjJsonVal g_bnetSubjNullJsonVal;
extern const char      g_bnetSubjFreeTag[];

extern void           BnetSubjInitDefault(BnetCertSubjectInfo* outSubject);
extern const uint8_t* BnetSubjJsonFindMember(const BnetSubjJsonVal* obj, const BnetSubjJsonVal* key);
extern void           BnetSubjStrAssign(BnetSubjSmallStr* dst, const char* src, uint64_t len);
extern void           BnetSubjStrReserve(BnetSubjSmallStr* str, uint64_t len);
extern void           BnetSubjFastCopy(void* dst, const void* src, uint64_t len);
extern void           BnetSubjVecReserve(BnetSubjStrVec* vec);
extern void           BnetSubjStrMoveCtor(BnetSubjSmallStr* dst, BnetSubjSmallStr* src);
extern void           BnetSubjFreeMem(void* ptr, const char* tag, uint64_t line);

namespace {

static constexpr uint64_t kSubjPtrMask = 0x0000FFFFFFFFFFFFULL;

static inline const BnetSubjJsonVal* LookupMemberOrNull(const BnetSubjJsonVal* obj, const char* keyName, uint32_t keyLen) {
    BnetSubjJsonVal key = {};
    key.countOrLen = keyLen;
    key.ptrAndType = (static_cast<uint64_t>(1029u) << 48) |
                     (reinterpret_cast<uintptr_t>(keyName) & kSubjPtrMask);
    const uint8_t* found = BnetSubjJsonFindMember(obj, &key);
    const uint8_t* end = reinterpret_cast<const uint8_t*>(obj->ptrAndType & kSubjPtrMask) + 32ULL * obj->countOrLen;
    if (found == end) {
        g_bnetSubjNullJsonVal = {};
        return &g_bnetSubjNullJsonVal;
    }
    return reinterpret_cast<const BnetSubjJsonVal*>(found + 16);
}

static inline const char* ExtractJsonCString(const BnetSubjJsonVal* val) {
    uint16_t typeFlags = static_cast<uint16_t>(val->ptrAndType >> 48);
    if ((typeFlags & 0x1000u) != 0) {
        return reinterpret_cast<const char*>(val);
    }
    return reinterpret_cast<const char*>(val->ptrAndType & kSubjPtrMask);
}

static void ReadStringField(const BnetSubjJsonVal* obj, const char* keyName, uint32_t keyLen, BnetSubjSmallStr* dst) {
    const BnetSubjJsonVal* val = LookupMemberOrNull(obj, keyName, keyLen);
    const char* s = ExtractJsonCString(val);
    uint64_t len = (s && *s != '\0') ? std::strlen(s) : 0;
    BnetSubjStrAssign(dst, s, len);
}

static void ReadStringArrayField(const BnetSubjJsonVal* obj, const char* keyName, uint32_t keyLen, BnetSubjStrVec* dstVec) {
    for (uint32_t i = 0;; ++i) {
        const BnetSubjJsonVal* arr = LookupMemberOrNull(obj, keyName, keyLen);
        if (i >= arr->countOrLen) {
            break;
        }
        const auto* elems = reinterpret_cast<const BnetSubjJsonVal*>(arr->ptrAndType & kSubjPtrMask);
        const char* s = ExtractJsonCString(&elems[i]);
        uint64_t len = (s && *s != '\0') ? std::strlen(s) : 0;

        BnetSubjSmallStr tmp;
        tmp.data = tmp.inlineBuf;
        tmp.length = 0;
        tmp.capacityAndInlineFlag = static_cast<int64_t>(0x800000000000000FULL);
        tmp.inlineBuf[0] = '\0';
        BnetSubjStrReserve(&tmp, len);
        if (len != 0) {
            BnetSubjFastCopy(tmp.data, s, len);
        }
        tmp.data[len] = '\0';
        tmp.length = len;

        if (dstVec->count == (dstVec->capacityAndFlag & 0x7FFFFFFFFFFFFFFFULL)) {
            BnetSubjVecReserve(dstVec);
        }
        BnetSubjStrMoveCtor(&dstVec->items[dstVec->count], &tmp);
        ++dstVec->count;

        if (tmp.capacityAndInlineFlag >= 0) {
            BnetSubjFreeMem(tmp.data, g_bnetSubjFreeTag, 0xFFFFFFFAu);
        }
    }
}

}  // namespace

BnetCertSubjectInfo* BnetParseCertSubjectJson(BnetCertSubjectInfo* outSubject, const BnetSubjJsonVal* jsonObj) {
    BnetSubjInitDefault(outSubject);

    uint16_t rootType = static_cast<uint16_t>(jsonObj->ptrAndType >> 48);
    if (rootType != 3u) {
        return outSubject;
    }

    ReadStringField(jsonObj, "display_name", 12, &outSubject->displayName);
    ReadStringField(jsonObj, "common_name", 11, &outSubject->commonName);
    ReadStringField(jsonObj, "locality_name", 13, &outSubject->localityName);
    ReadStringField(jsonObj, "state_or_province_name", 22, &outSubject->stateOrProvinceName);
    ReadStringField(jsonObj, "country_name", 12, &outSubject->countryName);

    ReadStringArrayField(jsonObj, "addresses", 9, &outSubject->addresses);
    ReadStringArrayField(jsonObj, "organization_names", 18, &outSubject->organizationNames);
    ReadStringArrayField(jsonObj, "organization_unit_names", 23, &outSubject->organizationUnitNames);
    ReadStringArrayField(jsonObj, "domain_components", 17, &outSubject->domainComponents);

    return outSubject;
}

}  // namespace wow
