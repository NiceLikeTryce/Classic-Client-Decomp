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
template <typename PtrT>
static inline PtrT memberPtr(uintptr_t base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(base + static_cast<uintptr_t>(byteOff));
}
} // namespace

extern "C" {
extern const uintptr_t g_node_vtable_1427F5808[];
extern const uintptr_t g_node_vtable_1427FB7B0[];
extern const uintptr_t g_node_vtable_1427FB830[];
extern const uintptr_t g_node_vtable_1427FB850[];
extern const uintptr_t g_node_vtable_1427FC558[];
extern const uintptr_t g_node_vtable_1427FC578[];
extern const uintptr_t g_node_vtable_1427FD0E0[];
extern const uintptr_t g_node_vtable_1427FD320[];
extern const uintptr_t g_node_vtable_1427FD340[];
extern const uintptr_t g_node_vtable_1428007A8[];
extern const uintptr_t g_node_vtable_142806818[];
extern const uintptr_t g_node_vtable_142806838[];
extern const uintptr_t g_node_vtable_142812DD8[];
extern const uintptr_t g_node_vtable_142812DF8[];
extern const uintptr_t g_node_vtable_142814518[];
extern const uintptr_t g_node_vtable_14281D0C0[];
extern const uintptr_t g_node_vtable_14281FBF0[];
extern const uintptr_t g_node_vtable_14281FEE0[];
extern const uintptr_t g_node_vtable_142823D38[];
extern const uintptr_t g_node_vtable_142823D60[];
extern const uintptr_t g_node_vtable_1428301A8[];
extern const uintptr_t g_node_vtable_1428302B8[];
extern const uintptr_t g_node_vtable_1428304C0[];
extern const uintptr_t g_node_vtable_142830C58[];
extern const uintptr_t g_node_vtable_142832390[];
extern const uintptr_t g_node_vtable_142832B00[];
void sub_14026D360(void* self, uint32_t flag);
void sub_140270180(void* link);
void sub_1416045F0(void* member);
void sub_141644FC0(void* member);
void sub_141645090(void* member);
void sub_141645160(void* member);
void sub_141667280(void* member);
void sub_141667350(void* member);
void sub_141694080(void* member);
void sub_1416999F0(void* member);
void sub_141699AC0(void* member);
void sub_1416F7420(void* member);
void sub_14177F230(void* member);
void sub_14177F300(void* member);
void sub_1418B90C0(void* member);
void sub_1418B9190(void* member);
void sub_1418D8090(void* member);
void sub_1418F96D0(void* member);
void sub_14194A3D0(void* member);
void sub_14194E480(void* member);
void sub_1419E49C0(void* member);
void sub_1419E4A90(void* member);
void sub_141A77830(void* member);
void sub_141A7F2D0(void* member);
void sub_141A88890(void* member);
void sub_141AAABF0(void* member);
void sub_141B10290(void* member);
void sub_141B4E380(void* member);
}

// 0x141604790 (123B) - ui_destroy_hash_node_141604790
extern "C" void ui_destroy_hash_node_141604790(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427F5808[0];
    sub_14026D360(node, 1u);
    sub_1416045F0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141645270 (123B) - ui_destroy_hash_node_141645270
extern "C" void ui_destroy_hash_node_141645270(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427FB850[0];
    sub_14026D360(node, 1u);
    sub_141644FC0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x1416452F0 (123B) - ui_destroy_hash_node_1416452F0
extern "C" void ui_destroy_hash_node_1416452F0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427FB7B0[0];
    sub_14026D360(node, 1u);
    sub_141645090(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141645370 (123B) - ui_destroy_hash_node_141645370
extern "C" void ui_destroy_hash_node_141645370(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427FB830[0];
    sub_14026D360(node, 1u);
    sub_141645160(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141667420 (123B) - ui_destroy_hash_node_141667420
extern "C" void ui_destroy_hash_node_141667420(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427FC578[0];
    sub_14026D360(node, 1u);
    sub_141667280(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x1416674A0 (123B) - ui_destroy_hash_node_1416674A0
extern "C" void ui_destroy_hash_node_1416674A0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427FC558[0];
    sub_14026D360(node, 1u);
    sub_141667350(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141694150 (123B) - ui_destroy_hash_node_141694150
extern "C" void ui_destroy_hash_node_141694150(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427FD0E0[0];
    sub_14026D360(node, 1u);
    sub_141694080(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141699B90 (123B) - ui_destroy_hash_node_141699B90
extern "C" void ui_destroy_hash_node_141699B90(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427FD340[0];
    sub_14026D360(node, 1u);
    sub_1416999F0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141699C10 (123B) - ui_destroy_hash_node_141699C10
extern "C" void ui_destroy_hash_node_141699C10(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1427FD320[0];
    sub_14026D360(node, 1u);
    sub_141699AC0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x1416F7570 (123B) - ui_destroy_hash_node_1416F7570
extern "C" void ui_destroy_hash_node_1416F7570(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1428007A8[0];
    sub_14026D360(node, 1u);
    sub_1416F7420(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x14177F3D0 (123B) - ui_destroy_hash_node_14177F3D0
extern "C" void ui_destroy_hash_node_14177F3D0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142806818[0];
    sub_14026D360(node, 1u);
    sub_14177F230(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x14177F450 (123B) - ui_destroy_hash_node_14177F450
extern "C" void ui_destroy_hash_node_14177F450(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142806838[0];
    sub_14026D360(node, 1u);
    sub_14177F300(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x1418B9260 (123B) - ui_destroy_hash_node_1418B9260
extern "C" void ui_destroy_hash_node_1418B9260(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142812DF8[0];
    sub_14026D360(node, 1u);
    sub_1418B90C0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x1418B92E0 (123B) - ui_destroy_hash_node_1418B92E0
extern "C" void ui_destroy_hash_node_1418B92E0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142812DD8[0];
    sub_14026D360(node, 1u);
    sub_1418B9190(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x1418D8160 (123B) - ui_destroy_hash_node_1418D8160
extern "C" void ui_destroy_hash_node_1418D8160(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142814518[0];
    sub_14026D360(node, 1u);
    sub_1418D8090(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x1418F97C0 (123B) - ui_destroy_hash_node_1418F97C0
extern "C" void ui_destroy_hash_node_1418F97C0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_14281D0C0[0];
    sub_14026D360(node, 1u);
    sub_1418F96D0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x14194A4A0 (123B) - ui_destroy_hash_node_14194A4A0
extern "C" void ui_destroy_hash_node_14194A4A0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_14281FBF0[0];
    sub_14026D360(node, 1u);
    sub_14194A3D0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x14194E6F0 (123B) - ui_destroy_hash_node_14194E6F0
extern "C" void ui_destroy_hash_node_14194E6F0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_14281FEE0[0];
    sub_14026D360(node, 1u);
    sub_14194E480(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x1419E4B60 (123B) - ui_destroy_hash_node_1419E4B60
extern "C" void ui_destroy_hash_node_1419E4B60(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142823D38[0];
    sub_14026D360(node, 1u);
    sub_1419E49C0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x1419E4BE0 (123B) - ui_destroy_hash_node_1419E4BE0
extern "C" void ui_destroy_hash_node_1419E4BE0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142823D60[0];
    sub_14026D360(node, 1u);
    sub_1419E4A90(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141A77900 (123B) - ui_destroy_hash_node_141A77900
extern "C" void ui_destroy_hash_node_141A77900(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1428301A8[0];
    sub_14026D360(node, 1u);
    sub_141A77830(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141A7F3A0 (123B) - ui_destroy_hash_node_141A7F3A0
extern "C" void ui_destroy_hash_node_141A7F3A0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1428302B8[0];
    sub_14026D360(node, 1u);
    sub_141A7F2D0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141A88A10 (123B) - ui_destroy_hash_node_141A88A10
extern "C" void ui_destroy_hash_node_141A88A10(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_1428304C0[0];
    sub_14026D360(node, 1u);
    sub_141A88890(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141AAADC0 (123B) - ui_destroy_hash_node_141AAADC0
extern "C" void ui_destroy_hash_node_141AAADC0(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142830C58[0];
    sub_14026D360(node, 1u);
    sub_141AAABF0(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141B10360 (123B) - ui_destroy_hash_node_141B10360
extern "C" void ui_destroy_hash_node_141B10360(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142832390[0];
    sub_14026D360(node, 1u);
    sub_141B10290(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}

// 0x141B4E450 (123B) - ui_destroy_hash_node_141B4E450
extern "C" void ui_destroy_hash_node_141B4E450(uint8_t* node) {
    *reinterpret_cast<const void**>(node) = &g_node_vtable_142832B00[0];
    sub_14026D360(node, 1u);
    sub_141B4E380(node + 0x28);
    auto* link = memberPtr<uintptr_t*>(node, 0x8);
    sub_140270180(link);
    uintptr_t prevPtr = link[1];
    if (prevPtr != 0) {
        uintptr_t nextPtr = link[2];
        uintptr_t* prevSlot;
        if ((nextPtr & 1u) == 0 && nextPtr != 0) {
            int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&link[1])) - *memberPtr<const int32_t*>(prevPtr, 8);
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr + static_cast<intptr_t>(rel));
        } else {
            prevSlot = reinterpret_cast<uintptr_t*>(nextPtr & ~static_cast<uintptr_t>(1));
        }
        *prevSlot = prevPtr;
        *memberPtr<uintptr_t*>(prevPtr, 8) = link[2];
        link[1] = 0;
        link[2] = 0;
    }
}
