#include "wow/core.h"
#include <cstdint>

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreR16SockAddr { void* addr; std::uint64_t pad08; std::uint64_t family; };
struct CoreR16VecSlot { void* data; std::uint64_t count; std::int64_t cap; };

extern CoreR16SockAddr g_coreR16Sock_142CA54C8; // 0x142CA54C8
extern CoreR16SockAddr g_coreR16Sock_142CA55A0; // 0x142CA55A0
extern CoreR16SockAddr g_coreR16Sock_142D246C0; // 0x142D246C0
extern CoreR16SockAddr g_coreR16Sock_142D24900; // 0x142D24900
extern CoreR16SockAddr g_coreR16Sock_142D28D68; // 0x142D28D68
extern CoreR16SockAddr g_coreR16Sock_142F31DA8; // 0x142F31DA8
extern CoreR16SockAddr g_coreR16Sock_142F322F0; // 0x142F322F0
extern CoreR16SockAddr g_coreR16Sock_142F33E60; // 0x142F33E60
extern CoreR16SockAddr g_coreR16Sock_142F33E80; // 0x142F33E80
extern CoreR16SockAddr g_coreR16Sock_142F33E98; // 0x142F33E98
extern CoreR16SockAddr g_coreR16Sock_142F343D8; // 0x142F343D8
extern CoreR16SockAddr g_coreR16Sock_142F456B0; // 0x142F456B0
extern CoreR16SockAddr g_coreR16Sock_142F879F0; // 0x142F879F0
extern CoreR16SockAddr g_coreR16Sock_143170240; // 0x143170240
extern CoreR16SockAddr g_coreR16Sock_1431A5038; // 0x1431A5038
extern CoreR16SockAddr g_coreR16Sock_1431F53F0; // 0x1431F53F0
extern CoreR16SockAddr g_coreR16Sock_1431F5E80; // 0x1431F5E80
extern CoreR16SockAddr g_coreR16Sock_143254708; // 0x143254708

// 0x1425AA0F0 (68B)
void CoreR16Sock_Free_1425AA0F0() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142CA54C8.family) == 3u && g_coreR16Sock_142CA54C8.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142CA54C8.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142CA54C8.addr = nullptr; g_coreR16Sock_142CA54C8.pad08 = 0; g_coreR16Sock_142CA54C8.family = 0;
}

// 0x1425AA2C0 (68B)
void CoreR16Sock_Free_1425AA2C0() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142CA55A0.family) == 3u && g_coreR16Sock_142CA55A0.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142CA55A0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142CA55A0.addr = nullptr; g_coreR16Sock_142CA55A0.pad08 = 0; g_coreR16Sock_142CA55A0.family = 0;
}

// 0x1425B5F50 (68B)
void CoreR16Sock_Free_1425B5F50() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142D246C0.family) == 3u && g_coreR16Sock_142D246C0.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142D246C0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142D246C0.addr = nullptr; g_coreR16Sock_142D246C0.pad08 = 0; g_coreR16Sock_142D246C0.family = 0;
}

// 0x1425B6430 (68B)
void CoreR16Sock_Free_1425B6430() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142D24900.family) == 3u && g_coreR16Sock_142D24900.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142D24900.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142D24900.addr = nullptr; g_coreR16Sock_142D24900.pad08 = 0; g_coreR16Sock_142D24900.family = 0;
}

// 0x1425B6C70 (68B)
void CoreR16Sock_Free_1425B6C70() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142D28D68.family) == 3u && g_coreR16Sock_142D28D68.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142D28D68.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142D28D68.addr = nullptr; g_coreR16Sock_142D28D68.pad08 = 0; g_coreR16Sock_142D28D68.family = 0;
}

// 0x1425B7A30 (68B)
void CoreR16Sock_Free_1425B7A30() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142F31DA8.family) == 3u && g_coreR16Sock_142F31DA8.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142F31DA8.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142F31DA8.addr = nullptr; g_coreR16Sock_142F31DA8.pad08 = 0; g_coreR16Sock_142F31DA8.family = 0;
}

// 0x1425B7AE0 (68B)
void CoreR16Sock_Free_1425B7AE0() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142F322F0.family) == 3u && g_coreR16Sock_142F322F0.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142F322F0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142F322F0.addr = nullptr; g_coreR16Sock_142F322F0.pad08 = 0; g_coreR16Sock_142F322F0.family = 0;
}

// 0x1425B81A0 (68B)
void CoreR16Sock_Free_1425B81A0() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142F33E60.family) == 3u && g_coreR16Sock_142F33E60.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142F33E60.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142F33E60.addr = nullptr; g_coreR16Sock_142F33E60.pad08 = 0; g_coreR16Sock_142F33E60.family = 0;
}

// 0x1425B8200 (68B)
void CoreR16Sock_Free_1425B8200() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142F33E80.family) == 3u && g_coreR16Sock_142F33E80.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142F33E80.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142F33E80.addr = nullptr; g_coreR16Sock_142F33E80.pad08 = 0; g_coreR16Sock_142F33E80.family = 0;
}

// 0x1425B8250 (68B)
void CoreR16Sock_Free_1425B8250() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142F33E98.family) == 3u && g_coreR16Sock_142F33E98.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142F33E98.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142F33E98.addr = nullptr; g_coreR16Sock_142F33E98.pad08 = 0; g_coreR16Sock_142F33E98.family = 0;
}

// 0x1425B82B0 (68B)
void CoreR16Sock_Free_1425B82B0() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142F343D8.family) == 3u && g_coreR16Sock_142F343D8.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142F343D8.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142F343D8.addr = nullptr; g_coreR16Sock_142F343D8.pad08 = 0; g_coreR16Sock_142F343D8.family = 0;
}

// 0x1425B9CC0 (68B)
void CoreR16Sock_Free_1425B9CC0() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142F456B0.family) == 3u && g_coreR16Sock_142F456B0.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142F456B0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142F456B0.addr = nullptr; g_coreR16Sock_142F456B0.pad08 = 0; g_coreR16Sock_142F456B0.family = 0;
}

// 0x1425B9E00 (68B)
void CoreR16Sock_Free_1425B9E00() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_142F879F0.family) == 3u && g_coreR16Sock_142F879F0.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_142F879F0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_142F879F0.addr = nullptr; g_coreR16Sock_142F879F0.pad08 = 0; g_coreR16Sock_142F879F0.family = 0;
}

// 0x1425BFC30 (68B)
void CoreR16Sock_Free_1425BFC30() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_143170240.family) == 3u && g_coreR16Sock_143170240.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_143170240.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_143170240.addr = nullptr; g_coreR16Sock_143170240.pad08 = 0; g_coreR16Sock_143170240.family = 0;
}

// 0x1425C0C70 (68B)
void CoreR16Sock_Free_1425C0C70() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_1431A5038.family) == 3u && g_coreR16Sock_1431A5038.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_1431A5038.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_1431A5038.addr = nullptr; g_coreR16Sock_1431A5038.pad08 = 0; g_coreR16Sock_1431A5038.family = 0;
}

// 0x1425C8750 (68B)
void CoreR16Sock_Free_1425C8750() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_1431F53F0.family) == 3u && g_coreR16Sock_1431F53F0.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_1431F53F0.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_1431F53F0.addr = nullptr; g_coreR16Sock_1431F53F0.pad08 = 0; g_coreR16Sock_1431F53F0.family = 0;
}

// 0x1425C88D0 (68B)
void CoreR16Sock_Free_1425C88D0() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_1431F5E80.family) == 3u && g_coreR16Sock_1431F5E80.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_1431F5E80.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_1431F5E80.addr = nullptr; g_coreR16Sock_1431F5E80.pad08 = 0; g_coreR16Sock_1431F5E80.family = 0;
}

// 0x1425CC890 (68B)
void CoreR16Sock_Free_1425CC890() {
    if (static_cast<std::uint32_t>(g_coreR16Sock_143254708.family) == 3u && g_coreR16Sock_143254708.addr != nullptr) {
        sub_14020B190(g_coreR16Sock_143254708.addr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h", 37, 0);
    }
    g_coreR16Sock_143254708.addr = nullptr; g_coreR16Sock_143254708.pad08 = 0; g_coreR16Sock_143254708.family = 0;
}
