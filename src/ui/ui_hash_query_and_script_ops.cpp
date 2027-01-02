#include "wow/ui.h"

#include <cstdint>

struct Db2TableMeta;

extern "C" {
char g_va_1431716bc; // 0x1431716bc
char g_va_142cca140; // 0x142cca140
char g_va_1425e1a15; // 0x1425e1a15
char g_va_142bbf238; // 0x142bbf238
char g_va_142bbf240; // 0x142bbf240
char g_va_142bbf248; // 0x142bbf248
char g_va_142bbf258; // 0x142bbf258
char g_va_142c1d848; // 0x142c1d848
char g_va_142bbaff0; // 0x142bbaff0
char g_va_142be49a0; // 0x142be49a0
char g_va_142c4e930; // 0x142c4e930
char g_va_143171d68; // 0x143171d68
char g_va_1431c1680; // 0x1431c1680
char g_va_1431c1684; // 0x1431c1684
char g_va_1431c17e0; // 0x1431c17e0
char g_va_142c39a20; // 0x142c39a20

void* sub_1416B4720(void);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outRow);
void sub_1415D8E00(uint32_t code, const char* text);
void sub_141098C00(uint64_t a1, uint32_t a2);
void* sub_141933DF0(void);
void* sub_141924430(void* mgr, uint64_t a2, uint32_t a3);
void* sub_141921360(void* mgr, void* outVal, uint64_t a3, void* entry);
void sub_140D41B60(void* dst, void* src);
void sub_140D426E0(void* obj);
void sub_140A211E0(void* map, void* outIter, const uint32_t* key);
void sub_14020B190(void* ptr, const char* tag, int32_t line, int32_t flags);
void sub_14020A260(void* ptr, uint64_t size);
void* sub_1417ECA70(void);
void sub_1418E9050(void* mgr, uint32_t id);
void sub_1418E5730(void* map, void* outVal, void* a3, void* keyPair);
void sub_1401FEB10(void* str, uint64_t reserve);
void* sub_141FBC900(void* mgr, void* outStr, uint32_t mode, void* outVal, void* tree);
void sub_141FA4460(void* owner, void* str);
void sub_141F91F30(void* treeRoot, void* child);
void* sub_141268AF0(void);
void w91b_lua_pushbool_14058f940(void* L, int32_t val);
void sub_1415D5EA0(void* ctx, uint32_t flag);
uint8_t sub_14168D600(uint32_t kind);
void sub_1418C1FF0(void);
void sub_14109BAF0(uint32_t mode, uint32_t param);
void sub_140A7F160(void* scope);
void sub_140A85480(void* scope);
void sub_1402BCD10(void* scope);
}

namespace {

struct AreaObj {
    uint8_t pad00[0x190];
    uint32_t flags;
    uint32_t areaId;
};

struct HashNodeU32 {
    HashNodeU32* next;
    uint32_t key;
};

struct QueryReq {
    uint64_t objId;
    uint32_t reqId;
};

struct OffsetChild {
    using DispatchFn = void (*)(OffsetChild*, uint64_t, uint64_t, uint64_t);
    DispatchFn* vtbl;
};

struct RangeWrapper {
    uint8_t pad00[0x08];
    OffsetChild* child;
    uint8_t pad10[0x80];
    uint64_t start;
    uint64_t total;
    uint8_t padA0[0x08];
    uint64_t split;
    uint64_t delta;
};

struct RbStringPairNode {
    RbStringPairNode* left;
    RbStringPairNode* right;
    RbStringPairNode* parent;
    uint8_t pad18[0x08];
    char* keyData;
    uint64_t keyLen;
    int64_t keyCap;
    uint8_t pad38[0x10];
    char* valData;
    uint64_t valLen;
    int64_t valCap;
};

struct BlzTempStr {
    char* data;
    uint64_t len;
    uint64_t capFlags;
    char inlineBuf[0x10];
};

struct LocalTreeMap {
    RbStringPairNode* root;
    RbStringPairNode* tail;
    uint64_t pad10;
    uint64_t count;
    BlzTempStr scratch;
};

struct UnitFlagHolder {
    uint8_t pad00[0x32];
    uint8_t stateByte;
};

struct PlayerUiCtx {
    uint8_t pad00[0xe9a0];
    UnitFlagHolder* flagsObj;
};

struct ModeScope {
    uint8_t pad00[0x20];
    uint32_t* outValue;
    uint8_t pad28[0x08];
};

struct FriendEntry {
    uint8_t pad00[0x08];
    char* nameData;
    uint64_t nameLen;
    int64_t nameCap;
    uint8_t pad20[0x10];
};

struct FriendVec {
    FriendEntry* data;
    uint64_t count;
    int64_t cap;
};

struct KeyStatePair {
    uint32_t key;
    uint8_t active;
};

static uint64_t mix_hash_u32(uint32_t v) {
    uint64_t x = static_cast<uint64_t>(v) * 0xff51afd7ed558ccdULL;
    x ^= (x >> 33);
    x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= (x >> 33);
    return x;
}

} // namespace

// 0x1415ef8b0 (478B) - sub_1415EF8B0
void sub_1415EF8B0(void) {
    auto* area = static_cast<const AreaObj*>(sub_1416B4720());
    int32_t id = (area != nullptr && ((area->flags >> 1) & 1) == 0)
        ? static_cast<int32_t>(area->areaId)
        : *reinterpret_cast<const int32_t*>(&g_va_1431716bc);
    void* outRow = nullptr;
    uint8_t* row = sub_1408638B0(&g_va_142cca140, id, 0, &outRow);
    if (row != nullptr) {
        int32_t offset = *reinterpret_cast<const int32_t*>(row);
        const char* text = (offset == 0) ? &g_va_1425e1a15 : reinterpret_cast<const char*>(row + offset);
        sub_1415D8E00(0x235, text);
    }
}

// 0x14192c450 (466B) - sub_14192C450
void sub_14192C450(void* unused1, void* unused2, void* reqPtr, uint32_t status) {
    (void)unused1;
    (void)unused2;
    auto* req = static_cast<QueryReq*>(reqPtr);
    if (status == 0) {
        sub_141098C00(req->objId, req->reqId);
        void* mgr = sub_141933DF0();
        void* entry = sub_141924430(mgr, req->objId, req->reqId);
        if (entry != nullptr) {
            uint8_t valBuf[0x200];
            uint8_t dstBuf[0x1f0];
            void* filled = sub_141921360(mgr, valBuf, req->objId, entry);
            sub_140D41B60(dstBuf, filled);
            sub_140D426E0(valBuf);
            sub_140D426E0(dstBuf);
        }
    } else if (status == 1) {
        uint8_t iterBuf[0x20];
        uint32_t key = req->reqId;
        sub_140A211E0(&g_va_142bbf258, iterBuf, &key);
    }

    auto** buckets = *reinterpret_cast<HashNodeU32***>(&g_va_142bbf240);
    if (buckets != nullptr) {
        uint64_t cap = *reinterpret_cast<const uint64_t*>(&g_va_142bbf238);
        uint64_t idx = mix_hash_u32(req->reqId) & (cap - 1);
        HashNodeU32** link = &buckets[idx];
        while (*link != nullptr && (*link)->key != req->reqId) {
            link = &(*link)->next;
        }
        if (*link != nullptr) {
            HashNodeU32* dead = *link;
            HashNodeU32* next = dead->next;
            sub_14020B190(dead, &g_va_142c1d848, -6, 0);
            *link = next;
            --(*reinterpret_cast<uint64_t*>(&g_va_142bbf248));
        }
    }
    sub_14020A260(req, 0x10);
}

// 0x1418df3e0 (461B) - sub_1418DF3E0
void sub_1418DF3E0(void* unused1, void* unused2, const uint32_t* idPtr) {
    (void)unused1;
    (void)unused2;
    uint32_t id = *idPtr;
    void* mgr = sub_1417ECA70();
    sub_1418E9050(mgr, id);
}

// 0x141fc65d0 (461B) - sub_141FC65D0
void sub_141FC65D0(void* wrapperPtr) {
    auto* wrap = static_cast<RangeWrapper*>(wrapperPtr);
    uint64_t start = wrap->start + wrap->delta;
    uint64_t len = wrap->split - wrap->delta;
    uint64_t remain = wrap->total - wrap->split;
    using Fn = void (*)(OffsetChild*, uint64_t, uint64_t, uint64_t);
    auto fn = reinterpret_cast<Fn>(wrap->child->vtbl[0x50 / sizeof(void*)]);
    fn(wrap->child, start, len, remain);
}

// 0x1417ec4a0 (414B) - sub_1417EC4A0
void* sub_1417EC4A0(void* outVal, uint32_t key, void* arg3) {
    KeyStatePair pair{key, 1};
    sub_1418E5730(&g_va_142bbaff0, outVal, arg3, &pair);
    return outVal;
}

// 0x141f9d570 (413B) - sub_141F9D570
void sub_141F9D570(void* ctxPtr) {
    auto* owner = reinterpret_cast<uint8_t**>(ctxPtr)[1];
    LocalTreeMap map{};
    map.scratch.data = map.scratch.inlineBuf;
    map.scratch.len = 0;
    map.scratch.capFlags = 0x800000000000000fULL;
    map.scratch.inlineBuf[0] = 0;
    sub_1401FEB10(&map.scratch, 0);
    map.scratch.data[0] = 0;
    map.scratch.len = 0;

    BlzTempStr outStr{};
    void* strPtr = sub_141FBC900(owner + 0x680, &outStr, 2, &map.scratch.data, &map);
    sub_141FA4460(owner, strPtr);
    if ((outStr.capFlags & 0x8000000000000000ULL) == 0) {
        sub_14020B190(outStr.data, &g_va_142be49a0, -6, 0);
    }

    RbStringPairNode* node = map.root;
    while (node != nullptr) {
        sub_141F91F30(&map.root, node->right);
        RbStringPairNode* parent = node->parent;
        if (node->valCap >= 0) {
            sub_14020B190(node->valData, &g_va_142be49a0, -6, 0);
        }
        if (node->keyCap >= 0) {
            sub_14020B190(node->keyData, &g_va_142be49a0, -6, 0);
        }
        sub_14020B190(node, &g_va_142c4e930, -6, 0);
        node = parent;
    }
}

// 0x1415c7070 (384B) - sub_1415C7070
int32_t sub_1415C7070(void* luaState) {
    auto* ctx = static_cast<PlayerUiCtx*>(sub_141268AF0());
    int32_t active = (ctx != nullptr && (ctx->flagsObj->stateByte & 1) != 0) ? 1 : 0;
    w91b_lua_pushbool_14058f940(luaState, active);
    return 1;
}

// 0x1415c00b0 (368B) - sub_1415C00B0
int32_t sub_1415C00B0(void) {
    sub_1415D5EA0(&g_va_143171d68, 1);
    return 0;
}

// 0x141819e40 (368B) - sub_141819E40
void sub_141819E40(uint32_t mode) {
    if (sub_14168D600(7) == 0) {
        return;
    }
    if (mode == 0) {
        sub_1418C1FF0();
    }
    uint32_t* curMode = reinterpret_cast<uint32_t*>(&g_va_1431c1680);
    if (*curMode == mode) {
        return;
    }
    *curMode = mode;
    sub_14109BAF0(mode, *reinterpret_cast<const uint32_t*>(&g_va_1431c1684));
    ModeScope scope{};
    if (mode != 0) {
        sub_140A7F160(&scope);
        *scope.outValue = *reinterpret_cast<const uint32_t*>(&g_va_1431c17e0);
    } else {
        sub_140A85480(&scope);
    }
    sub_1402BCD10(&scope);
}

// 0x14193d060 (368B) - sub_14193D060
void sub_14193D060(void* vecPtr) {
    auto* vec = static_cast<FriendVec*>(vecPtr);
    for (uint64_t i = 0; i < vec->count; ++i) {
        if (vec->data[i].nameCap >= 0) {
            sub_14020B190(vec->data[i].nameData, &g_va_142be49a0, -6, 0);
        }
    }
    if (vec->cap >= 0) {
        sub_14020B190(vec->data, &g_va_142c39a20, -6, 0);
        vec->data = nullptr;
    }
}
