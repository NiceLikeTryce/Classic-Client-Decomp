#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern "C" {

// 0x14050EE10
char* blz_strstr_14050EE10(const char* haystack, const char* needle);
// 0x14036E440
void BlzRbTree_RebalanceErase_14036E440(void* tree);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
// 0x1405265D8
float blz_wcstof_1405265D8(const wchar_t* s, const wchar_t** endPtr);
// 0x1404E0D10
void GfxLock_Acquire_1404E0D10(void* lock);
// 0x1404E0D40
void GfxLock_Release_1404E0D40(void* lock);
// 0x140474910
void* GfxErr_BuildStatus_140474910(void* ctx, void* outStatus, std::int32_t severity, const void* loc, std::uint64_t code, const char* msg);

} // extern "C"

namespace {

struct BlzRbNode {
    BlzRbNode* parent; // 0x00
    BlzRbNode* left;   // 0x08
    BlzRbNode* right;  // 0x10
    std::uint8_t color;// 0x18 (0 = red, 1 = black)
    std::uint8_t pad19[7];
};

struct BlzRbTree {
    BlzRbNode* root;     // 0x00
    BlzRbNode* leftmost; // 0x08
    BlzRbNode* rightmost;// 0x10
    std::uint64_t pad18; // 0x18
    std::uint64_t count; // 0x20
};
static_assert(offsetof(BlzRbTree, count) == 0x20, "count offset");

struct GfxStatusWord {
    std::uint16_t code; // 0x00
    std::uint16_t pad02;
    std::int32_t hr;    // 0x04
};
static_assert(sizeof(GfxStatusWord) == 8, "GfxStatusWord size");

struct GfxCmdListOwnerVtbl {
    void* slots[2];
    void* (*allocFence)(void* self, std::uint32_t size, std::uint32_t align); // 0x10
};

struct GfxCmdListOwner {
    const GfxCmdListOwnerVtbl* vtbl;
};

struct GfxCmdListDevice {
    std::uint8_t pad00[0x40];
    std::uint8_t lock[0x28];    // 0x40
    void* d3dDevice;            // 0x68
    std::uint8_t pad70[0x368];
    GfxCmdListOwner* fencePool; // 0x3D8
    std::uint8_t pad3E0[0xE0];
    std::uint8_t fenceBase[0x48];// 0x4C0
    void* cmdAllocator;         // 0x508
};
static_assert(offsetof(GfxCmdListDevice, d3dDevice) == 0x68, "d3dDevice offset");
static_assert(offsetof(GfxCmdListDevice, fencePool) == 0x3D8, "fencePool offset");
static_assert(offsetof(GfxCmdListDevice, cmdAllocator) == 0x508, "cmdAllocator offset");

struct GfxCmdListFence {
    std::int32_t state; // 0x00
    std::uint32_t pad04;
    void* prevNode;         // 0x08
    void* nextNode;         // 0x10
    std::uint16_t flags;    // 0x18
    std::uint8_t pad1A[6];
    void* fenceBase;    // 0x20
    void* owner;        // 0x28
};
static_assert(sizeof(GfxCmdListFence) == 0x30, "GfxCmdListFence size");

struct GfxCmdListWrapper {
    std::uint8_t pad00[0x28];
    GfxCmdListDevice* device; // 0x28
    void* cmdList;            // 0x30
    std::uint8_t pad38[0x20];
    GfxCmdListFence* fence;   // 0x58
    std::uint64_t tag;        // 0x60
};

struct IUnknownLike {
    void** vtbl;
};

inline void AppendBounded(char* dst, std::size_t cap, const char* src) {
    if (cap == 0u) {
        return;
    }
    std::size_t len = 0u;
    while (len + 1u < cap && dst[len] != '\0') {
        ++len;
    }
    std::size_t rem = cap - len;
    if (rem == 0u) {
        return;
    }
    char* out = dst + len;
    while (*src != '\0') {
        if (rem == 1u) {
            break;
        }
        *out++ = *src++;
        --rem;
    }
    *out = '\0';
}

inline BlzRbNode* RbTreeEraseNode(BlzRbTree* tree, BlzRbNode* z, const char* tag) {
    BlzRbNode* y = z;
    BlzRbNode* right = z->right;
    if (right != nullptr) {
        y = right;
        while (y->left != nullptr) {
            y = y->left;
        }
    } else {
        BlzRbNode* p = z->parent;
        while (y == p->right) {
            y = p;
            p = p->parent;
        }
        if (y->right != p) {
            y = p;
        }
    }

    BlzRbNode* x = nullptr;
    BlzRbNode* xParent = nullptr;
    if (z->left != nullptr && right != nullptr) {
        x = y->right;
        z->left->parent = y;
        y->left = z->left;
        if (z->right == y) {
            xParent = y;
        } else {
            xParent = y->parent;
            if (x != nullptr) {
                x->parent = xParent;
            }
            xParent->left = x;
            y->right = z->right;
            z->right->parent = y;
        }
        if (tree->root == z) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->parent = z->parent;
        std::uint8_t tmpColor = y->color;
        y->color = z->color;
        z->color = tmpColor;
    } else {
        xParent = z->parent;
        x = (z->left != nullptr) ? z->left : right;
        if (x != nullptr) {
            x->parent = xParent;
        }
        if (tree->root == z) {
            tree->root = x;
        } else if (z->parent->left == z) {
            z->parent->left = x;
        } else {
            z->parent->right = x;
        }
        if (tree->leftmost == z) {
            if (z->right == nullptr) {
                tree->leftmost = z->parent;
            } else {
                BlzRbNode* m = x;
                while (m->left != nullptr) {
                    m = m->left;
                }
                tree->leftmost = m;
            }
        }
        if (tree->rightmost == z) {
            if (z->left == nullptr) {
                tree->rightmost = z->parent;
            } else {
                BlzRbNode* m = x;
                while (m->right != nullptr) {
                    m = m->right;
                }
                tree->rightmost = m;
            }
        }
    }

    if (z->color == 1u) {
        BlzRbTree_RebalanceErase_14036E440(tree);
    }
    sub_14020B190(z, tag, -6, 0);
    --tree->count;
    return y;
}

inline wchar_t LowerAsciiW(wchar_t c) {
    return (c >= L'A' && c <= L'Z') ? static_cast<wchar_t>(c + 0x20) : c;
}

} // namespace

// 0x140204050 (458B)
std::int32_t CoreRtti_FormatMangledName(const char* mangled, char* outBuf, std::uint32_t outCap) {
    std::size_t len = std::strlen(mangled);
    if (len < 6u || mangled[0] != '.' || mangled[3] != 'U') {
        return 0;
    }

    const char* nameStart = mangled + 4;
    if (!blz_strstr_14050EE10(nameStart, "?@")) {
        return 0;
    }

    if (outCap != 0u) {
        std::size_t i = 0u;
        for (; i + 1u < outCap && nameStart[i] != '\0'; ++i) {
            outBuf[i] = nameStart[i];
        }
        outBuf[i] = '\0';
    }

    char* marker = blz_strstr_14050EE10(outBuf, "?@");
    if (!marker) {
        return 0;
    }
    *marker = '\0';
    while (--marker >= outBuf && *marker == '_') {
        *marker = '\0';
    }

    AppendBounded(outBuf, outCap, " (");
    AppendBounded(outBuf, outCap, mangled);
    AppendBounded(outBuf, outCap, ")");
    return 1;
}

// 0x140444100 (445B)
void* BlzRbTree_EraseNodeA(void* treePtr, void* nodePtr) {
    return RbTreeEraseNode(reinterpret_cast<BlzRbTree*>(treePtr), reinterpret_cast<BlzRbNode*>(nodePtr), "BlzRbTreeNodeA");
}

// 0x1404442C0 (445B)
void* BlzRbTree_EraseNodeB(void* treePtr, void* nodePtr) {
    return RbTreeEraseNode(reinterpret_cast<BlzRbTree*>(treePtr), reinterpret_cast<BlzRbNode*>(nodePtr), "BlzRbTreeNodeB");
}

// 0x1404E57A0 (451B)
float CoreStr_ParseWideFloat(const wchar_t* input, const wchar_t** outEnd, bool* outSpecial) {
    const wchar_t* p = input;
    wchar_t c = 0;
    do {
        c = *p++;
    } while (c == L' ' || (c >= 9 && c <= 13));

    const wchar_t first = c;
    if (c == L'+' || c == L'-') {
        c = *p++;
    }

    if ((c & 0xFFDF) == L'I') {
        if (LowerAsciiW(p[0]) == L'n' && LowerAsciiW(p[1]) == L'f') {
            p += 2;
            if (LowerAsciiW(p[0]) == L'i' &&
                LowerAsciiW(p[1]) == L'n' &&
                LowerAsciiW(p[2]) == L'i' &&
                LowerAsciiW(p[3]) == L't' &&
                LowerAsciiW(p[4]) == L'y') {
                p += 5;
            }
            if (outEnd) {
                *outEnd = p;
            }
            if (outSpecial) {
                *outSpecial = false;
            }
            constexpr std::uint32_t kPosInf = 0x7F800000u;
            constexpr std::uint32_t kNegInf = 0xFF800000u;
            float res = 0.0f;
            std::uint32_t bits = (first == L'-') ? kNegInf : kPosInf;
            std::memcpy(&res, &bits, sizeof(res));
            return res;
        }
    } else if ((c & 0xFFDF) == L'N') {
        if (LowerAsciiW(p[0]) == L'a' && LowerAsciiW(p[1]) == L'n') {
            wchar_t open = p[2];
            p += 3;
            if (open == L'(') {
                while (*p++ != L')') {
                }
            }
            constexpr std::uint32_t kQNaN = 0x7FC00000u;
            float res = 0.0f;
            std::memcpy(&res, &kQNaN, sizeof(res));
            return res;
        }
    }

    float val = blz_wcstof_1405265D8(input, outEnd);
    if (outSpecial) {
        constexpr std::uint32_t kPosInf = 0x7F800000u;
        constexpr std::uint32_t kNegInf = 0xFF800000u;
        float pInf = 0.0f;
        float nInf = 0.0f;
        std::memcpy(&pInf, &kPosInf, sizeof(pInf));
        std::memcpy(&nInf, &kNegInf, sizeof(nInf));
        *outSpecial = (val == pInf || val == nInf);
    }
    return val;
}

// 0x1404B99A0 (437B)
void* GfxDx12_CreateDirectCommandList(void* wrapperPtr, void* outStatusPtr, const std::uint64_t* tagPtr) {
    auto* wrap = reinterpret_cast<GfxCmdListWrapper*>(wrapperPtr);
    auto* outStatus = reinterpret_cast<GfxStatusWord*>(outStatusPtr);
    GfxCmdListDevice* dev = wrap->device;
    wrap->tag = *tagPtr;

    GfxLock_Acquire_1404E0D10(dev->lock);

    static const std::uint8_t kIidCmdList[16] = {
        0x16, 0x05, 0x8F, 0x5B, 0x89, 0xF8, 0x2A, 0x42,
        0xBC, 0xA2, 0x68, 0x1E, 0x6E, 0xA8, 0xE7, 0x13
    };

    auto* d3d = reinterpret_cast<IUnknownLike*>(dev->d3dDevice);
    using CreateCmdListFn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, void*, const void*, void**);
    std::int32_t hr = reinterpret_cast<CreateCmdListFn>(d3d->vtbl[12])(
        d3d, 0u, 3, dev->cmdAllocator, nullptr, kIidCmdList, &wrap->cmdList);

    GfxStatusWord tmpStatus{};
    if (hr >= 0) {
        auto* list = reinterpret_cast<IUnknownLike*>(wrap->cmdList);
        using CloseFn = std::int32_t (*)(void*);
        reinterpret_cast<CloseFn>(list->vtbl[9])(list);
        tmpStatus.code = 0u;
        tmpStatus.hr = 0;
    } else {
        if (hr == static_cast<std::int32_t>(0x887A0005u)) {
            using GetRemovedReasonFn = std::int32_t (*)(void*);
            reinterpret_cast<GetRemovedReasonFn>(d3d->vtbl[37])(d3d);
        }
        GfxStatusWord err{};
        if (hr == 0) {
            err.code = 0x0400u;
            err.hr = 0;
        } else if (hr == static_cast<std::int32_t>(0x8007000Eu)) {
            err.code = 0x0402u;
            err.hr = hr;
        } else if (hr == static_cast<std::int32_t>(0x887A0001u) ||
                   hr == static_cast<std::int32_t>(0x887A0005u) ||
                   hr == static_cast<std::int32_t>(0x887A0006u) ||
                   hr == static_cast<std::int32_t>(0x887A0007u) ||
                   hr == static_cast<std::int32_t>(0x887A0020u)) {
            err.code = 0x0403u;
            err.hr = hr;
        } else {
            err.code = 0x0401u;
            err.hr = hr;
        }
        std::uint64_t packed = 0u;
        std::memcpy(&packed, &err, sizeof(packed));
        GfxErr_BuildStatus_140474910(wrap, &tmpStatus, 2, "dx12", packed, "CreateCommandList Failed");
    }

    GfxLock_Release_1404E0D40(dev->lock);

    if ((tmpStatus.code & 0xFFu) != 0u) {
        *outStatus = tmpStatus;
        return outStatus;
    }

    auto* fence = reinterpret_cast<GfxCmdListFence*>(dev->fencePool->vtbl->allocFence(dev->fencePool, 0x30u, 8u));
    if (fence) {
        fence->state = -1;
        fence->prevNode = nullptr;
        fence->nextNode = nullptr;
        fence->flags = 0u;
        fence->owner = dev->fencePool;
        fence->fenceBase = dev->fenceBase;
    }
    wrap->fence = fence;
    outStatus->code = 0u;
    outStatus->hr = 0;
    return outStatus;
}
