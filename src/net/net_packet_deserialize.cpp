#include "wow/net.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct NetGuid {
    u64 low;
    u64 high;
};

struct NetDataStore {
    u8 pad0[0x18];
    u32 writePos;
    u32 readPos;
};

template <typename T>
struct NetArray {
    T* data;
    i64 count;
    i64 capacity;
};

struct NetSubItem {
    NetGuid id;
    i32 headerValA;
    i32 headerValB;
    i32 headerValC;
    u8 flag1C;
    u8 flag1D;
    u8 pad1E[2];
    u8 block20[0x18];
    u8 block38[0x08];
};

struct NetGroupEntry {
    u8 header0[0x20];
    u32 headerFlags;
    u32 pad24;
    NetGuid targetGuid;
    u8 hasText;
    char text[0x107];
    NetArray<NetSubItem> items;
};

struct NetGroupPacket {
    u8 pad0[0x20];
    u8 meta[0x20];
    NetArray<NetGroupEntry> entries;
    i32 tailMode;
};

struct NetRecordTail {
    u8 payload[0x18];
};

struct NetFullPacket {
    NetGuid primaryGuid;
    i32 packetKind;
    i32 subType;
    u64 timestamp;
    i32 flagsWord;
    u8 body24[0x3A4];
    NetGuid extraGuids[5];
    i32 val418;
    i32 val41C;
    i32 val420;
    u32 pad424;
    NetArray<NetGuid> guidListA;
    NetArray<NetGuid> guidListB;
    NetArray<NetGuid> guidListC;
    NetArray<NetRecordTail> tailList;
    i32 val488;
    u32 pad48C;
    u64 val490;
    u8 flag498;
    u8 pad499[7];
    NetGuid endGuid;
};

extern "C" {
void net_ds_read_guid(NetDataStore* ds, NetGuid* out);
void net_ds_read_u32(NetDataStore* ds, u32* out);
void net_ds_read_u64(NetDataStore* ds, u64* out);
void net_ds_read_u8(NetDataStore* ds, u8* out);
void net_ds_read_bytes(NetDataStore* ds, void* dst, u32 size);
void net_array_reserve_guid(NetArray<NetGuid>* arr, u32 count);
void net_array_reserve_tail(NetArray<NetRecordTail>* arr, u32 count);
void net_array_reserve_subitem(NetArray<NetSubItem>* arr, u32 count);
void net_array_grow_group(NetArray<NetGroupEntry>* arr, u64 newCount);
void net_array_destroy_subitem(NetArray<NetSubItem>* arr);
void net_entry_read_header(void* dst, NetDataStore* ds, u8 mode);
void net_entry_read_block20(void* dst, NetDataStore* ds, u8 mode);
void net_entry_read_block38(void* dst, NetDataStore* ds, u8 mode);
u8 net_full_read_body(void* dst, NetDataStore* ds, u8 mode);
u8 net_tail_read_one(NetRecordTail* dst, NetDataStore* ds, u8 mode);
u8 net_full_validate_header(NetFullPacket* pkt);
u8 net_full_validate_body(void* body);
}

inline bool read_guid_type_ok(const NetGuid& g, u32 maxType) {
    return (g.high >> 58) < maxType;
}

inline bool read_guid_list_ok(NetDataStore* ds, NetArray<NetGuid>* arr) {
    u32 count = 0;
    net_ds_read_u32(ds, &count);
    u32 avail = ds->writePos - ds->readPos;
    if (static_cast<u64>(avail) < static_cast<u64>(count) * 2ULL) {
        return false;
    }
    net_array_reserve_guid(arr, count);
    for (i64 i = 0; i < arr->count; ++i) {
        net_ds_read_guid(ds, &arr->data[i]);
        u64 kind = arr->data[i].high >> 58;
        if (kind != 0 && kind != 2) {
            return false;
        }
    }
    return true;
}

} // namespace

// 0x140C08150 (real 0x140C08D50, 1139B) — Full packet record deserializer
extern "C" u8 net_full_packet_read(NetFullPacket* pkt, NetDataStore* ds, u8 mode) {
    net_ds_read_guid(ds, &pkt->primaryGuid);
    if (!read_guid_type_ok(pkt->primaryGuid, 0x35)) {
        return 0;
    }

    u32 tmp32 = 0;
    u64 tmp64 = 0;
    u8 tmp8 = 0;

    net_ds_read_u32(ds, &tmp32);
    pkt->packetKind = static_cast<i32>(tmp32);
    tmp32 = 0;
    net_ds_read_u32(ds, &tmp32);
    pkt->subType = static_cast<i32>(tmp32);
    net_ds_read_u64(ds, &tmp64);
    pkt->timestamp = tmp64;
    if (ds->readPos > ds->writePos) {
        return 0;
    }

    tmp32 = 0;
    net_ds_read_u32(ds, &tmp32);
    pkt->flagsWord = static_cast<i32>(tmp32);

    for (i32 i = 0; i < 5; ++i) {
        net_ds_read_guid(ds, &pkt->extraGuids[i]);
        if (!read_guid_type_ok(pkt->extraGuids[i], 0x35)) {
            return 0;
        }
    }

    tmp32 = 0;
    net_ds_read_u32(ds, &tmp32);
    pkt->val418 = static_cast<i32>(tmp32);
    tmp32 = 0;
    net_ds_read_u32(ds, &tmp32);
    pkt->val41C = static_cast<i32>(tmp32);
    tmp32 = 0;
    net_ds_read_u32(ds, &tmp32);
    pkt->val420 = static_cast<i32>(tmp32);

    if (!read_guid_list_ok(ds, &pkt->guidListA)) {
        return 0;
    }
    if (!read_guid_list_ok(ds, &pkt->guidListB)) {
        return 0;
    }
    if (!read_guid_list_ok(ds, &pkt->guidListC)) {
        return 0;
    }

    tmp32 = 0;
    net_ds_read_u32(ds, &tmp32);
    u64 needBytes = ((static_cast<u64>(tmp32) + 7ULL) >> 3) + static_cast<u64>(tmp32) * 4ULL;
    if (static_cast<u64>(ds->writePos - ds->readPos) < needBytes) {
        return 0;
    }
    net_array_reserve_tail(&pkt->tailList, tmp32);

    tmp32 = 0;
    net_ds_read_u32(ds, &tmp32);
    pkt->val488 = static_cast<i32>(tmp32);
    tmp64 = 0;
    net_ds_read_u64(ds, &tmp64);
    pkt->val490 = tmp64;
    tmp8 = 0;
    net_ds_read_u8(ds, &tmp8);
    pkt->flag498 = tmp8;

    net_ds_read_guid(ds, &pkt->endGuid);
    if (!read_guid_type_ok(pkt->endGuid, 0x35)) {
        return 0;
    }

    if (!net_full_read_body(pkt->body24, ds, mode)) {
        return 0;
    }
    for (i32 i = 0; i < static_cast<i32>(pkt->tailList.count); ++i) {
        if (!net_tail_read_one(&pkt->tailList.data[i], ds, mode)) {
            return 0;
        }
    }
    if (ds->readPos > ds->writePos) {
        return 0;
    }
    if (!net_full_validate_header(pkt)) {
        return 0;
    }
    return net_full_validate_body(pkt->body24);
}

// 0x1424FB640 (real 0x1424FC240, 752B) — Group list packet deserializer
extern "C" void net_group_packet_read(NetGroupPacket* pkt, NetDataStore* ds, u8 mode) {
    net_entry_read_header(pkt->meta, ds, mode);

    u32 count = 0;
    net_ds_read_u32(ds, &count);

    i64 oldCount = pkt->entries.count;
    if (static_cast<i64>(count) < oldCount) {
        for (i64 i = static_cast<i64>(count); i < oldCount; ++i) {
            net_array_destroy_subitem(&pkt->entries.data[i].items);
        }
        pkt->entries.count = static_cast<i64>(count);
    } else if (static_cast<i64>(count) > oldCount) {
        net_array_grow_group(&pkt->entries, count);
        for (i64 i = oldCount; i < static_cast<i64>(count); ++i) {
            pkt->entries.data[i].items.data = nullptr;
            pkt->entries.data[i].items.count = 0;
            pkt->entries.data[i].items.capacity = 0;
        }
        pkt->entries.count = static_cast<i64>(count);
    }

    u32 tailMode = 0;
    net_ds_read_u32(ds, &tailMode);
    pkt->tailMode = static_cast<i32>(tailMode);

    for (i64 i = 0; i < pkt->entries.count; ++i) {
        NetGroupEntry* entry = &pkt->entries.data[i];
        net_entry_read_header(entry->header0, ds, mode);
        net_ds_read_guid(ds, &entry->targetGuid);

        u32 subCount = 0;
        net_ds_read_u32(ds, &subCount);
        net_array_reserve_subitem(&entry->items, subCount);

        for (i64 j = 0; j < entry->items.count; ++j) {
            NetSubItem* item = &entry->items.data[j];
            u32 tmp32 = 0;
            u8 tmp8 = 0;
            net_ds_read_guid(ds, &item->id);
            net_ds_read_u32(ds, &tmp32);
            item->headerValA = static_cast<i32>(tmp32);
            tmp32 = 0;
            net_ds_read_u32(ds, &tmp32);
            item->headerValB = static_cast<i32>(tmp32);
            tmp32 = 0;
            net_ds_read_u32(ds, &tmp32);
            item->headerValC = static_cast<i32>(tmp32);
            net_ds_read_u8(ds, &tmp8);
            item->flag1C = tmp8;
            tmp8 = 0;
            net_ds_read_u8(ds, &tmp8);
            item->flag1D = tmp8;
            net_entry_read_block20(item->block20, ds, mode);
            net_entry_read_block38(item->block38, ds, mode);
        }

        u8 b0 = 0;
        u8 b1 = 0;
        net_ds_read_u8(ds, &b0);
        entry->headerFlags = b0 >> 4;
        entry->hasText = ((static_cast<u8>(b0 << 4)) >= 0x80u) ? 1 : 0;
        net_ds_read_u8(ds, &b1);
        u32 textLen = (static_cast<u32>(static_cast<u8>(b0 << 5))) | (b1 >> 3);
        net_ds_read_bytes(ds, entry->text, textLen);
        entry->text[textLen] = '\0';
    }
}
