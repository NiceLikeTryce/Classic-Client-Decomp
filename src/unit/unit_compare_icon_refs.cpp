#include "wow/unit.h"

namespace {

struct IconKey16 {
    uint64_t low;
    uint64_t high;
};

struct IconPayloadObject {
    uint8_t pad00[0xD0];
    const void* rawPath;
    uint8_t padD8[0x20];
    int32_t fileDataId;
};

struct IconRef {
    int32_t kind;
    uint32_t pad04;
    union {
        IconPayloadObject* obj;
        char text[8];
        int32_t fileDataId;
    } value;
};

} // namespace

// 0x1405AC600
extern "C" bool sub_1405AC600(int32_t fileDataId, IconKey16* outKey, uint32_t flags);
// 0x1405AC660
extern "C" bool sub_1405AC660(const void* path, IconKey16* outKey, uint32_t flags);

namespace {

static inline bool ResolveIconKey(const IconRef* ref, IconKey16* outKey) {
    if (ref->kind == 0) {
        IconPayloadObject* obj = ref->value.obj;
        if (obj->fileDataId != 0) {
            return sub_1405AC600(obj->fileDataId, outKey, 0);
        }
        return sub_1405AC660(obj->rawPath, outKey, 0);
    }
    if (ref->kind == 1) {
        return sub_1405AC660(&ref->value.text[0], outKey, 0);
    }
    if (ref->kind == 2) {
        return sub_1405AC600(ref->value.fileDataId, outKey, 0);
    }
    return false;
}

} // namespace

// 0x1414c4260 (255B) - unit_compare_icon_refs
extern "C" bool sub_1414C4260(const IconRef* left, const IconRef* right) {
    IconKey16 keyLeft = {};
    if (!ResolveIconKey(left, &keyLeft)) {
        return false;
    }
    IconKey16 keyRight = {};
    if (!ResolveIconKey(right, &keyRight)) {
        return false;
    }
    return keyLeft.low == keyRight.low && keyLeft.high == keyRight.high;
}
