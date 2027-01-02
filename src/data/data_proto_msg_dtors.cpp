#include "wow/data.h"
#include <cstdint>
#include <new>

struct DataProtoStringBuf {
    void* data;          // +0x00
    std::uint64_t len;   // +0x08
    std::int64_t cap;    // +0x10
    std::uint8_t pad18[0x10];
};

using DataProtoDelFn = void (*)(void* self, std::int32_t flags);
struct DataProtoChildObj { DataProtoDelFn* vtbl; };

extern DataProtoStringBuf* g_emptyProtoString_142CB0408; // 0x142CB0408
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void DataProto_ClearUnknownFields_14220F780(void* fields); // 0x14220F780
extern void DataProto_DestroyMessage_14220E020(void* msg); // 0x14220E020
extern void* g_dataProtoDtorVtbl_1428A7DE0; // 0x1428A7DE0
extern void* g_dataProtoDtorVtbl_1428A7E78; // 0x1428A7E78
extern void* g_dataProtoDtorVtbl_1428A7F10; // 0x1428A7F10
extern void* g_dataProtoDtorVtbl_1428B7F10; // 0x1428B7F10
extern void* g_dataProtoDtorVtbl_1428B9EF0; // 0x1428B9EF0
extern void* g_dataProtoDtorVtbl_1428BA020; // 0x1428BA020
extern void* g_dataProtoDtorVtbl_14291AFD8; // 0x14291AFD8
extern void* g_dataProtoDtorVtbl_14291B108; // 0x14291B108
extern void* g_dataProtoDtorVtbl_14291B238; // 0x14291B238
extern void* g_dataProtoDefault_14329C520; // 0x14329C520
extern void* g_dataProtoDefault_14329C530; // 0x14329C530
extern void* g_dataProtoDefault_14329C528; // 0x14329C528

static void ReleaseProtoStringPtr(DataProtoStringBuf* str) {
    if (str != nullptr && str != g_emptyProtoString_142CB0408) {
        if (str->cap >= 0) {
            sub_14020B190(str->data, ".D", -6, 0);
        }
        ::operator delete(str, 0x28u);
    }
}

// 0x141F48FA0 (211B)
void* DataProto_DeletingDtorPairStr_141F48FA0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg {
        void* vtbl; std::uint8_t unknownFields[0x18];
        DataProtoStringBuf* strA;
        DataProtoStringBuf* strB;
    };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_dataProtoDtorVtbl_1428B7F10;
    ReleaseProtoStringPtr(msg->strA);
    ReleaseProtoStringPtr(msg->strB);
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x38u);
    return msg;
}

// 0x141F5CCD0 (211B)
void* DataProto_DeletingDtorPairStr_141F5CCD0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg {
        void* vtbl; std::uint8_t unknownFields[0x10];
        DataProtoStringBuf* strA;
        DataProtoStringBuf* strB;
    };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_dataProtoDtorVtbl_1428BA020;
    ReleaseProtoStringPtr(msg->strA);
    ReleaseProtoStringPtr(msg->strB);
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x28u);
    return msg;
}

// 0x141F5CE50 (211B)
void* DataProto_DeletingDtorPairStr_141F5CE50(std::uint8_t* self, std::uint32_t flags) {
    struct Msg {
        void* vtbl; std::uint8_t unknownFields[0x10];
        DataProtoStringBuf* strA;
        DataProtoStringBuf* strB;
    };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_dataProtoDtorVtbl_1428B9EF0;
    ReleaseProtoStringPtr(msg->strA);
    ReleaseProtoStringPtr(msg->strB);
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x60u);
    return msg;
}

// 0x1421E59D0 (145B)
void* DataProto_DeletingDtorStr_1421E59D0(std::uint8_t* self, std::uint32_t flags) {
    struct Msg {
        void* vtbl; std::uint8_t unknownFields[0x10];
        DataProtoStringBuf* strA;
    };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_dataProtoDtorVtbl_14291AFD8;
    ReleaseProtoStringPtr(msg->strA);
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x1421E5A70 (145B)
void* DataProto_DeletingDtorStr_1421E5A70(std::uint8_t* self, std::uint32_t flags) {
    struct Msg {
        void* vtbl; std::uint8_t unknownFields[0x10];
        DataProtoStringBuf* strA;
    };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_dataProtoDtorVtbl_14291B238;
    ReleaseProtoStringPtr(msg->strA);
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x20u);
    return msg;
}

// 0x1421E5B10 (145B)
void* DataProto_DeletingDtorStr_1421E5B10(std::uint8_t* self, std::uint32_t flags) {
    struct Msg {
        void* vtbl; std::uint8_t unknownFields[0x10];
        DataProtoStringBuf* strA;
    };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_dataProtoDtorVtbl_14291B108;
    ReleaseProtoStringPtr(msg->strA);
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
    if ((flags & 1u) != 0u) ::operator delete(msg, 0x28u);
    return msg;
}

// 0x141EF5E20 (138B)
void DataProto_DestroyStrAndChild_141EF5E20(std::uint8_t* self) {
    struct Msg {
        void* vtbl; std::uint8_t unknownFields[0x10];
        DataProtoChildObj* child;
        DataProtoStringBuf* strA;
    };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_dataProtoDtorVtbl_1428A7DE0;
    ReleaseProtoStringPtr(msg->strA);
    if (static_cast<void*>(msg) != g_dataProtoDefault_14329C520 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141EF5EB0 (138B)
void DataProto_DestroyStrAndChild_141EF5EB0(std::uint8_t* self) {
    struct Msg {
        void* vtbl; std::uint8_t unknownFields[0x10];
        DataProtoChildObj* child;
        DataProtoStringBuf* strA;
    };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_dataProtoDtorVtbl_1428A7F10;
    ReleaseProtoStringPtr(msg->strA);
    if (static_cast<void*>(msg) != g_dataProtoDefault_14329C530 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}

// 0x141EF5F40 (138B)
void DataProto_DestroyStrAndChild_141EF5F40(std::uint8_t* self) {
    struct Msg {
        void* vtbl; std::uint8_t unknownFields[0x10];
        DataProtoChildObj* child;
        DataProtoStringBuf* strA;
    };
    Msg* msg = reinterpret_cast<Msg*>(self);
    msg->vtbl = &g_dataProtoDtorVtbl_1428A7E78;
    ReleaseProtoStringPtr(msg->strA);
    if (static_cast<void*>(msg) != g_dataProtoDefault_14329C528 && msg->child != nullptr) {
        msg->child->vtbl[0](msg->child, 1);
    }
    DataProto_ClearUnknownFields_14220F780(msg->unknownFields);
    DataProto_DestroyMessage_14220E020(msg);
}
