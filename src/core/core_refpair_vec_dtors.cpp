#include "wow/core.h"
#include <cstdint>

struct CoreRefObj_Fam045 { void (**vtbl)(CoreRefObj_Fam045*); };
struct CoreRefPair_Fam045 { std::uint64_t key; CoreRefObj_Fam045* obj; };
struct CoreRefVec_Fam045 { CoreRefPair_Fam045* data; std::uint64_t size; std::int64_t capAndInlineFlag; };

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern const char g_coreRefVecTag_142BE8B80[]; // 0x142BE8B80
extern const char g_coreRefVecTag_142BE8B20[]; // 0x142BE8B20
extern const char g_coreRefVecTag_142BE8BD0[]; // 0x142BE8BD0
extern const char g_coreRefVecTag_142BE8AC0[]; // 0x142BE8AC0

// 0x1403F3420 (128B)
void CoreRefVec_ReleaseAndFree_1403F3420(CoreRefVec_Fam045* vec) {
    for (std::uint64_t i = 0; i < vec->size; ++i) {
        CoreRefObj_Fam045* obj = vec->data[i].obj;
        if (obj != nullptr) {
            vec->data[i].obj = nullptr;
            obj->vtbl[2](obj);
        }
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_coreRefVecTag_142BE8B80, -6, 0);
        vec->data = nullptr;
    }
}

// 0x1403F34A0 (128B)
void CoreRefVec_ReleaseAndFree_1403F34A0(CoreRefVec_Fam045* vec) {
    for (std::uint64_t i = 0; i < vec->size; ++i) {
        CoreRefObj_Fam045* obj = vec->data[i].obj;
        if (obj != nullptr) {
            vec->data[i].obj = nullptr;
            obj->vtbl[2](obj);
        }
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_coreRefVecTag_142BE8B20, -6, 0);
        vec->data = nullptr;
    }
}

// 0x1403F3520 (128B)
void CoreRefVec_ReleaseAndFree_1403F3520(CoreRefVec_Fam045* vec) {
    for (std::uint64_t i = 0; i < vec->size; ++i) {
        CoreRefObj_Fam045* obj = vec->data[i].obj;
        if (obj != nullptr) {
            vec->data[i].obj = nullptr;
            obj->vtbl[2](obj);
        }
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_coreRefVecTag_142BE8BD0, -6, 0);
        vec->data = nullptr;
    }
}

// 0x1403F35A0 (128B)
void CoreRefVec_ReleaseAndFree_1403F35A0(CoreRefVec_Fam045* vec) {
    for (std::uint64_t i = 0; i < vec->size; ++i) {
        CoreRefObj_Fam045* obj = vec->data[i].obj;
        if (obj != nullptr) {
            vec->data[i].obj = nullptr;
            obj->vtbl[2](obj);
        }
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_coreRefVecTag_142BE8AC0, -6, 0);
        vec->data = nullptr;
    }
}
