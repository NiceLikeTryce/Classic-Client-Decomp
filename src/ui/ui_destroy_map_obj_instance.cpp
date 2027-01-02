#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
void sub_14020A260(void* ptr, size_t size);
void sub_141B2DEB0(void* obj);
}

namespace {

struct MapObjExtraData {
    uint8_t pad00[0x30];
    void* bufA;
    uint8_t pad38[0x08];
    int64_t flagA;
    void* bufB;
    uint8_t pad50[0x08];
    int64_t flagB;
};

struct MapObjInst {
    uint8_t pad00[0x10B8];
    MapObjExtraData* extra;
};

struct MapObjVec {
    MapObjInst** data;
    uint64_t count;
};

} // namespace

// 0x141aa4e70 (332B) - ui_destroy_map_obj_instance
void ui_destroy_map_obj_instance(MapObjVec* vec, MapObjInst** slot) {
    MapObjInst* inst = *slot;
    MapObjExtraData* extra = inst->extra;
    if (extra != nullptr) {
        if (extra->flagB >= 0) {
            sub_14020B190(extra->bufB, ".I", -6, 0);
            extra->bufB = nullptr;
        }
        if (extra->flagA >= 0) {
            sub_14020B190(extra->bufA, ".I", -6, 0);
            extra->bufA = nullptr;
        }
        sub_14020A260(extra, 0x60);
        (*slot)->extra = nullptr;
    }

    MapObjInst** begin = vec->data;
    MapObjInst** end = begin + vec->count;
    MapObjInst** write = begin;
    for (MapObjInst** it = begin; it != end; ++it) {
        if (*it != *slot) {
            *write++ = *it;
        }
    }
    if (write != end) {
        vec->count = static_cast<uint64_t>(write - begin);
    }

    MapObjInst* toFree = *slot;
    if (toFree != nullptr) {
        sub_141B2DEB0(toFree);
        sub_14020A260(toFree, 0x1438);
    }
    *slot = nullptr;
}
