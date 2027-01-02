// Core CAS entry creation, OS TCP send queueing, account data reading, and mipmap buffer allocation.
#include "wow/core.h"

#include <cstdint>
#include <cstring>

struct PbSmallStr;

extern "C" {
void* w57a_AllocTagged(std::uint64_t sz, std::uint32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::uint64_t flags);
void w57a_SMemFree(void* ptr, const char* file, std::int32_t line);
void* w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n);

void* cas_next_key_1405be5d0(void* ctx);
void cas_copy_key_1405aa170(void* dst, const void* src, void* scratch);
void cas_register_entry_1405b5440(void* entry);

void tcp_queue_push_1411db8b0(void* queue, void* packet);
void tcp_signal_wake_1411dc1c0(void* eventHandle);

std::int64_t os_file_open_account_1402bec30(std::uint8_t type, const char* path, std::uint32_t flags);
std::uint64_t os_file_size_1411cb950(void* handle, std::uint64_t* high);
std::uint8_t w93e_file_read_1411cbe30(std::int64_t handle, void* dst, std::uint64_t count, std::int32_t* outRead);
void w93e_file_close_1411ca740(std::int64_t handle);

std::uint32_t img_calc_all_mips_size_140a3c870(std::uint32_t mipCount, std::uint32_t w, std::uint32_t h, std::uint32_t fmt, std::uint8_t isCube);
std::uint32_t w92b_tex_mip_byte_size_140a3c9e0(std::uint32_t mip, std::uint32_t w, std::uint32_t h, std::uint32_t fmt, std::uint8_t isCube);
}

namespace {

inline std::uint32_t HashFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        hash = (hash ^ *p++) * 0x01000193u;
    }
    return hash;
}

extern "C" {
void* g_casGlobalState = nullptr;
}

struct AccountDataSlot {
    std::uint8_t flags00;
    std::uint8_t storageType;
    std::uint8_t pad02[6];
    const char* filePath;
    std::uint8_t pad10[0x11];
    std::uint8_t pendingFlag;
    std::uint8_t pad22[6];
    void (*callback)(const char* data, std::uint32_t size, void* userCtx);
    void* userCtx;
    std::uint8_t pad38[0x28];
};

static_assert(sizeof(AccountDataSlot) == 0x60, "AccountDataSlot size mismatch");

extern "C" {
AccountDataSlot g_accountDataSlots[16] = {};
}

struct TcpSendNode {
    void** vtable;
    std::uint64_t handle;
    void* next;
    void* prev;
    void* userTag;
    void* payload;
    std::uint32_t payloadSize;
    std::uint32_t pad34;
    void* completionKey;
    void* callbackCtx;
};

} // namespace

// 0x1405AF9C0 (374B) - Allocate and register a CAS download entry
extern "C" bool core_cas_create_entry_1405af9c0(const void* eKey, const void* cKey, const char* name) {
    static const char* kCasSrc = "Engine/Source/Base/CAS.cpp";
    std::uint8_t* entry = static_cast<std::uint8_t*>(
        w57a_AllocTagged(0x430, 9, kCasSrc, HashFnv1a32(kCasSrc), 0x1517, 0));
    std::memset(entry, 0, 0x430);

    void* nextKey = cas_next_key_1405be5d0(g_casGlobalState);
    std::uint64_t scratch = 0;
    cas_copy_key_1405aa170(entry + 0x08, eKey, &scratch);
    cas_copy_key_1405aa170(entry + 0x48, cKey, &scratch);
    if (nextKey) {
        std::memcpy(entry + 0x88, nextKey, 16);
    }

    struct IntrusiveListHead {
        void* next;
        void* prev;
        std::uint64_t count;
    };
    struct SmallStr32 {
        std::uint64_t reserved;
        char* data;
        std::uint64_t len;
        std::uint64_t cap;
        char inlineBuf[32];
    };
    struct CasEntryLayout {
        std::uint8_t pad00[0xC0];
        IntrusiveListHead children;
        std::uint8_t padD8[0x10];
        std::uint8_t nameStorage[0x28];
        SmallStr32 aux;
    };
    auto* lay = reinterpret_cast<CasEntryLayout*>(entry);
    lay->children.next = &lay->children;
    lay->children.prev = &lay->children;
    lay->children.count = 0;

    const std::size_t nameLen = (name && name[0] != '\0') ? std::strlen(name) : 0;
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(lay->nameStorage), name ? name : "", nameLen);

    lay->aux.reserved = 0;
    lay->aux.data = lay->aux.inlineBuf;
    lay->aux.len = 0;
    lay->aux.cap = 0x8000000000000020uLL;

    cas_register_entry_1405b5440(entry);
    return true;
}

// 0x1411DC3A0 (357B) - Enqueue a TCP send packet or release it immediately if no completion key
extern "C" void core_tcp_enqueue_send_1411dc3a0(
    std::uint8_t* tcpObj,
    void* completionKey,
    void* callbackCtx,
    void* userTag,
    const void* data,
    std::uint32_t dataSize) {
    static const char* kTcpSrc = "Engine/Source/Os/W32/OsTcp.cpp";
    TcpSendNode* node = static_cast<TcpSendNode*>(
        w57a_AllocTagged(0x48, 0x13, kTcpSrc, HashFnv1a32(kTcpSrc), 0xCD4, 0));
    node->vtable = nullptr;
    node->handle = ~0uLL;
    node->next = nullptr;
    node->prev = nullptr;
    node->userTag = userTag;
    node->completionKey = completionKey;
    node->callbackCtx = callbackCtx;

    if (data != nullptr && dataSize != 0) {
        void* copy = w57a_AllocTagged(dataSize, 0x13, kTcpSrc, HashFnv1a32(kTcpSrc), 0xCDA, 0);
        w92_memmove_1404ffe30(copy, data, dataSize);
        node->payload = copy;
        node->payloadSize = dataSize;
    } else {
        node->payload = nullptr;
        node->payloadSize = 0;
    }

    if (node->completionKey == nullptr) {
        if (node->payload) {
            w57a_SMemFree(node->payload, kTcpSrc, 0xCDA);
        }
        w57a_SMemFree(node, kTcpSrc, 0xCD4);
        return;
    }

    tcp_queue_push_1411db8b0(tcpObj + 0x960, node);
    struct TcpWakeView {
        std::uint8_t pad00[0x948];
        void* wakeEvent;
    };
    void* wakeEvent = reinterpret_cast<TcpWakeView*>(tcpObj)->wakeEvent;
    if (wakeEvent) {
        tcp_signal_wake_1411dc1c0(wakeEvent);
    }
}

// 0x1402BE4B0 (357B) - Load an account data file from disk and invoke its completion callback
extern "C" void core_account_data_read_slot_1402be4b0(std::int32_t slotIndex) {
    static const char* kAccountSrc = "WoW/Source/WowSvcs/WowSvcsClient/AccountData.cpp";
    AccountDataSlot& slot = g_accountDataSlots[slotIndex];
    if (slot.callback == nullptr) {
        slot.pendingFlag = 0;
        return;
    }

    const std::int64_t handle = os_file_open_account_1402bec30(slot.storageType, slot.filePath, 0);
    char* buffer = nullptr;
    std::uint32_t allocSize = 0;
    if (handle != -1) {
        const std::uint64_t fileSize64 = os_file_size_1411cb950(reinterpret_cast<void*>(handle), nullptr);
        const std::uint32_t fileSize = static_cast<std::uint32_t>(fileSize64);
        if (fileSize != 0) {
            allocSize = fileSize + 1;
            buffer = static_cast<char*>(
                w57a_AllocTagged(allocSize, 3, kAccountSrc, HashFnv1a32(kAccountSrc), 0x12C, 0));
            std::int32_t bytesRead = 0;
            if (w93e_file_read_1411cbe30(handle, buffer, fileSize, &bytesRead) != 0) {
                buffer[fileSize] = '\0';
            }
        }
        w93e_file_close_1411ca740(handle);
    }

    slot.callback(buffer, allocSize, slot.userCtx);
    if (buffer != nullptr) {
        w57a_SMemFree(buffer, kAccountSrc, 0x139);
    }
    slot.pendingFlag = 0;
}

// 0x140A3D270 (349B) - Allocate an aligned mipmap pointer table and backing buffer for an image
extern "C" void** core_image_alloc_mip_chain_140a3d270(
    std::uint32_t /*unusedFlags*/,
    std::uint32_t width,
    std::uint32_t height,
    std::uint8_t isCube,
    std::uint32_t format) {
    static const char* kImgSrc = "Engine/Source/Images/funcs.cpp";
    std::uint32_t mipWidth = isCube ? (width / 6u) : width;
    std::uint32_t mipHeight = height;
    std::uint32_t mipCount = 1;
    while (mipWidth > 1 || mipHeight > 1) {
        mipWidth = (mipWidth >> 1) ? (mipWidth >> 1) : 1;
        mipHeight = (mipHeight >> 1) ? (mipHeight >> 1) : 1;
        ++mipCount;
    }

    const std::uint32_t ptrTableBytes = mipCount * 8u;
    const std::uint32_t totalPixelBytes =
        img_calc_all_mips_size_140a3c870(mipCount, width, height, format, isCube);
    const std::uint32_t dataBytes = ptrTableBytes + totalPixelBytes;
    const std::uint32_t allocBytes = dataBytes + 0x10u;

    std::uint8_t* raw = static_cast<std::uint8_t*>(
        w57a_AllocTagged(allocBytes, 0x18, kImgSrc, HashFnv1a32(kImgSrc), 0x64, 0));
    std::memset(raw, 0, 16);
    std::memset(raw + dataBytes, 0, 16);

    const std::uintptr_t baseAddr = reinterpret_cast<std::uintptr_t>(raw);
    std::size_t offset = static_cast<std::size_t>(((baseAddr + ptrTableBytes + 15u) & ~std::uintptr_t{15}) - baseAddr);
    void** table = reinterpret_cast<void**>(raw);
    for (std::uint32_t mip = 0; mip < mipCount; ++mip) {
        table[mip] = raw + offset;
        offset += w92b_tex_mip_byte_size_140a3c9e0(mip, width, height, format, isCube);
    }
    return table;
}
