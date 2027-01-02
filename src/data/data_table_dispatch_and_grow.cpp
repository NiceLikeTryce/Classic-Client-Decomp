#include "wow/data.h"
#include <cstdint>

struct DataNodeFlags {
    std::uint8_t pad00[0x2FA0];
    std::uint32_t flags; // +0x2FA0
};

struct DataEventHandler {
    void (**vtbl)(void* self, std::uint32_t ev, std::uint32_t kind, std::uint32_t ctxId, const void* argA, const void* argB);
};

struct DataGrowBuffer {
    std::uint32_t count;      // +0x00
    std::uint8_t pad04[0x1C];
    std::int32_t pendingMode; // +0x20
};

struct DataFindPair { std::uint8_t* node; std::uint64_t bucket; };

extern DataFindPair* DataMap_Find_1406F1070(void* map, DataFindPair* outPair, const void* key); // 0x1406F1070
extern void DataMap_Insert_1406F3E90(void* obj, const void* key, DataFindPair* pair); // 0x1406F3E90
extern void DataMap_Insert_1406F4ED0(void* obj, const void* key, DataFindPair* pair); // 0x1406F4ED0
extern void DataMap_Insert_1406F5FF0(void* obj, const void* key, DataFindPair* pair); // 0x1406F5FF0
extern void DataMap_Insert_14070EB60(void* obj, const void* key, DataFindPair* pair); // 0x14070EB60
extern void DataMap_Update_1406F4070(void* obj, const void* key); // 0x1406F4070
extern void DataMap_Update_1406F50B0(void* obj, const void* key); // 0x1406F50B0
extern void DataMap_Update_1406F61D0(void* obj, const void* key); // 0x1406F61D0
extern void DataMap_Update_14070ED40(void* obj, const void* key); // 0x14070ED40
struct DataSvcSinkHolder_Fam060;
extern DataSvcSinkHolder_Fam060* DataSvc_GetSink_141F50150(std::uint32_t id); // 0x141F50150
extern void DataGrowBuf_Expand_1406E4FC0(DataGrowBuffer* buf, std::uint32_t delta); // 0x1406E4FC0
extern void DataGrowBuf_Expand_141317E60(DataGrowBuffer* buf, std::uint32_t delta); // 0x141317E60
extern void DataGrowBuf_Expand_141317F70(DataGrowBuffer* buf, std::uint32_t delta); // 0x141317F70
extern void DataGrowBuf_Expand_1413183B0(DataGrowBuffer* buf, std::uint32_t delta); // 0x1413183B0
extern void DataGrowBuf_Flush_1406DC110(DataGrowBuffer* buf); // 0x1406DC110
extern void DataGrowBuf_Flush_14130EA10(DataGrowBuffer* buf); // 0x14130EA10
extern void DataGrowBuf_Flush_14130EB20(DataGrowBuffer* buf); // 0x14130EB20
extern void DataGrowBuf_Flush_14130EC30(DataGrowBuffer* buf); // 0x14130EC30
extern void DataGrowBuf_Flush_14130F0E0(DataGrowBuffer* buf); // 0x14130F0E0

// 0x1406F4230 (144B)
void DataMap_TouchOrInsert_1406F4230(std::uint8_t* obj, const void* key) {
    DataFindPair found{nullptr, 0};
    DataMap_Find_1406F1070(obj + 8, &found, key);
    if (found.node != nullptr) {
        auto* nf = reinterpret_cast<DataNodeFlags*>(found.node);
        if ((nf->flags & 1u) != 0u) {
            if ((nf->flags & 4u) != 0u) { nf->flags |= 8u; return; }
            DataMap_Update_1406F4070(obj, key);
            return;
        }
    }
    DataFindPair empty{nullptr, 0};
    DataMap_Insert_1406F3E90(obj, key, &empty);
}

// 0x1406F5270 (144B)
void DataMap_TouchOrInsert_1406F5270(std::uint8_t* obj, const void* key) {
    DataFindPair found{nullptr, 0};
    DataMap_Find_1406F1070(obj + 8, &found, key);
    if (found.node != nullptr) {
        auto* nf = reinterpret_cast<DataNodeFlags*>(found.node);
        if ((nf->flags & 1u) != 0u) {
            if ((nf->flags & 4u) != 0u) { nf->flags |= 8u; return; }
            DataMap_Update_1406F50B0(obj, key);
            return;
        }
    }
    DataFindPair empty{nullptr, 0};
    DataMap_Insert_1406F4ED0(obj, key, &empty);
}

// 0x1406F6390 (144B)
void DataMap_TouchOrInsert_1406F6390(std::uint8_t* obj, const void* key) {
    DataFindPair found{nullptr, 0};
    DataMap_Find_1406F1070(obj + 8, &found, key);
    if (found.node != nullptr) {
        auto* nf = reinterpret_cast<DataNodeFlags*>(found.node);
        if ((nf->flags & 1u) != 0u) {
            if ((nf->flags & 4u) != 0u) { nf->flags |= 8u; return; }
            DataMap_Update_1406F61D0(obj, key);
            return;
        }
    }
    DataFindPair empty{nullptr, 0};
    DataMap_Insert_1406F5FF0(obj, key, &empty);
}

// 0x14070EF00 (144B)
void DataMap_TouchOrInsert_14070EF00(std::uint8_t* obj, const void* key) {
    DataFindPair found{nullptr, 0};
    DataMap_Find_1406F1070(obj + 8, &found, key);
    if (found.node != nullptr) {
        auto* nf = reinterpret_cast<DataNodeFlags*>(found.node);
        if ((nf->flags & 1u) != 0u) {
            if ((nf->flags & 4u) != 0u) { nf->flags |= 8u; return; }
            DataMap_Update_14070ED40(obj, key);
            return;
        }
    }
    DataFindPair empty{nullptr, 0};
    DataMap_Insert_14070EB60(obj, key, &empty);
}

// 0x141F50800 (81B)
void DataEvent_Dispatch_141F50800(std::uint32_t id, const void* argA, const void* argB) {
    DataEventHandler* handler = reinterpret_cast<DataEventHandler*>(DataSvc_GetSink_141F50150(id));
    handler->vtbl[5](handler, 0x3FC1274Du, 6u, id, argA, argB);
}

// 0x141F510A0 (81B)
void DataEvent_Dispatch_141F510A0(std::uint32_t id, const void* argA, const void* argB) {
    DataEventHandler* handler = reinterpret_cast<DataEventHandler*>(DataSvc_GetSink_141F50150(id));
    handler->vtbl[5](handler, 0x62DA0891u, 30u, id, argA, argB);
}

// 0x141F51100 (81B)
void DataEvent_Dispatch_141F51100(std::uint32_t id, const void* argA, const void* argB) {
    DataEventHandler* handler = reinterpret_cast<DataEventHandler*>(DataSvc_GetSink_141F50150(id));
    handler->vtbl[5](handler, 0x62DA0891u, 37u, id, argA, argB);
}

// 0x141F51160 (81B)
void DataEvent_Dispatch_141F51160(std::uint32_t id, const void* argA, const void* argB) {
    DataEventHandler* handler = reinterpret_cast<DataEventHandler*>(DataSvc_GetSink_141F50150(id));
    handler->vtbl[5](handler, 0x62DA0891u, 35u, id, argA, argB);
}

// 0x141F511C0 (81B)
void DataEvent_Dispatch_141F511C0(std::uint32_t id, const void* argA, const void* argB) {
    DataEventHandler* handler = reinterpret_cast<DataEventHandler*>(DataSvc_GetSink_141F50150(id));
    handler->vtbl[5](handler, 0x62DA0891u, 31u, id, argA, argB);
}

// 0x141F51CB0 (81B)
void DataEvent_Dispatch_141F51CB0(std::uint32_t id, const void* argA, const void* argB) {
    DataEventHandler* handler = reinterpret_cast<DataEventHandler*>(DataSvc_GetSink_141F50150(id));
    handler->vtbl[5](handler, 0x71240E35u, 11u, id, argA, argB);
}

// 0x141F53DC0 (81B)
void DataEvent_Dispatch_141F53DC0(std::uint32_t id, const void* argA, const void* argB) {
    DataEventHandler* handler = reinterpret_cast<DataEventHandler*>(DataSvc_GetSink_141F50150(id));
    handler->vtbl[5](handler, 0xBBDA171Fu, 4u, id, argA, argB);
}

// 0x1406E7130 (113B)
void DataGrowBuf_SetCount_1406E7130(DataGrowBuffer* buf, std::uint32_t newCount) {
    if (buf->pendingMode != -1) {
        if (newCount <= 4u) { buf->pendingMode = static_cast<std::int32_t>(newCount); return; }
        DataGrowBuf_Flush_1406DC110(buf);
    }
    if (newCount > buf->count) {
        DataGrowBuf_Expand_1406E4FC0(buf, newCount - buf->count);
        buf->count = newCount;
    }
}

// 0x141319490 (113B)
void DataGrowBuf_SetCount_141319490(DataGrowBuffer* buf, std::uint32_t newCount) {
    if (buf->pendingMode != -1) {
        if (newCount <= 4u) { buf->pendingMode = static_cast<std::int32_t>(newCount); return; }
        DataGrowBuf_Flush_14130EA10(buf);
    }
    if (newCount > buf->count) {
        DataGrowBuf_Expand_141317E60(buf, newCount - buf->count);
        buf->count = newCount;
    }
}

// 0x141319510 (113B)
void DataGrowBuf_SetCount_141319510(DataGrowBuffer* buf, std::uint32_t newCount) {
    if (buf->pendingMode != -1) {
        if (newCount <= 4u) { buf->pendingMode = static_cast<std::int32_t>(newCount); return; }
        DataGrowBuf_Flush_14130EB20(buf);
    }
    if (newCount > buf->count) {
        DataGrowBuf_Expand_141317E60(buf, newCount - buf->count);
        buf->count = newCount;
    }
}

// 0x141319590 (113B)
void DataGrowBuf_SetCount_141319590(DataGrowBuffer* buf, std::uint32_t newCount) {
    if (buf->pendingMode != -1) {
        if (newCount <= 4u) { buf->pendingMode = static_cast<std::int32_t>(newCount); return; }
        DataGrowBuf_Flush_14130EC30(buf);
    }
    if (newCount > buf->count) {
        DataGrowBuf_Expand_141317F70(buf, newCount - buf->count);
        buf->count = newCount;
    }
}

// 0x141319880 (113B)
void DataGrowBuf_SetCount_141319880(DataGrowBuffer* buf, std::uint32_t newCount) {
    if (buf->pendingMode != -1) {
        if (newCount <= 4u) { buf->pendingMode = static_cast<std::int32_t>(newCount); return; }
        DataGrowBuf_Flush_14130F0E0(buf);
    }
    if (newCount > buf->count) {
        DataGrowBuf_Expand_1413183B0(buf, newCount - buf->count);
        buf->count = newCount;
    }
}
