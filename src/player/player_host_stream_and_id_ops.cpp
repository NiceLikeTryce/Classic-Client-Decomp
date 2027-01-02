#include "wow/player.h"

#include <cstdint>

extern "C" {
char g_va_142f420e0; // 0x142f420e0
char g_va_142f420e8; // 0x142f420e8
char g_va_1425d1430; // 0x1425d1430
char g_va_1425d1440; // 0x1425d1440

void sub_1405B96F0(void* stream, const void* src, uint32_t len);
}

namespace {

struct ListenerObj {
    void** vtbl;
};

struct HostEntWin {
    void* name;
    void* aliases;
    int16_t addrType;
    int16_t length;
    uint8_t** addrList;
};

struct IdTable {
    uint8_t pad00[0x120];
    void** vtblHolder;
    uint8_t pad128[0x10];
    int32_t* values;
};

struct IdOwner {
    uint8_t pad00[0x10];
    IdTable* table;
};

} // namespace

// 0x1411c1e40 (236B) - sub_1411C1E40
void sub_1411C1E40(void) {
    auto** items = *reinterpret_cast<ListenerObj***>(&g_va_142f420e8);
    uint32_t count = *reinterpret_cast<const uint32_t*>(&g_va_142f420e0);
    for (uint32_t i = 0; i < count; ++i) {
        using NotifyFn = void (*)(void*);
        reinterpret_cast<NotifyFn>(items[i]->vtbl[0x78 / sizeof(void*)])(items[i]);
    }
}

// 0x1411dc6a0 (317B) - sub_1411DC6A0
uint32_t sub_1411DC6A0(const char* hostName) {
    char localName[0x100];
    localName[0] = '\0';
    const char* target = hostName;
    if (target == nullptr) {
        using GetHostNameFn = int32_t (*)(char*, int32_t);
        (*reinterpret_cast<GetHostNameFn*>(&g_va_1425d1440))(localName, sizeof(localName));
        target = localName;
    }
    using GetHostByNameFn = HostEntWin* (*)(const char*);
    HostEntWin* ent = (*reinterpret_cast<GetHostByNameFn*>(&g_va_1425d1430))(target);
    if (ent == nullptr) {
        return 0;
    }
    uint8_t* addr = ent->addrList[0];
    return (static_cast<uint32_t>(addr[3]) << 24) |
           (static_cast<uint32_t>(addr[2]) << 16) |
           (static_cast<uint32_t>(addr[1]) << 8) |
           static_cast<uint32_t>(addr[0]);
}

// 0x1411ea840 (175B) - sub_1411EA840
void sub_1411EA840(const uint8_t* objPtr, void* stream) {
    sub_1405B96F0(stream, objPtr, 8);
    sub_1405B96F0(stream, objPtr + 0x20, 8);
}

// 0x1411ee810 (189B) - sub_1411EE810
int32_t sub_1411EE810(void* ownerPtr, int32_t index) {
    auto* owner = static_cast<const IdOwner*>(ownerPtr);
    void** vtbl = static_cast<void**>(owner->table->vtblHolder[0]);
    using GetCountFn = int32_t (*)(void*);
    int32_t count = reinterpret_cast<GetCountFn>(vtbl[0x10 / sizeof(void*)])(&owner->table->vtblHolder);
    if (count <= index) {
        return -1;
    }
    return owner->table->values[index];
}
