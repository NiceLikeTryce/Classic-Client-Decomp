#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

struct JsonTypeMeta {
    uint8_t pad[12];
    int32_t stride;
    uint8_t pad2[16];
};

struct JsonFieldDesc {
    const char* name;
    uint32_t typeId;
    int32_t offsetOrCount;
    int32_t metaIdx;
    int32_t kind;
};

struct JsonWriter {
    void* stream;
    int32_t depth;
    char indent[16];
};

extern "C" {
void __cdecl fn_14241CBC0(void* stream, const char* fmt, ...);
void __fastcall fn_140500610(void* dst, int val, size_t len);
void __fastcall fn_1423E4470(JsonWriter* w);
void __fastcall fn_1423E4370(JsonWriter* w);
void __fastcall fn_1423E5630(JsonWriter* w, const void* data);
extern const JsonTypeMeta g_jsonTypeMetas[];
}

static void SetIndent(JsonWriter* w, int32_t depth) {
    w->depth = depth;
    int32_t n = (depth < 15) ? depth : 15;
    if (n > 0) {
        fn_140500610(w->indent, '\t', static_cast<size_t>(n));
    }
    w->indent[n] = '\0';
}

// 0x1423E4F20 (1796B) - DataJsonSerializeStruct
void __fastcall DataJsonSerializeStruct(JsonWriter* w, const uint8_t* baseObj, const uint8_t* fieldPtr, const JsonFieldDesc* desc, char emitKey) {
    if (emitKey) {
        fn_14241CBC0(w->stream, "%s\"%s\": ", w->indent, desc->name);
    }

    int32_t kind = desc->kind;
    if (kind == 1 || kind == 2) {
        int32_t count = *reinterpret_cast<const int32_t*>(baseObj + desc->offsetOrCount);
        if (!count) {
            fn_14241CBC0(w->stream, "null");
            return;
        }
        fn_14241CBC0(w->stream, "\n%s[\n", w->indent);
        SetIndent(w, w->depth + 1);
        JsonFieldDesc elemDesc = {desc->name, desc->typeId, static_cast<int32_t>(desc->metaIdx), 0, 0};
        int32_t stride = g_jsonTypeMetas[desc->metaIdx].stride;
        const uint8_t* arr = *reinterpret_cast<const uint8_t* const*>(fieldPtr);
        for (int32_t i = 0; i < count; ++i) {
            DataJsonSerializeStruct(w, fieldPtr, arr + static_cast<int64_t>(i) * stride, &elemDesc, 0);
            fn_14241CBC0(w->stream, (i < count - 1) ? ",\n" : "\n");
        }
        SetIndent(w, w->depth - 1);
        fn_14241CBC0(w->stream, "%s]", w->indent);
        return;
    }

    if (kind == 3) {
        int32_t count = desc->offsetOrCount;
        fn_14241CBC0(w->stream, "\n%s[\n", w->indent);
        fn_1423E4470(w);
        JsonFieldDesc elemDesc = {desc->name, desc->typeId, static_cast<int32_t>(desc->metaIdx), 0, 0};
        int32_t stride = g_jsonTypeMetas[desc->metaIdx].stride;
        for (int32_t i = 0; i < count; ++i) {
            DataJsonSerializeStruct(w, fieldPtr, fieldPtr + static_cast<int64_t>(i) * stride, &elemDesc, 0);
            fn_14241CBC0(w->stream, (i < count - 1) ? ",\n" : "\n");
        }
        fn_1423E4370(w);
        fn_14241CBC0(w->stream, "%s]", w->indent);
        return;
    }

    if (kind == 4) {
        int32_t count = *reinterpret_cast<const int32_t*>(fieldPtr + 12);
        if (!count) {
            fn_14241CBC0(w->stream, "null");
            return;
        }
        fn_14241CBC0(w->stream, "\n%s[\n", w->indent);
        fn_1423E4470(w);
        JsonFieldDesc elemDesc = {desc->name, desc->typeId, static_cast<int32_t>(desc->metaIdx), 0, 0};
        int32_t stride = g_jsonTypeMetas[desc->metaIdx].stride;
        const uint8_t* arr = *reinterpret_cast<const uint8_t* const*>(fieldPtr);
        for (int32_t i = 0; i < count; ++i) {
            DataJsonSerializeStruct(w, fieldPtr, arr + static_cast<int64_t>(i) * stride, &elemDesc, 0);
            fn_14241CBC0(w->stream, (i < count - 1) ? ",\n" : "\n");
        }
        fn_1423E4370(w);
        fn_14241CBC0(w->stream, "%s]", w->indent);
        return;
    }

    if (kind == 5) {
        fn_14241CBC0(w->stream, "\n%s{\n", w->indent);
        fn_1423E4470(w);
        int32_t count = *reinterpret_cast<const int32_t*>(fieldPtr + 8);
        fn_14241CBC0(w->stream, "%s\"count\": %d,\n", w->indent, count);
        fn_14241CBC0(w->stream, "%s\"ceiling\": %d,\n", w->indent, *reinterpret_cast<const int32_t*>(fieldPtr + 16));
        fn_14241CBC0(w->stream, "%s\"freeList\": %d,\n", w->indent, *reinterpret_cast<const int32_t*>(fieldPtr + 20));
        if (count <= 0) {
            fn_14241CBC0(w->stream, "%s\"data\": null\n", w->indent);
        } else {
            fn_14241CBC0(w->stream, "%s\"data\":\n%s[\n", w->indent, w->indent);
            fn_1423E4470(w);
            JsonFieldDesc elemDesc = {desc->name, desc->typeId, static_cast<int32_t>(desc->metaIdx), 0, 0};
            int32_t stride = g_jsonTypeMetas[desc->metaIdx].stride;
            int32_t cap = *reinterpret_cast<const int32_t*>(fieldPtr + 12);
            const uint8_t* arr = *reinterpret_cast<const uint8_t* const*>(fieldPtr);
            for (int32_t i = 0; i < cap; ++i) {
                DataJsonSerializeStruct(w, fieldPtr, arr + static_cast<int64_t>(i) * stride, &elemDesc, 0);
                fn_14241CBC0(w->stream, (i < cap - 1) ? ",\n" : "\n");
            }
            fn_1423E4370(w);
            fn_14241CBC0(w->stream, "%s]\n", w->indent);
        }
        fn_1423E4370(w);
        fn_14241CBC0(w->stream, "%s}", w->indent);
        return;
    }

    switch (desc->metaIdx) {
        case 1:
            fn_14241CBC0(w->stream, "%s", fieldPtr[0] ? "true" : "false");
            break;
        case 2:
            fn_14241CBC0(w->stream, "%d", static_cast<int8_t>(fieldPtr[0]));
            break;
        case 3:
            fn_14241CBC0(w->stream, "%d", *reinterpret_cast<const int16_t*>(fieldPtr));
            break;
        case 4:
            fn_14241CBC0(w->stream, "%d", *reinterpret_cast<const int32_t*>(fieldPtr));
            break;
        case 5:
            fn_14241CBC0(w->stream, "%u", fieldPtr[0]);
            break;
        case 6:
            fn_14241CBC0(w->stream, "%u", *reinterpret_cast<const uint16_t*>(fieldPtr));
            break;
        case 7:
            fn_14241CBC0(w->stream, "%u", *reinterpret_cast<const uint32_t*>(fieldPtr));
            break;
        case 8:
            fn_14241CBC0(w->stream, "\"%#llx\"", *reinterpret_cast<const uint64_t*>(fieldPtr));
            break;
        case 9:
            fn_14241CBC0(w->stream, "%.9g", *reinterpret_cast<const float*>(fieldPtr));
            break;
        case 10: {
            const float* f = reinterpret_cast<const float*>(fieldPtr);
            fn_14241CBC0(w->stream, "\"%.9g %.9g %.9g %.9g\"", f[0], f[1], f[2], f[3]);
            break;
        }
        case 11: {
            const float* f = reinterpret_cast<const float*>(fieldPtr);
            fn_14241CBC0(w->stream, "\"%.9g %.9g %.9g %.9g %.9g %.9g\"", f[0], f[1], f[2], f[4], f[5], f[6]);
            break;
        }
        case 12:
            fn_14241CBC0(w->stream, "\"%s\"", reinterpret_cast<const char*>(fieldPtr));
            break;
        default:
            fn_1423E5630(w, fieldPtr);
            break;
    }
}
