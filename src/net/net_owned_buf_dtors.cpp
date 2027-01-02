#include "wow/net.h"
#include <cstdint>
#include <new>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520

struct NetArrayViewExtra {
    std::uint8_t* data; // +0x00
    std::int32_t count; // +0x08
};

struct NetArrayMsgExtra {
    std::uint8_t pad00[0x20];
    NetArrayViewExtra items; // +0x20
};

extern void NetJamArray_Resize_140B75BA0(NetArrayViewExtra* view, std::uint32_t count); // 0x140B75BA0
extern void NetJamArray_Resize_140B7A230(NetArrayViewExtra* view, std::uint32_t count); // 0x140B7A230
extern void NetJamArray_Resize_140C84B70(NetArrayViewExtra* view, std::uint32_t count); // 0x140C84B70
extern void NetJamArray_Resize_140C85020(NetArrayViewExtra* view, std::uint32_t count); // 0x140C85020
extern void NetJamArray_ReadElem_140B95940(void* elem, void* ds, bool flag); // 0x140B95940
extern void NetJamArray_ReadElem_140B9A130(void* elem, void* ds, bool flag); // 0x140B9A130
extern void NetJamArray_ReadElem_140BE5210(void* elem, void* ds, bool flag); // 0x140BE5210
extern void NetJamArray_ReadElem_140BE9880(void* elem, void* ds, bool flag); // 0x140BE9880

// 0x140A3D4E0 (86B)
void* NetOwnedBuf_ScalarDtor_140A3D4E0(std::uint8_t* raw, std::uint32_t flags) {
    struct Holder { std::uint8_t pad00[0x20]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AVWOWGUID@@", -6, 0);
        h->data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0x38u);
    }
    return raw;
}

// 0x140A3D540 (86B)
void* NetOwnedBuf_ScalarDtor_140A3D540(std::uint8_t* raw, std::uint32_t flags) {
    struct Holder { std::uint8_t pad00[0x28]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUJamBNetAccountAndCommunityID@@", -6, 0);
        h->data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0x40u);
    }
    return raw;
}

// 0x140A87750 (86B)
void* NetOwnedBuf_ScalarDtor_140A87750(std::uint8_t* raw, std::uint32_t flags) {
    struct Holder { std::uint8_t pad00[0x40]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUJamArtifactPowerChoice@@", -6, 0);
        h->data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0x58u);
    }
    return raw;
}

// 0x140A9CCA0 (86B)
void* NetOwnedBuf_ScalarDtor_140A9CCA0(std::uint8_t* raw, std::uint32_t flags) {
    struct Holder { std::uint8_t pad00[0x38]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".I", -6, 0);
        h->data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0x50u);
    }
    return raw;
}

// 0x140AA9080 (86B)
void* NetOwnedBuf_ScalarDtor_140AA9080(std::uint8_t* raw, std::uint32_t flags) {
    struct Holder { std::uint8_t pad00[0x8]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUJamJSONRealmCharacterCount@@", -6, 0);
        h->data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0x70u);
    }
    return raw;
}

// 0x140AA90E0 (86B)
void* NetOwnedBuf_ScalarDtor_140AA90E0(std::uint8_t* raw, std::uint32_t flags) {
    struct Holder { std::uint8_t pad00[0x8]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUJamJSONCharacterEntry@@", -6, 0);
        h->data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0x20u);
    }
    return raw;
}

// 0x1424D3840 (86B)
void* NetOwnedBuf_ScalarDtor_1424D3840(std::uint8_t* raw, std::uint32_t flags) {
    struct Holder { std::uint8_t pad00[0x20]; void* data; std::uint64_t count; std::int64_t cap; };
    Holder* h = reinterpret_cast<Holder*>(raw);
    if (h->cap >= 0) {
        sub_14020B190(h->data, ".?AUJamInvItem@@", -6, 0);
        h->data = nullptr;
    }
    if ((flags & 1u) != 0u) {
        ::operator delete(raw, 0x38u);
    }
    return raw;
}

// 0x140B27080 (130B)
void NetJamArray_ReadLarge_140B27080(NetArrayMsgExtra* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140B75BA0(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140B95940(msg->items.data + static_cast<std::size_t>(i) * 0xF8u, ds, flag);
    }
}

// 0x140B2F660 (130B)
void NetJamArray_ReadLarge_140B2F660(NetArrayMsgExtra* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140B7A230(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140BE9880(msg->items.data + static_cast<std::size_t>(i) * 0x828u, ds, flag);
    }
}

// 0x140C82810 (130B)
void NetJamArray_ReadLarge_140C82810(NetArrayMsgExtra* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140C84B70(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140BE5210(msg->items.data + static_cast<std::size_t>(i) * 0x8Cu, ds, flag);
    }
}

// 0x140C82C50 (130B)
void NetJamArray_ReadLarge_140C82C50(NetArrayMsgExtra* msg, void* ds, bool flag) {
    std::uint32_t count = 0;
    DbCacheDsReadU32(ds, &count);
    NetJamArray_Resize_140C85020(&msg->items, count);
    for (std::int32_t i = 0; i < msg->items.count; ++i) {
        NetJamArray_ReadElem_140B9A130(msg->items.data + static_cast<std::size_t>(i) * 0x268u, ds, flag);
    }
}
