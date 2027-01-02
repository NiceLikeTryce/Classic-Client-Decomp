#include "wow/core.h"
#include <cstdint>

using CoreArgEventCb = void (*)(std::uint64_t eventHash, const void* payload);
struct CoreEventSinkTable;
struct CoreArgEventSinkTable {
    std::uint8_t pad0000[0x9E8];
    CoreArgEventCb cb09E8; // +0x9E8
    CoreArgEventCb cb09F0; // +0x9F0
    std::uint8_t pad09F8[0x128];
    CoreArgEventCb cb0B20; // +0xB20
    std::uint8_t pad0B28[0x40];
    CoreArgEventCb cb0B68; // +0xB68
    std::uint8_t pad0B70[0x2958];
    CoreArgEventCb cb34C8; // +0x34C8
    std::uint8_t pad34D0[0x530];
    CoreArgEventCb cb3A00; // +0x3A00
    std::uint8_t pad3A08[0x718];
    CoreArgEventCb cb4120; // +0x4120
    std::uint8_t pad4128[0x30];
    CoreArgEventCb cb4158; // +0x4158
    std::uint8_t pad4160[0x8];
    CoreArgEventCb cb4168; // +0x4168
    std::uint8_t pad4170[0x28C8];
    CoreArgEventCb cb6A38; // +0x6A38
    std::uint8_t pad6A40[0x38];
    CoreArgEventCb cb6A78; // +0x6A78
    std::uint8_t pad6A80[0x5E8];
    CoreArgEventCb cb7068; // +0x7068
    std::uint8_t pad7070[0xE8];
    CoreArgEventCb cb7158; // +0x7158
    std::uint8_t pad7160[0x110];
    CoreArgEventCb cb7270; // +0x7270
    std::uint8_t pad7278[0x2548];
    CoreArgEventCb cb97C0; // +0x97C0
    CoreArgEventCb cb97C8; // +0x97C8
    std::uint8_t pad97D0[0x14B0];
    CoreArgEventCb cbAC80; // +0xAC80
    std::uint8_t padAC88[0x18];
    CoreArgEventCb cbACA0; // +0xACA0
    std::uint8_t padACA8[0xA9D0];
    CoreArgEventCb cb15678; // +0x15678
};

extern CoreEventSinkTable* CoreEvent_GetSinkTable_1414BB640(); // 0x1414BB640
extern const void* CoreEvent_ConvertArg_140216FC0(void* scratch, std::uint64_t arg); // 0x140216FC0
extern const void* CoreEvent_ConvertArg_140A52C30(void* scratch, std::uint64_t arg); // 0x140A52C30
extern const void* CoreEvent_ConvertArg_141041120(void* scratch, std::uint64_t arg); // 0x141041120
extern const void* CoreEvent_ConvertArg_141095100(void* scratch, std::uint64_t arg); // 0x141095100
extern const void* CoreEvent_ConvertArg_14109BD20(void* scratch, std::uint64_t arg); // 0x14109BD20

// 0x141048CD0 (67B)
void CoreEvent_NotifyU32_141048CD0(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb0B20;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0x72EFF1509138058DULL, payload);
    }
}

// 0x1410493C0 (67B)
void CoreEvent_NotifyU32_1410493C0(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb7068;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0xC815DF497ED2C428ULL, payload);
    }
}

// 0x1410514E0 (67B)
void CoreEvent_NotifyU32_1410514E0(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb7158;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0xCD5272DE527EA6DAULL, payload);
    }
}

// 0x141053AA0 (67B)
void CoreEvent_NotifyU32_141053AA0(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb09E8;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0x5E60309F1ECCA261ULL, payload);
    }
}

// 0x141053AF0 (67B)
void CoreEvent_NotifyU32_141053AF0(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb09F0;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0x0E6E658C0DAEFF87ULL, payload);
    }
}

// 0x141053B70 (67B)
void CoreEvent_NotifyU32_141053B70(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb4120;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0xEB8490447E0C4F04ULL, payload);
    }
}

// 0x141054A40 (67B)
void CoreEvent_NotifyU32_141054A40(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb7270;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0x69E51F7A6E5DEAE8ULL, payload);
    }
}

// 0x14105C0A0 (67B)
void CoreEvent_NotifyU32_14105C0A0(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb6A78;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0x52AD6F3D5037C4D5ULL, payload);
    }
}

// 0x141061D30 (67B)
void CoreEvent_NotifyU32_141061D30(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb97C0;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0x20757A142A99E299ULL, payload);
    }
}

// 0x141061D80 (67B)
void CoreEvent_NotifyU32_141061D80(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb97C8;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0x531310EA19C9E8B9ULL, payload);
    }
}

// 0x141062A50 (67B)
void CoreEvent_NotifyU32_141062A50(std::uint32_t value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cbAC80;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140A52C30(&scratch, value);
        cb(0x7F921BAF9DFD15C6ULL, payload);
    }
}

// 0x141052630 (69B)
void CoreEvent_NotifyPtr_141052630(const void* value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb34C8;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140216FC0(&scratch, reinterpret_cast<std::uint64_t>(value));
        cb(0xA899D09D5D3BB49BULL, payload);
    }
}

// 0x141053150 (69B)
void CoreEvent_NotifyPtr_141053150(const void* value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb3A00;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140216FC0(&scratch, reinterpret_cast<std::uint64_t>(value));
        cb(0x3E224CAED0B6D725ULL, payload);
    }
}

// 0x1410532B0 (69B)
void CoreEvent_NotifyPtr_1410532B0(const void* value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cbACA0;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_141095100(&scratch, reinterpret_cast<std::uint64_t>(value));
        cb(0x38513AFB4A2C5E72ULL, payload);
    }
}

// 0x141056520 (69B)
void CoreEvent_NotifyPtr_141056520(const void* value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb0B68;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140216FC0(&scratch, reinterpret_cast<std::uint64_t>(value));
        cb(0xBCEFD91631407D33ULL, payload);
    }
}

// 0x14105BA10 (69B)
void CoreEvent_NotifyPtr_14105BA10(const void* value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb6A38;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_141041120(&scratch, reinterpret_cast<std::uint64_t>(value));
        cb(0x9A5EFDC5F207C0ECULL, payload);
    }
}

// 0x14105C7E0 (69B)
void CoreEvent_NotifyPtr_14105C7E0(const void* value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb4168;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140216FC0(&scratch, reinterpret_cast<std::uint64_t>(value));
        cb(0x60FA36A7D2AF949AULL, payload);
    }
}

// 0x1410640C0 (69B)
void CoreEvent_NotifyPtr_1410640C0(const void* value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb4158;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_140216FC0(&scratch, reinterpret_cast<std::uint64_t>(value));
        cb(0xD0F8B683AF9C0118ULL, payload);
    }
}

// 0x1410641B0 (69B)
void CoreEvent_NotifyPtr_1410641B0(const void* value) {
    auto* table = reinterpret_cast<CoreArgEventSinkTable*>(CoreEvent_GetSinkTable_1414BB640());
    CoreArgEventCb cb = table->cb15678;
    if (cb != nullptr) {
        std::uint64_t scratch = 0;
        const void* payload = CoreEvent_ConvertArg_14109BD20(&scratch, reinterpret_cast<std::uint64_t>(value));
        cb(0x8A1BC6C93364E25FULL, payload);
    }
}
