// Build-Packages/bnl_scene/3.2.1/source/shared/MessageSerializer.cpp
// Rebuilt 1-to-1 from 0x142280140 (623B)

#include "wow/world.h"
#include <cstdint>

namespace wow {

struct JsonKeyVal {
    u32 kind;       // +0x00
    u32 pad04;
    u64 ptrAndTag;  // +0x08
    u16 typeTag;    // +0x10
    u8 pad12[0x06];
};

struct JsonSlot {
    u8 key[0x10];
    u32 intVal;
    u8 pad14[0x0C];
};

struct TactLogBuf {
    u64 pad00;
    const char* fmt;
    char* cur;
    u64 cap;
    u64 pad20;
    i32 level;
    i32 line;
    const char* file;
    char storage[0x200];
};

struct MsgSinkVtbl {
    u64 pad00;
    void (*onEvent)(void* self, const u32* second, const u32* first); // +0x08
};

struct MsgSinkObj {
    const MsgSinkVtbl* vtbl;
};

struct MsgSerializerState {
    u8 pad00[0x378];
    u64 taggedSink; // +0x378
};

extern "C" {
std::uint8_t* w97p_map_find_1402874f0(const void* _p0, const void* _p1); // 0x1402880F0
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
}

static const char* kMsgSerFile = "MessageSerializer.cpp";
static const char* kKeyFirst = "width";
static const char* kKeySecond = "height";
static JsonSlot g_emptyJsonSlot = {};

static JsonKeyVal MakeStringKey(const char* name, u32 len) {
    JsonKeyVal key = {};
    key.kind = len;
    key.ptrAndTag = reinterpret_cast<u64>(name) & 0x0000FFFFFFFFFFFFULL;
    key.typeTag = 0x0405;
    return key;
}

static const u8* JsonObjectEnd(const JsonKeyVal* obj) {
    const u64 base = obj->ptrAndTag & 0x0000FFFFFFFFFFFFULL;
    return reinterpret_cast<const u8*>(base + (static_cast<u64>(obj->kind) << 5));
}

// 0x142280140 (623B) - MsgSerDispatchPair_142280140
void MsgSerDispatchPair_142280140(MsgSerializerState* self, const JsonKeyVal* doc) {
    const u8* endPtr = JsonObjectEnd(doc);

    JsonKeyVal keyW = MakeStringKey(kKeySecond, 7);
    const u8* hitW = w97p_map_find_1402874f0(doc, &keyW);
    if (hitW == endPtr) {
        TactLogBuf log = {};
        log.fmt = "missing height field";
        log.cur = log.storage;
        log.cap = 0x200;
        log.level = 4;
        log.file = kMsgSerFile;
        w57b_LogBegin(&log, kMsgSerFile, 0x2D3);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return;
    }

    JsonKeyVal keyH = MakeStringKey(kKeyFirst, 5);
    const u8* hitH = w97p_map_find_1402874f0(doc, &keyH);
    if (hitH == endPtr) {
        TactLogBuf log = {};
        log.fmt = "missing width field";
        log.cur = log.storage;
        log.cap = 0x200;
        log.level = 4;
        log.file = kMsgSerFile;
        w57b_LogBegin(&log, kMsgSerFile, 0x2D3);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return;
    }

    const u8* foundW = w97p_map_find_1402874f0(doc, &keyH);
    const u32 valFirst = (foundW != endPtr)
        ? reinterpret_cast<const JsonSlot*>(foundW)->intVal
        : (g_emptyJsonSlot = {}, g_emptyJsonSlot.intVal);

    const u8* endAfter = JsonObjectEnd(doc);
    const u8* foundH = w97p_map_find_1402874f0(doc, &keyW);
    const u32 valSecond = (foundH != endAfter)
        ? reinterpret_cast<const JsonSlot*>(foundH)->intVal
        : (g_emptyJsonSlot = {}, g_emptyJsonSlot.intVal);

    u64 sinkVal = self->taggedSink;
    MsgSinkObj* sink = (sinkVal & 1u)
        ? reinterpret_cast<MsgSinkObj*>(sinkVal & ~1ULL)
        : reinterpret_cast<MsgSinkObj*>(&self->taggedSink);
    sink->vtbl->onEvent(sink, &valSecond, &valFirst);
}

} // namespace wow
