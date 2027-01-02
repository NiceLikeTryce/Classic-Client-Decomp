#include "wow/core.h"
#include <cstdint>

struct CoreComObj_Fam109 { std::int32_t (**vtbl)(CoreComObj_Fam109*, const void*, void**); };

extern const std::uint8_t g_comIid_1425F0190[16]; // 0x1425F0190
extern const std::uint8_t g_comIid_1425F01B0[16]; // 0x1425F01B0
extern const std::uint8_t g_comIid_1425F01A0[16]; // 0x1425F01A0
extern const std::uint8_t g_comIid_1425F01D0[16]; // 0x1425F01D0
extern const std::uint8_t g_comIid_1425F0180[16]; // 0x1425F0180

// 0x1402A0590 (75B)
void** CoreCom_QueryInterface_1402A0590(void** outPtr, CoreComObj_Fam109* obj) {
    if (obj == nullptr) {
        *outPtr = nullptr;
        return outPtr;
    }
    void* queried = nullptr;
    obj->vtbl[0](obj, g_comIid_1425F0190, &queried);
    *outPtr = queried;
    return outPtr;
}

// 0x1402A05E0 (75B)
void** CoreCom_QueryInterface_1402A05E0(void** outPtr, CoreComObj_Fam109* obj) {
    if (obj == nullptr) {
        *outPtr = nullptr;
        return outPtr;
    }
    void* queried = nullptr;
    obj->vtbl[0](obj, g_comIid_1425F01B0, &queried);
    *outPtr = queried;
    return outPtr;
}

// 0x1402A0630 (75B)
void** CoreCom_QueryInterface_1402A0630(void** outPtr, CoreComObj_Fam109* obj) {
    if (obj == nullptr) {
        *outPtr = nullptr;
        return outPtr;
    }
    void* queried = nullptr;
    obj->vtbl[0](obj, g_comIid_1425F01A0, &queried);
    *outPtr = queried;
    return outPtr;
}

// 0x1402A0680 (75B)
void** CoreCom_QueryInterface_1402A0680(void** outPtr, CoreComObj_Fam109* obj) {
    if (obj == nullptr) {
        *outPtr = nullptr;
        return outPtr;
    }
    void* queried = nullptr;
    obj->vtbl[0](obj, g_comIid_1425F01D0, &queried);
    *outPtr = queried;
    return outPtr;
}

// 0x1402A06D0 (75B)
void** CoreCom_QueryInterface_1402A06D0(void** outPtr, CoreComObj_Fam109* obj) {
    if (obj == nullptr) {
        *outPtr = nullptr;
        return outPtr;
    }
    void* queried = nullptr;
    obj->vtbl[0](obj, g_comIid_1425F0180, &queried);
    *outPtr = queried;
    return outPtr;
}
