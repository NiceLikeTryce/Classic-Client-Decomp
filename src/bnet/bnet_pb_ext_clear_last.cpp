// Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/extension_set.cc
// Rebuilt 1-to-1 from 0x142224DA0 (328B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct PbExtStrItem {
    char* data;
    u64 len;
};

struct PbExtMsgVtbl {
    u64 pad00[3];
    void (*clear)(void* self); // +0x18
};

struct PbExtMsgObj {
    const PbExtMsgVtbl* vtbl;
};

struct PbExtRepVec {
    void** items;
    i32 size;
};

struct PbExtTreeNode {
    PbExtTreeNode* root;   // +0x00
    PbExtTreeNode* left;   // +0x08
    PbExtTreeNode* right;  // +0x10
    u64 pad18;
    i32 key;               // +0x20
    u32 pad24;
    PbExtRepVec* repVec;   // +0x28
    u8 wireType;           // +0x30
};

extern "C" {
void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
}

static const i32 kWireToCppType[20] = {
    0, 2, 3, 4, 5, 6, 7, 8, 9, 10, 10, 10, 9, 6, 1, 4, 5, 6, 7, 0
};

// 0x142224DA0 (328B) - PbExtRemoveLast_142224DA0
void PbExtRemoveLast_142224DA0(PbExtTreeNode* mapHead, i32 fieldNumber) {
    PbExtTreeNode* best = mapHead;
    PbExtTreeNode* cur = mapHead->root;
    while (cur) {
        if (cur->key >= fieldNumber) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }

    if (best == mapHead || fieldNumber < best->key) {
        best = mapHead;
        u8 logBuf[0x60] = {};
        void* os = pb_log_begin_1403cc940(logBuf, 3, "extension_set.cc", 0x29A);
        os = pb_log_append_1403cd170(os, "Extension not found");
        os = pb_log_append_1403cd170(os, " in RemoveLast()");
        i32 sentinel = 0;
        pb_log_finish_1403ccb30(&sentinel, os);
        pb_log_dtor_1403cca70(logBuf);
    }

    const i32 cppType = kWireToCppType[best->wireType];
    if (cppType == 9) {
        PbExtRepVec* vec = best->repVec;
        const i32 lastIdx = --vec->size;
        PbExtStrItem* str = static_cast<PbExtStrItem*>(vec->items[lastIdx]);
        str->data[0] = '\0';
        str->len = 0;
    } else if (cppType == 10) {
        PbExtRepVec* vec = best->repVec;
        const i32 lastIdx = --vec->size;
        PbExtMsgObj* msg = static_cast<PbExtMsgObj*>(vec->items[lastIdx]);
        msg->vtbl->clear(msg);
    } else if (cppType >= 1 && cppType <= 8) {
        --best->repVec->size;
    }
}

} // namespace wow
