// Classic/Source/UiAndMobile/Calendar.cpp, Engine/Source/Images/PNGFile.cpp,
// Engine/Source/FrameXML/XMLTree.cpp, Engine/Source/FrameXML/LoadXML.cpp
// Rebuilt 1-to-1 from 0x1418FEDB0 (197B), 0x1418FF0A0 (194B), 0x140A33040 (195B),
// 0x140982500 (194B), 0x140980AC0 (193B)

#include "wow/core.h"
#include <cstdint>

namespace wow {

struct PngFileReader {
    const void* const* vtbl;     // +0x00
    void* pngPtr;                // +0x08
    void* infoPtr;               // +0x10
    u64 pad18;
    u64 pad20;
    void* infoSub;               // +0x28
    void* rowBuf;                // +0x30
};

struct XmlTreeNode {
    u8 pad00[0x10];
    XmlTreeNode* nextSibling;    // +0x10
    void* extraPtr;              // +0x18
    u64 pad20;
    std::int64_t extraCap;       // +0x28
    u8 pad30[0x18];
    void* textBuf;               // +0x48
    u64 pad50;
    u8 attrs[0x28];              // +0x58
    XmlTreeNode* firstChild;     // +0x80
};

extern void* g_calendar_inst_ptr;          // 0x1431F1650
extern u64 g_calendar_state_hi;            // 0x1431F2540
extern u8 g_calendar_state_lo[16];         // 0x1431F2530
extern const char g_calendar_alloc_tag[];  // 0x14281DCE0
extern const void* g_png_vtbl[];           // 0x142784070
extern const void* g_image_base_vtbl[];    // 0x1425E8360
extern const char g_png_free_tag[];        // 0x142784130
extern const char g_xml_tree_free_tag[];   // 0x142778DF0
extern const char g_xml_extra_free_tag[];  // 0x142BE55A0
extern u8 g_xml_node_pool[];               // 0x142D21BA0
extern const char g_load_xml_alloc_tag[];  // 0x142778C70

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern "C" void calendar_dtor_141947ad0(void* obj); // 0x141947AD0
extern "C" u8 w95k_cal_rank_14194a830(u8 dayKind); // 0x14194A830
extern "C" void w95k_guid_self_14194a700(std::uint64_t out[2]); // 0x14194A700
extern "C" void* calendar_ctor_1419478f0(void* mem, void* now, i32 tz, i32 mode); // 0x1419478F0
extern "C" void png_destroy_info_1420ea880(void* pngPtr, void* infoPtr); // 0x1420EA880
extern "C" void png_destroy_read_1420dfe20(void** pngSlot, void** infoSlot, void* endPtr); // 0x1420DFE20
extern "C" void xml_attrs_dtor_1409823d0(void* attrs); // 0x1409823D0
extern "C" void w96e_pool_free_142363720(void* pool, void* node, u64 z0, u64 z1); // 0x142363720
extern "C" void* xml_frame_ctor_14093ecb0(void* mem, void* parent); // 0x14093ECB0
extern "C" void xml_frame_load_a_140944f80(void* frame, void* a, void* b); // 0x140944F80
extern "C" void xml_frame_load_b_1409654b0(void* frame, void* a, void* b, i32 zero); // 0x1409654B0
extern "C" void xml_frame_load_c_140942f70(void* frame, void* a, void* b); // 0x140942F70
extern "C" void xml_frame_load_d_140944df0(void* frame, void* a, void* b); // 0x140944DF0

static inline u32 core_fnv1a_d(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline void calendar_reset_with_mode(i32 line, i32 mode) {
    if (g_calendar_inst_ptr) {
        calendar_dtor_141947ad0(g_calendar_inst_ptr);
        blz_free_sized_14020a260(g_calendar_inst_ptr, 0x540u);
    }
    void* mem = w57a_AllocTagged(
        0x540u, 0x1Du, g_calendar_alloc_tag, core_fnv1a_d(g_calendar_alloc_tag), line, 0u);
    i32 tz = static_cast<i32>(w95k_cal_rank_14194a830(0x0D));
    std::uint64_t nowBuf[2]{};
    w95k_guid_self_14194a700(nowBuf);
    g_calendar_inst_ptr = calendar_ctor_1419478f0(mem, nowBuf, tz, mode);
    g_calendar_state_hi = 0;
    for (u8& b : g_calendar_state_lo) {
        b = 0;
    }
}

// 0x1418FEDB0 (197B) — Recreate global Calendar controller in mode 2
void Calendar_ResetMode2() {
    calendar_reset_with_mode(0x9A9, 2);
}

// 0x1418FF0A0 (194B) — Recreate global Calendar controller in mode 0
void Calendar_ResetMode0() {
    calendar_reset_with_mode(0x97A, 0);
}

// 0x140A33040 (195B) — Scalar deleting destructor for PNGFile reader
void* PNGFile_ScalarDelete(PngFileReader* self, u32 flags) {
    self->vtbl = g_png_vtbl;
    if (self->rowBuf) {
        w57a_SMemFree(self->rowBuf, g_png_free_tag, 0x129);
        self->rowBuf = nullptr;
    }
    if (self->infoSub) {
        png_destroy_info_1420ea880(self->pngPtr, self->infoSub);
        self->infoSub = nullptr;
    }
    if (self->pngPtr || self->infoPtr) {
        png_destroy_read_1420dfe20(&self->pngPtr, &self->infoPtr, nullptr);
        self->pngPtr = nullptr;
        self->infoPtr = nullptr;
    }
    self->vtbl = g_image_base_vtbl;
    if (flags & 1u) {
        blz_free_sized_14020a260(self, 0x50u);
    }
    return self;
}

// 0x140982500 (194B) — Recursively destroy XMLTree node, sibling, and child list
XmlTreeNode* XMLTree_DestroyRecursive(XmlTreeNode* node, u32 flags) {
    if (node->firstChild) {
        XMLTree_DestroyRecursive(node->firstChild, 1u);
    }
    if (node->nextSibling) {
        XMLTree_DestroyRecursive(node->nextSibling, 1u);
    }
    w57a_SMemFree(node->textBuf, g_xml_tree_free_tag, 0xFF);
    xml_attrs_dtor_1409823d0(node->attrs);
    if (node->extraCap >= 0) {
        w57a_SMemFree(node->extraPtr, g_xml_extra_free_tag, -6);
    }
    if (flags & 1u) {
        if ((flags & 4u) == 0) {
            w96e_pool_free_142363720(g_xml_node_pool, node, 0u, 0u);
            return node;
        }
        guard_check_icall_nop_1401fe520();
    }
    return node;
}

// 0x140980AC0 (193B) — Instantiate and initialize a FrameXML element from template
void* LoadXML_CreateElement(void* xmlNode, void* parent, void* ctx) {
    void* mem = w57a_AllocTagged(
        0x80u, 1u, g_load_xml_alloc_tag, core_fnv1a_d(g_load_xml_alloc_tag), 0x2AB, 0u);
    void* frame = xml_frame_ctor_14093ecb0(mem, parent);
    xml_frame_load_a_140944f80(frame, xmlNode, ctx);
    xml_frame_load_b_1409654b0(frame, xmlNode, ctx, 0);
    xml_frame_load_c_140942f70(frame, xmlNode, ctx);
    xml_frame_load_d_140944df0(frame, xmlNode, ctx);
    return frame;
}

} // namespace wow
