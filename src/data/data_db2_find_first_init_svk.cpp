// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x142376610 (541B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

struct SvkIter;
struct SvkIterVtbl {
    u64 pad00[5];
    void* (*getRecord)(SvkIter* self, const void* cursor); // +0x28
    u64 pad30;
    void (*next)(SvkIter* self, void* cursor);             // +0x38
};

struct SvkIter {
    const SvkIterVtbl* vtbl;
};

struct SvkBuf {
    i32 sentinel;
    i32 key;
    u8* data;
    u64 size;
    u64 capAndFlag;
    u8 inlineBuf[0x400];
};

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void db2_range_copy_140238650(const void* src, void* dst); // 0x140239250
u32 db2_w5_cu32_1410b72f0(const void* r); // 0x1410B72F0
u8 w94f_svk_isinit_142375f10(void* rec); // 0x142375F10
}

static const char* kGameWorldFile = "WoW\\Source\\WowClient\\WowClient_GameWorld.cpp";

static void FreeSvkBuf(SvkBuf* buf) {
    if (static_cast<std::int64_t>(buf->capAndFlag) >= 0) {
        w57a_SMemFree(buf->data, kGameWorldFile, 0xFF);
        buf->data = nullptr;
    }
}

// 0x142376610 (541B) - Db2FindFirstInitSvkValue_142376610
u32 Db2FindFirstInitSvkValue_142376610(u32 groupKey) {
    struct SvkQueryBuf {
        i32 sentinel;
        u32 key;
        u8* data;
        u64 size;
        u64 capAndFlag;
        u8 inlineBuf[0x400];
        void* iterPtr;
    };
    SvkQueryBuf query = {};
    query.sentinel = -1;
    query.key = groupKey;
    query.capAndFlag = 0x8000000000000400ULL;

    SvkQueryBuf cur = {};
    db2_range_copy_140238650(&query, &cur);

    SvkBuf endBuf = {};
    endBuf.sentinel = -1;
    endBuf.key = -1;
    endBuf.data = endBuf.inlineBuf;
    endBuf.capAndFlag = 0x8000000000000400ULL;

    u32 result = 0;
    if (cur.sentinel != -1) {
        SvkIter* iter = reinterpret_cast<SvkIter*>(query.iterPtr);
        while (cur.sentinel != endBuf.sentinel) {
            void* rec = iter->vtbl->getRecord(iter, &cur);
            if (w94f_svk_isinit_142375f10(rec)) {
                result = db2_w5_cu32_1410b72f0(rec);
                break;
            }
            iter->vtbl->next(iter, &cur);
        }
    }

    FreeSvkBuf(&endBuf);
    FreeSvkBuf(reinterpret_cast<SvkBuf*>(&cur));
    FreeSvkBuf(reinterpret_cast<SvkBuf*>(&query));
    return result;
}

} // namespace wow
