#include <wow/bnl_cert_json.h>
#include <cstring>

namespace wow {

extern void TactInlineStringCtorPtrLen(TactInlineString* dst, const char* ptr, size_t len);
extern void TactInlineStringReserve(TactInlineString* str, size_t len);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);
extern void* RapidJsonMalloc(void* allocator, size_t size);
extern void* RapidJsonRealloc(void* allocator, void* oldPtr, size_t oldSize, size_t newSize);
extern void RapidJsonObjectAddMember(BnlRapidJsonValue* obj, BnlRapidJsonValue* name,
                                     BnlRapidJsonValue* val, void* allocator);
extern const char g_tactAllocTagString[];

namespace bnl_cert_json_detail {

constexpr u64 kPtrMask = 0x0000FFFFFFFFFFFFULL;
constexpr u64 kFlagsMask = 0xFFFF000000000000ULL;
constexpr u64 kInlineBit = 0x8000000000000000ULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;

static BnlRapidJsonValue MakeConstKey(const char* lit, u32 len) {
    BnlRapidJsonValue v{};
    v.container.length = len;
    v.container.ptrAndFlags = (reinterpret_cast<u64>(lit) & kPtrMask) | (static_cast<u64>(1029U) << 48);
    return v;
}

static BnlRapidJsonValue MakeCopiedString(const char* src, void* allocator) {
    BnlRapidJsonValue v{};
    const u32 len = static_cast<u32>(std::strlen(src));
    char* dst = nullptr;
    if (len > 13U) {
        v.container.length = len;
        void* mem = RapidJsonMalloc(allocator, static_cast<size_t>(len) + 1);
        v.container.ptrAndFlags = (reinterpret_cast<u64>(mem) & kPtrMask) | (static_cast<u64>(3077U) << 48);
        dst = static_cast<char*>(mem);
    } else {
        v.shortStr.flags = 7173U;
        v.shortStr.inlineChars[13] = static_cast<char>(13U - len);
        dst = v.shortStr.inlineChars;
    }
    TactCopyBytes(dst, src, len);
    dst[len] = '\0';
    return v;
}

static void AddScalarField(BnlRapidJsonValue* obj, const char* key, u32 keyLen,
                           const TactInlineString& field, void* allocator) {
    TactInlineString tmp{};
    TactInlineStringCtorPtrLen(&tmp, field.data, field.length);
    BnlRapidJsonValue val = MakeCopiedString(tmp.data, allocator);
    if (static_cast<int64_t>(tmp.capacityAndFlags) >= 0) {
        TactFreeTagged(tmp.data, g_tactAllocTagString, kDefaultFreeLine);
    }
    BnlRapidJsonValue keyVal = MakeConstKey(key, keyLen);
    RapidJsonObjectAddMember(obj, &keyVal, &val, allocator);
}

static void ArrayPushBack(BnlRapidJsonValue* arr, BnlRapidJsonValue* elem, void* allocator) {
    u32 sz = arr->container.length;
    const u32 cap = arr->container.capacity;
    if (sz >= cap) {
        u32 newCap = (cap == 0) ? 16U : (cap + ((cap + 1U) >> 1));
        if (newCap > cap) {
            void* oldPtr = reinterpret_cast<void*>(arr->container.ptrAndFlags & kPtrMask);
            void* newPtr = RapidJsonRealloc(allocator, oldPtr, 16ULL * cap, 16ULL * newCap);
            arr->container.ptrAndFlags = (arr->container.ptrAndFlags & kFlagsMask) |
                                         (reinterpret_cast<u64>(newPtr) & kPtrMask);
            arr->container.capacity = newCap;
            sz = arr->container.length;
        }
    }
    auto* elems = reinterpret_cast<BnlRapidJsonValue*>(arr->container.ptrAndFlags & kPtrMask);
    elems[sz] = *elem;
    arr->container.length = sz + 1;
    elem->shortStr.flags = 0;
}

static void ObjectPushMember(BnlRapidJsonValue* obj, const BnlRapidJsonValue& key,
                             BnlRapidJsonValue* val, void* allocator) {
    u32 sz = obj->container.length;
    const u32 cap = obj->container.capacity;
    if (sz >= cap) {
        u32 newCap = (cap == 0) ? 16U : (cap + ((cap + 1U) >> 1));
        if (newCap > cap) {
            void* oldPtr = reinterpret_cast<void*>(obj->container.ptrAndFlags & kPtrMask);
            void* newPtr = RapidJsonRealloc(allocator, oldPtr, 32ULL * cap, 32ULL * newCap);
            obj->container.ptrAndFlags = (obj->container.ptrAndFlags & kFlagsMask) |
                                         (reinterpret_cast<u64>(newPtr) & kPtrMask);
            obj->container.capacity = newCap;
            sz = obj->container.length;
        }
    }
    auto* members = reinterpret_cast<BnlRapidJsonMember*>(obj->container.ptrAndFlags & kPtrMask);
    members[sz].name = key;
    members[sz].value = *val;
    obj->container.length = sz + 1;
    val->shortStr.flags = 0;
}

static void AddStringArrayField(BnlRapidJsonValue* obj, const char* key, u32 keyLen,
                                const TactInlineStringVec& vec, void* allocator) {
    BnlRapidJsonValue arr{};
    arr.shortStr.flags = 4U;

    for (size_t i = 0; i < vec.count; ++i) {
        const TactInlineString& item = vec.data[i];
        TactInlineString copy1{};
        copy1.data = copy1.inlineBuf;
        copy1.length = 0;
        copy1.capacityAndFlags = kInlineBit | 15ULL;
        copy1.inlineBuf[0] = '\0';
        TactInlineStringReserve(&copy1, item.length);
        if (item.length != 0) {
            TactCopyBytes(copy1.data, item.data, item.length);
        }
        copy1.data[item.length] = '\0';
        copy1.length = item.length;

        TactInlineString copy2{};
        copy2.data = copy2.inlineBuf;
        copy2.length = 0;
        copy2.capacityAndFlags = kInlineBit | 15ULL;
        copy2.inlineBuf[0] = '\0';
        TactInlineStringReserve(&copy2, item.length);
        if (item.length != 0) {
            TactCopyBytes(copy2.data, copy1.data, item.length);
        }
        copy2.data[item.length] = '\0';
        copy2.length = item.length;

        BnlRapidJsonValue strVal = MakeCopiedString(copy2.data, allocator);
        if (static_cast<int64_t>(copy2.capacityAndFlags) >= 0) {
            TactFreeTagged(copy2.data, g_tactAllocTagString, kDefaultFreeLine);
        }
        ArrayPushBack(&arr, &strVal, allocator);
        if ((copy1.capacityAndFlags & kInlineBit) == 0) {
            TactFreeTagged(copy1.data, g_tactAllocTagString, kDefaultFreeLine);
        }
    }

    BnlRapidJsonValue keyVal = MakeConstKey(key, keyLen);
    ObjectPushMember(obj, keyVal, &arr, allocator);
}

} // namespace bnl_cert_json_detail

BnlRapidJsonValue* SerializeX509PrincipalToJson(BnlRapidJsonValue* outObj,
                                                const BnlX509Principal* principal,
                                                void* allocator) {
    std::memset(outObj, 0, sizeof(*outObj));
    outObj->shortStr.flags = 3U;

    bnl_cert_json_detail::AddScalarField(outObj, "display_name", 12, principal->displayName, allocator);
    bnl_cert_json_detail::AddScalarField(outObj, "common_name", 11, principal->commonName, allocator);
    bnl_cert_json_detail::AddScalarField(outObj, "locality_name", 13, principal->localityName, allocator);
    bnl_cert_json_detail::AddScalarField(outObj, "state_or_province_name", 22, principal->stateOrProvinceName, allocator);
    bnl_cert_json_detail::AddScalarField(outObj, "country_name", 12, principal->countryName, allocator);

    bnl_cert_json_detail::AddStringArrayField(outObj, "addresses", 9, principal->addresses, allocator);
    bnl_cert_json_detail::AddStringArrayField(outObj, "organization_names", 18, principal->organizationNames, allocator);
    bnl_cert_json_detail::AddStringArrayField(outObj, "organization_unit_names", 23, principal->organizationUnitNames, allocator);
    bnl_cert_json_detail::AddStringArrayField(outObj, "domain_components", 17, principal->domainComponents, allocator);

    return outObj;
}

} // namespace wow
