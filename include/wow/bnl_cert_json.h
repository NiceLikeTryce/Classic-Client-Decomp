#pragma once

#include <wow/types.h>
#include <wow/tact_cdn_parser.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlRapidJsonValue {
    union {
        struct {
            u32 length;
            u32 capacity;
            u64 ptrAndFlags;
        } container;
        struct {
            int64_t i64Val;
            u64 typeWord;
        } number;
        struct {
            char inlineChars[14];
            u16 flags;
        } shortStr;
    };
};
static_assert(sizeof(BnlRapidJsonValue) == 16, "BnlRapidJsonValue size");

struct BnlRapidJsonMember {
    BnlRapidJsonValue name;
    BnlRapidJsonValue value;
};
static_assert(sizeof(BnlRapidJsonMember) == 32, "BnlRapidJsonMember size");

struct BnlStringSlice24 {
    const char* data;
    size_t length;
    u64 capacityAndFlags;
};
static_assert(sizeof(BnlStringSlice24) == 24, "BnlStringSlice24 size");

struct BnlX509Principal {
    TactInlineString displayName;
    TactInlineString commonName;
    TactInlineString localityName;
    TactInlineString stateOrProvinceName;
    TactInlineString countryName;
    TactInlineStringVec addresses;
    TactInlineStringVec organizationNames;
    TactInlineStringVec organizationUnitNames;
    TactInlineStringVec domainComponents;
};
static_assert(sizeof(BnlX509Principal) == 296, "BnlX509Principal size");

struct BnlX509Certificate {
    BnlX509Principal subject;
    BnlX509Principal issuer;
    TactInlineString serialNumber;
    int64_t notBefore;
    int64_t notAfter;
    BnlStringSlice24 pemEncodedData;
};
static_assert(sizeof(BnlX509Certificate) == 672, "BnlX509Certificate size");
static_assert(offsetof(BnlX509Certificate, issuer) == 296, "issuer offset");
static_assert(offsetof(BnlX509Certificate, serialNumber) == 592, "serialNumber offset");
static_assert(offsetof(BnlX509Certificate, notBefore) == 632, "notBefore offset");
static_assert(offsetof(BnlX509Certificate, pemEncodedData) == 648, "pemEncodedData offset");

struct BnlX509CertList {
    const BnlX509Certificate* data;
    size_t count;
};

BnlRapidJsonValue* SerializeX509PrincipalToJson(BnlRapidJsonValue* outObj,
                                                const BnlX509Principal* principal,
                                                void* allocator);

struct BnlBrowserMessageHandler {
    u8 pad00[88];
    u64 onRegisterFileTaggedVtbl;
};
static_assert(offsetof(BnlBrowserMessageHandler, onRegisterFileTaggedVtbl) == 88, "onRegisterFile offset");

BnlRapidJsonValue* SerializeX509CertificateListToJson(BnlRapidJsonValue* outArray,
                                                      const BnlX509CertList* certList,
                                                      void* allocator);

int64_t HandleBrowserRegisterFileMessage(BnlBrowserMessageHandler* handler,
                                         const BnlRapidJsonValue* jsonObj);

} // namespace wow
