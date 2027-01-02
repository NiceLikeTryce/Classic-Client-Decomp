#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

extern "C" {
void sub_14026D360(void* self, uint32_t flag);
void sub_1416045F0(void* array);
void sub_141644FC0(void* array);
void sub_141645160(void* array);
void sub_141667280(void* array);
void sub_141667350(void* array);
void sub_141694080(void* array);
void sub_1416999F0(void* array);
void sub_1416C4B20(void* array);
void sub_1416F7420(void* array);
void sub_14174A200(void* array);
void sub_14174A2D0(void* array);
void sub_14177C0F0(void* array);
void sub_14177F230(void* array);
void sub_14177F300(void* array);
void sub_1417B5DC0(void* array);
void sub_141811400(void* array);
void sub_14190E720(void* array);
void sub_14190E7F0(void* array);
void sub_14194E550(void* array);
void sub_1419E49C0(void* array);
void sub_1419E4A90(void* array);
void sub_141A77830(void* array);
void sub_141A7F2D0(void* array);
void sub_141A88890(void* array);
void sub_141AA9830(void* array);
void sub_141AA9900(void* array);
void sub_141AAAA50(void* array);
void sub_141AAAB20(void* array);
void sub_141AAABF0(void* array);
void sub_141AD0390(void* array);
void sub_141B4E380(void* array);
}

// 0x141603C20 (53B) - ui_reset_container_141603C20
extern "C" void ui_reset_container_141603C20(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_1416045F0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x1416394D0 (53B) - ui_reset_container_1416394D0
extern "C" void ui_reset_container_1416394D0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141645160(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x14163A520 (53B) - ui_reset_container_14163A520
extern "C" void ui_reset_container_14163A520(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141644FC0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141666CA0 (53B) - ui_reset_container_141666CA0
extern "C" void ui_reset_container_141666CA0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141667350(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141666E50 (53B) - ui_reset_container_141666E50
extern "C" void ui_reset_container_141666E50(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141667280(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141694000 (53B) - ui_reset_container_141694000
extern "C" void ui_reset_container_141694000(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141694080(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141698B20 (53B) - ui_reset_container_141698B20
extern "C" void ui_reset_container_141698B20(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_1416999F0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x1416C3A10 (53B) - ui_reset_container_1416C3A10
extern "C" void ui_reset_container_1416C3A10(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_1416C4B20(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x1416F72D0 (53B) - ui_reset_container_1416F72D0
extern "C" void ui_reset_container_1416F72D0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_1416F7420(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141747570 (53B) - ui_reset_container_141747570
extern "C" void ui_reset_container_141747570(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14174A200(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141747750 (53B) - ui_reset_container_141747750
extern "C" void ui_reset_container_141747750(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14174A2D0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x14177C070 (53B) - ui_reset_container_14177C070
extern "C" void ui_reset_container_14177C070(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14177C0F0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141785D50 (53B) - ui_reset_container_141785D50
extern "C" void ui_reset_container_141785D50(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14177F230(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141785D90 (53B) - ui_reset_container_141785D90
extern "C" void ui_reset_container_141785D90(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14177F300(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x1417AE7A0 (53B) - ui_reset_container_1417AE7A0
extern "C" void ui_reset_container_1417AE7A0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_1417B5DC0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141811200 (53B) - ui_reset_container_141811200
extern "C" void ui_reset_container_141811200(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141811400(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x14190C180 (53B) - ui_reset_container_14190C180
extern "C" void ui_reset_container_14190C180(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14190E7F0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x14190C330 (53B) - ui_reset_container_14190C330
extern "C" void ui_reset_container_14190C330(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14190E720(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x14194CBD0 (53B) - ui_reset_container_14194CBD0
extern "C" void ui_reset_container_14194CBD0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_14194E550(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x1419E4780 (53B) - ui_reset_container_1419E4780
extern "C" void ui_reset_container_1419E4780(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_1419E49C0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x1419E4940 (53B) - ui_reset_container_1419E4940
extern "C" void ui_reset_container_1419E4940(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_1419E4A90(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141A77750 (53B) - ui_reset_container_141A77750
extern "C" void ui_reset_container_141A77750(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141A77830(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141A7C5E0 (53B) - ui_reset_container_141A7C5E0
extern "C" void ui_reset_container_141A7C5E0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141A7F2D0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141A88770 (53B) - ui_reset_container_141A88770
extern "C" void ui_reset_container_141A88770(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141A88890(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141AA93A0 (53B) - ui_reset_container_141AA93A0
extern "C" void ui_reset_container_141AA93A0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141AA9900(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141AA9560 (53B) - ui_reset_container_141AA9560
extern "C" void ui_reset_container_141AA9560(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141AA9830(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141AADF80 (53B) - ui_reset_container_141AADF80
extern "C" void ui_reset_container_141AADF80(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141AAAA50(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141AADFC0 (53B) - ui_reset_container_141AADFC0
extern "C" void ui_reset_container_141AADFC0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141AAAB20(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141AAE000 (53B) - ui_reset_container_141AAE000
extern "C" void ui_reset_container_141AAE000(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141AAABF0(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141ACFA10 (53B) - ui_reset_container_141ACFA10
extern "C" void ui_reset_container_141ACFA10(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141AD0390(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}

// 0x141B4EB30 (53B) - ui_reset_container_141B4EB30
extern "C" void ui_reset_container_141B4EB30(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *memberPtr<int32_t*>(obj, 0x48) = -1;
    sub_141B4E380(obj + 0x28);
    *memberPtr<uint32_t*>(obj, 0x38) = 0;
    *memberPtr<uint32_t*>(obj, 0x28) = 0;
    *memberPtr<uint64_t*>(obj, 0x30) = 0;
}
