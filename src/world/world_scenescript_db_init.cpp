// Build/src/DB/DBClient/AutoCode/SceneScriptTextRec_C.cpp
// Rebuilt 1-to-1 from 0x1401A29C0 (307B)

#include "wow/world.h"
#include <cstdint>

namespace wow {

struct BaseModelDbCacheObj {
    const void* vtbl;   // +0x00
    u32 recordSize;     // +0x08
    u32 pad0C;
    void* ptr10;        // +0x10
    void* ptr18;        // +0x18
    const void* schema; // +0x20
    i32 tableId;        // +0x28
    u32 pad2C;
    void* ptr30;        // +0x30
};
static_assert(sizeof(BaseModelDbCacheObj) == 0x38, "BaseModelDbCacheObj size mismatch");

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
int atexit(void (*fn)()); // 0x1404FE934
void w95a_conv_reg_140884dc0(void* tbl, void* desc); // 0x140884DC0
i32 BaseModelDbRegister(BaseModelDbCacheObj* obj, u32 recordSize, u32 bucketHint, const void* schema, u32 flags, u8 isClientOnly); // 0x1411F7A50
void w92b_pool_base_init_1411f8980(void* entry); // 0x1411F8980
}

static const char* kDbFile = "SceneScriptTextRec_C.cpp";
static const char* g_sceneScriptConvName = nullptr;
static u8 g_sceneScriptConvTbl[16] = {};
static u64 g_sceneScriptMeta = 0;
static float g_sceneScriptScale = 0.0f;
static u64 g_sceneScriptPtrA = 0;
static u64 g_sceneScriptPtrB = 0;
static BaseModelDbCacheObj* g_sceneScriptDb = nullptr;

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static void SceneScriptDbCleanup() {
    g_sceneScriptDb = nullptr;
}

// 0x1401A29C0 (307B) - SceneScriptTextDbInit_1401A29C0
int SceneScriptTextDbInit_1401A29C0() {
    w95a_conv_reg_140884dc0(&g_sceneScriptConvName, g_sceneScriptConvTbl);
    g_sceneScriptConvName = "SpellPower";
    g_sceneScriptScale = 1.0f;
    g_sceneScriptMeta = 8;
    g_sceneScriptPtrA = 0;
    g_sceneScriptPtrB = 0;

    BaseModelDbCacheObj* db = static_cast<BaseModelDbCacheObj*>(
        w57a_AllocTagged(sizeof(BaseModelDbCacheObj), 0x24u, kDbFile, HashTag(kDbFile + 1), 0x1E, 0));
    *db = {};
    w92b_pool_base_init_1411f8980(db);
    db->tableId = -1;
    db->recordSize = 0x28u;
    db->schema = kDbFile;
    db->tableId = BaseModelDbRegister(db, 0x28u, 0x20u, kDbFile, 0x24u, 0);
    db->ptr30 = nullptr;
    g_sceneScriptDb = db;
    return atexit(SceneScriptDbCleanup);
}

} // namespace wow
