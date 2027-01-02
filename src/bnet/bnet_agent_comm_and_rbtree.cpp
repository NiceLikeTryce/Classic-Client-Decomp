#include "wow/bnet.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;

namespace {

struct BnetStr {
    char* data;
    u64 size;
    i64 cap;
    char inlineBuf[16];
};
static_assert(sizeof(BnetStr) == 0x28, "BnetStr size");

struct BnetStrVec {
    BnetStr* data;
    u64 size;
    i64 cap;
};

struct BnetRbNode {
    BnetRbNode* parent;
    BnetRbNode* left;
    BnetRbNode* right;
    u8 color;
    u8 pad19[7];
    u64 key;
    void* value;
};

struct BnetRbTree {
    BnetRbNode* root;
    BnetRbNode* leftmost;
    BnetRbNode* rightmost;
    u64 size;
};

struct BnetValVtbl {
    void (*destroy)(void* self, u32 freeFlag);
};

struct BnetSharedCtrl {
    void* vtbl;
    volatile LONG strong;
    volatile LONG weak;
};

struct BnetSharedVtbl {
    void* pad0[2];
    void (*destroyObj)(void* self);
    void (*deleteSelf)(void* self);
};

struct BnetResultObj {
    u8 isErr;
    u8 pad1[7];
    BnetStr msg;
    BnetSharedCtrl* ctrl;
};

struct BnetVecItem {
    u64 id;
    u64 meta;
    u8 payload[0x88];
};
static_assert(sizeof(BnetVecItem) == 0x98, "BnetVecItem size");

struct BnetItemVec {
    BnetVecItem* data;
    u64 size;
    i64 cap;
};

struct BnetStrView {
    const char* data;
    u64 len;
};

struct BnetStrPairOut {
    BnetStrView* begin;
    BnetStrView* end;
    BnetStrView* cap;
};

static inline void bnet_str_free(BnetStr* s, const char* tag, void (*freeFn)(void*, const char*, i32)) {
    if (s->cap >= 0) {
        freeFn(s->data, tag, -6);
    }
}

static inline void bnet_shared_dec(BnetSharedCtrl* ctrl) {
    if (ctrl == nullptr) return;
    if (InterlockedDecrement(&ctrl->strong) == 0) {
        (*static_cast<BnetSharedVtbl**>(ctrl->vtbl))->destroyObj(ctrl);
        if (InterlockedDecrement(&ctrl->weak) == 0) {
            (*static_cast<BnetSharedVtbl**>(ctrl->vtbl))->deleteSelf(ctrl);
        }
    }
}

} // namespace

extern "C" {
extern const char g_bnet_str_tag[];
extern const char g_bnet_vec_tag[];
extern const char g_bnet_rb_tag[];
extern void* g_bnet_sstream_vtbl;
extern void* g_bnet_sbuf_vtbl;
extern void* g_bnet_ios_vtbl;

void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w95k_ime_res_140214550(void* vec); // 0x140214550
void* bnet_vec_alloc_str_1403a5a80(BnetStrVec* vec, u64 count); // 0x1403A5A80
void* bnet_istream_getline_141f7b9e0(void* is, BnetStr* line); // 0x141F7B9E0
void bnet_rb_rebalance_erase_14036f040(BnetRbTree* tree); // 0x14036F040
void bnet_res_copy_142266e40(BnetResultObj* dst, const BnetResultObj* src); // 0x142266E40
void bnet_res_build_142264860(BnetResultObj* out, const BnetStr* msg); // 0x142264860
void bnet_item_move_range_141bcc750(BnetVecItem* first, BnetVecItem* last, BnetVecItem* dst, u8 flag); // 0x141BCC750
BnetVecItem* bnet_item_vec_grow_141be62a0(BnetItemVec* vec, u64 newCap); // 0x141BE62A0
void bnet_item_dtor_14191eb20(BnetVecItem* item); // 0x14191EB20
void bnet_entry_meta_assign_141bd3490(void* dst, const void* src); // 0x141BD3490
void bnet_entry_destroy_range_14191c610(void* begin, void* end, u8 flag); // 0x14191C610
void bnet_entry_vec_assign_141be5dc0(void* dst, const void* src); // 0x141BE5DC0
void bnet_entry_opt_move_141be8790(void* dst, void* src); // 0x141BE8790
void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
}

// 0x14226BF80 (real 0x14226CB80, 1204B)
BnetStrVec* bnet_split_agent_lines(BnetStrVec* out, const BnetStrView* input) {
    struct LocalStream {
        void* vtbl;
        u64 pad8;
        void* bufVtbl;
        const char* cur;
        const char* begin;
        const char* end;
        u64 pad30[3];
        void* iosVtbl;
        u32 state;
    } stream = {};
    stream.vtbl = g_bnet_sstream_vtbl;
    stream.bufVtbl = g_bnet_sbuf_vtbl;
    stream.iosVtbl = g_bnet_ios_vtbl;
    stream.state = 8;

    BnetStr srcStr = {};
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&srcStr), input->data, input->len);
    stream.cur = srcStr.data;
    stream.begin = srcStr.data;
    stream.end = srcStr.data + srcStr.size;

    BnetStr line = {};
    line.data = line.inlineBuf;
    line.cap = static_cast<i64>(0x800000000000000FULL);
    line.inlineBuf[0] = '\0';

    BnetStrVec tmp = {};
    while (true) {
        bnet_istream_getline_141f7b9e0(&stream, &line);
        if ((stream.state & 5u) != 0) break;
        if (tmp.size == static_cast<u64>(tmp.cap & 0x7FFFFFFFFFFFFFFFULL)) {
            w95k_ime_res_140214550(&tmp);
        }
        BnetStr* slot = &tmp.data[tmp.size++];
        pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(slot), line.data, line.size);
    }

    bnet_str_free(&line, g_bnet_str_tag, w57a_SMemFree);
    out->data = tmp.data;
    out->size = tmp.size;
    out->cap = tmp.cap & 0x7FFFFFFFFFFFFFFFULL;
    bnet_str_free(&srcStr, g_bnet_str_tag, w57a_SMemFree);
    return out;
}

// 0x141BE5BA0 (real 0x141BE67A0, 754B)
BnetStrPairOut* bnet_item_vec_insert_n(BnetItemVec* vec, BnetStrPairOut* out, BnetVecItem* pos, u64 count) {
    u64 oldSize = vec->size;
    u64 newSize = oldSize + count;
    u64 cap = static_cast<u64>(vec->cap) & 0x7FFFFFFFFFFFFFFFULL;
    vec->size = newSize;

    if (newSize > cap) {
        BnetVecItem* newBuf = bnet_item_vec_grow_141be62a0(vec, newSize);
        bnet_item_move_range_141bcc750(vec->data, pos, newBuf, 0);
        bnet_item_move_range_141bcc750(pos, vec->data + oldSize, newBuf + count, 0);
        for (u64 i = 0; i < oldSize; ++i) {
            bnet_item_dtor_14191eb20(&vec->data[i]);
        }
        if (vec->cap >= 0) {
            w57a_SMemFree(vec->data, g_bnet_vec_tag, -6);
        }
        vec->data = newBuf;
        vec->cap = static_cast<i64>(cap);
        out->begin = reinterpret_cast<BnetStrView*>(newBuf);
        out->end = reinterpret_cast<BnetStrView*>(newBuf);
        out->cap = reinterpret_cast<BnetStrView*>(newBuf + count);
        return out;
    }

    u64 idx = static_cast<u64>(pos - vec->data);
    if (idx + count >= oldSize) {
        bnet_item_move_range_141bcc750(pos, vec->data + oldSize, vec->data + idx + count, 0);
        out->begin = reinterpret_cast<BnetStrView*>(pos);
        out->end = reinterpret_cast<BnetStrView*>(vec->data + oldSize);
        out->cap = reinterpret_cast<BnetStrView*>(vec->data + idx + count);
        return out;
    }

    BnetVecItem* split = vec->data + (oldSize - count);
    bnet_item_move_range_141bcc750(split, vec->data + oldSize, vec->data + oldSize, 0);
    for (BnetVecItem* dst = vec->data + oldSize; split != pos; ) {
        --dst;
        --split;
        dst->id = split->id;
        dst->meta = split->meta;
        bnet_entry_meta_assign_141bd3490(dst->payload, split->payload);
        bnet_entry_destroy_range_14191c610(dst->payload + 0x30, dst->payload + 0x30, 0);
        bnet_entry_vec_assign_141be5dc0(dst->payload + 0x30, split->payload + 0x30);
        BnetStr tmp = {};
        if (split->payload[0x70] != 0) {
            bnl_cert_c_copy_14027d160(reinterpret_cast<PbSmallStr*>(&tmp),
                                      reinterpret_cast<PbSmallStr*>(split->payload + 0x48));
        }
        bnet_entry_opt_move_141be8790(dst->payload + 0x48, &tmp);
        if (split->payload[0x70] != 0) {
            bnet_str_free(&tmp, g_bnet_str_tag, w57a_SMemFree);
        }
        dst->payload[0x80] = split->payload[0x78];
    }
    out->begin = reinterpret_cast<BnetStrView*>(pos);
    out->end = reinterpret_cast<BnetStrView*>(pos + count);
    out->cap = reinterpret_cast<BnetStrView*>(pos + count);
    return out;
}

// 0x14226FF90 (real 0x142270B90, 465B)
BnetRbNode* bnet_rbtree_erase_node(BnetRbTree* tree, BnetRbNode* node) {
    BnetRbNode* next = node;
    if (node->right != nullptr) {
        next = node->right;
        while (next->left != nullptr) next = next->left;
    } else {
        BnetRbNode* p = node->parent;
        while (next == p->right) {
            next = p;
            p = p->parent;
        }
        if (next->right != p) next = p;
    }

    BnetRbNode* child;
    if (node->left != nullptr && node->right != nullptr) {
        child = next->right;
        node->left->parent = next;
        next->left = node->left;
        if (next != node->right) {
            BnetRbNode* np = next->parent;
            if (child != nullptr) child->parent = np;
            np->left = child;
            next->right = node->right;
            node->right->parent = next;
        }
        if (tree->root == node) tree->root = next;
        else if (node->parent->left == node) node->parent->left = next;
        else node->parent->right = next;
        next->parent = node->parent;
        u8 tmp = next->color;
        next->color = node->color;
        node->color = tmp;
    } else {
        child = (node->left != nullptr) ? node->left : node->right;
        if (child != nullptr) child->parent = node->parent;
        if (tree->root == node) tree->root = child;
        else if (node->parent->left == node) node->parent->left = child;
        else node->parent->right = child;

        if (tree->leftmost == node) {
            if (node->right == nullptr) {
                tree->leftmost = node->parent;
            } else {
                BnetRbNode* m = child;
                while (m->left != nullptr) m = m->left;
                tree->leftmost = m;
            }
        }
        if (tree->rightmost == node) {
            if (node->left == nullptr) {
                tree->rightmost = node->parent;
            } else {
                BnetRbNode* m = child;
                while (m->right != nullptr) m = m->right;
                tree->rightmost = m;
            }
        }
    }

    if (node->color == 1) {
        bnet_rb_rebalance_erase_14036f040(tree);
    }
    if (node->value != nullptr) {
        (*static_cast<BnetValVtbl**>(node->value))->destroy(node->value, 1);
    }
    w57a_SMemFree(node, g_bnet_rb_tag, -6);
    --tree->size;
    return next;
}

// 0x14226A4B0 (real 0x14226B0B0, 419B)
BnetResultObj* bnet_unwrap_or_make_result(const BnetResultObj* src, BnetResultObj* dst) {
    if (src->isErr != 0) {
        BnetResultObj tmp = {};
        bnet_res_copy_142266e40(&tmp, src);
        bnet_res_copy_142266e40(dst, &tmp);
        if (tmp.isErr != 0) {
            bnet_str_free(&tmp.msg, g_bnet_str_tag, w57a_SMemFree);
        } else {
            bnet_shared_dec(tmp.ctrl);
        }
        return dst;
    }

    BnetStr msgCopy = {};
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&msgCopy), src->msg.data, src->msg.size);
    BnetResultObj built = {};
    bnet_res_build_142264860(&built, &msgCopy);
    bnet_str_free(&msgCopy, g_bnet_str_tag, w57a_SMemFree);
    bnet_res_copy_142266e40(dst, &built);
    if (built.isErr != 0) {
        bnet_str_free(&built.msg, g_bnet_str_tag, w57a_SMemFree);
    } else {
        bnet_shared_dec(built.ctrl);
    }
    return dst;
}
