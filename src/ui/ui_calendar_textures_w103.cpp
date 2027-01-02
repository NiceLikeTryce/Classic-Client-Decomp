// 0x1419006C0 (518B) - Calendar_GetEventReplies
// 0x1419008D0 (869B) - Calendar_GetHolidayTextures
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct WowString {
    char* data;
    uint64_t len;
    uint64_t capAndInline;
    char inlineBuf[16];
};

struct ReplyEntry {
    uint32_t kind;
    uint32_t pad0;
    WowString text;
    uint8_t pad[0x30 - 0x28];
};

struct ReplyVec {
    ReplyEntry* data;
    uint64_t count;
    uint64_t capAndOwned;
};

struct TextureEntry {
    char* strData;
    uint64_t strLen;
    uint64_t strCap;
    uint8_t inlineBuf[0x10];
    uint32_t field28;
    uint8_t field2C;
    uint8_t pad2D[3];
    uint32_t field30;
    uint8_t has34;
    uint8_t pad35[3];
    uint32_t field38;
    uint8_t has3C;
    uint8_t field3D;
    uint8_t has41;
    uint8_t pad42[6];
};

static_assert(sizeof(TextureEntry) == 0x48, "TextureEntry size");

struct TextureVec {
    TextureEntry* data;
    uint64_t count;
    uint64_t capAndOwned;
};

using FnCalHasEvents = bool (*)(void* mgr);
using FnIterBegin = void (*)(void* it);
using FnIterEnd = void (*)(void* it);
using FnIterNeq = bool (*)(const void* a, const void* b);
using FnIterDeref = const uint8_t* (*)(void* it);
using FnIterNext = void (*)(void* it);
using FnCalCheckEvent = bool (*)(void* mgr, uint32_t filter, uint32_t key);
using FnCalGetEventName = const char* (*)(uint32_t key);
using FnStrReserve = void (*)(WowString* s, uint64_t newLen);
using FnVecReserve = void (*)(void* vec, uint64_t newCap);
using FnStrMoveCtor = void (*)(void* dst, const void* src);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);
using FnDb2GetRecord = const uint8_t* (*)(void* db2, uint32_t id, uint32_t a, uint32_t* outStatus);
using FnDb2GetU32 = uint32_t (*)(const uint8_t* rec, uint32_t idx);
using FnDb2GetU32Simple = uint32_t (*)(const uint8_t* rec);
using FnDb2GetU8 = uint8_t (*)(const uint8_t* rec);
using FnDb2GetU16 = uint16_t (*)(const uint8_t* rec);
using FnTexVecPush = void (*)(TextureVec* vec, const void* entry);
using FnTexVecMoveOut = void (*)(TextureVec* dst, TextureVec* src);
using FnTexVecDestroy = void (*)(TextureVec* vec);

constexpr uint64_t kInlineCap = 0x800000000000000FULL;
constexpr uint64_t kOwnedBit = 0x8000000000000000ULL;

} // namespace

ReplyVec* Calendar_GetEventReplies(ReplyVec* out, uint32_t filter) {
    out->data = nullptr;
    out->count = 0;
    out->capAndOwned = 0;

    void* mgr = *reinterpret_cast<void**>(0x1431F1650);
    if (!mgr) {
        return out;
    }
    if (!reinterpret_cast<FnCalHasEvents>(0x1419488B0)(mgr)) {
        *reinterpret_cast<uint8_t*>(0x1431F165B) = 0;
        return out;
    }

    const auto iterBegin = reinterpret_cast<FnIterBegin>(0x140475290);
    const auto iterEnd = reinterpret_cast<FnIterEnd>(0x1406DA340);
    const auto iterNeq = reinterpret_cast<FnIterNeq>(0x1406D8860);
    const auto iterDeref = reinterpret_cast<FnIterDeref>(0x140228F80);
    const auto iterNext = reinterpret_cast<FnIterNext>(0x1406D9B70);
    const auto checkEvent = reinterpret_cast<FnCalCheckEvent>(0x141948250);
    const auto getEventName = reinterpret_cast<FnCalGetEventName>(0x1419483C0);
    const auto strReserve = reinterpret_cast<FnStrReserve>(0x1401FF710);
    const auto vecReserve = reinterpret_cast<FnVecReserve>(0x141908FF0);
    const auto strMove = reinterpret_cast<FnStrMoveCtor>(0x14027DD60);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);

    uint8_t it[16] = {};
    uint8_t end[16] = {};
    iterBegin(it);
    iterEnd(end);

    while (iterNeq(it, end)) {
        uint8_t key = *iterDeref(it);
        if (checkEvent(mgr, filter, key)) {
            const char* name = getEventName(key);
            WowString s{};
            s.data = s.inlineBuf;
            s.len = 0;
            s.capAndInline = kInlineCap;
            s.inlineBuf[0] = '\0';

            size_t len = std::strlen(name);
            strReserve(&s, len);
            if (len > 0) {
                std::memmove(s.data, name, len);
            }
            s.data[len] = '\0';
            s.len = len;

            uint64_t cap = out->capAndOwned & ~kOwnedBit;
            if (out->count == cap) {
                vecReserve(out, cap + 1);
            }
            uint8_t* slot = reinterpret_cast<uint8_t*>(out->data) + out->count * 0x30;
            if (slot) {
                *reinterpret_cast<uint32_t*>(slot) = key;
                strMove(slot + 8, &s);
            }
            ++out->count;

            if ((s.capAndInline & kOwnedBit) == 0) {
                smemFree(s.data, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
            }
        }
        iterNext(it);
    }

    return out;
}

TextureVec* Calendar_GetHolidayTextures(TextureVec* out, uint8_t typeFilter) {
    struct IdTable {
        uint32_t count;
        uint32_t pad;
        const uint32_t* ids;
    };

    const auto* table = reinterpret_cast<const IdTable*>(
        (typeFilter == 1 || typeFilter == 5 || typeFilter == 0) ? 0x1431F2518 : 0x1431F2500);

    TextureVec temp{};
    if (table->count == 0) {
        reinterpret_cast<FnTexVecMoveOut>(0x1418FA080)(out, &temp);
        reinterpret_cast<FnTexVecDestroy>(0x1418FA440)(&temp);
        return out;
    }

    const auto db2Get = reinterpret_cast<FnDb2GetRecord>(0x1408644B0);
    const auto getFlags = reinterpret_cast<FnDb2GetU32>(0x1417808C0);
    const auto getU32 = reinterpret_cast<FnDb2GetU32Simple>(0x1415D2820);
    const auto getU8a = reinterpret_cast<FnDb2GetU8>(0x141781910);
    const auto getU8b = reinterpret_cast<FnDb2GetU8>(0x141781D30);
    const auto getU16 = reinterpret_cast<FnDb2GetU16>(0x1415D14E0);
    const auto getU8c = reinterpret_cast<FnDb2GetU8>(0x1415CFEB0);
    const auto getU8d = reinterpret_cast<FnDb2GetU8>(0x1417814F0);
    const auto strReserve = reinterpret_cast<FnStrReserve>(0x1401FF710);
    const auto pushTex = reinterpret_cast<FnTexVecPush>(0x141908EF0);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);

    for (uint32_t i = 0; i < table->count; ++i) {
        uint32_t status = 0;
        const uint8_t* rec = db2Get(reinterpret_cast<void*>(0x142CFC320), table->ids[i], 0, &status);
        if (!rec) {
            continue;
        }
        const uint8_t* body = rec + 8;
        if ((getFlags(body, 1) & (1u << 11)) != 0) {
            continue;
        }

        uint8_t entryBuf[0x50] = {};
        auto* str = reinterpret_cast<WowString*>(entryBuf);
        str->data = str->inlineBuf;
        str->len = 0;
        str->capAndInline = kInlineCap;
        str->inlineBuf[0] = '\0';
        strReserve(str, 0);
        str->data[0] = '\0';

        int32_t nameOff = *reinterpret_cast<const int32_t*>(rec);
        if (nameOff != 0) {
            const char* name = reinterpret_cast<const char*>(rec + nameOff);
            size_t len = std::strlen(name);
            if (len > 0) {
                strReserve(str, len);
                std::memmove(str->data, name, len);
                str->data[len] = '\0';
                str->len = len;
            }
        }

        *reinterpret_cast<uint32_t*>(entryBuf + 0x28) = getU32(body);
        entryBuf[0x2C] = getU8a(body);
        if ((typeFilter & 0xFA) == 0 && typeFilter != 4) {
            *reinterpret_cast<uint32_t*>(entryBuf + 0x30) = getU8b(body);
            entryBuf[0x34] = 1;
            *reinterpret_cast<int32_t*>(entryBuf + 0x38) = static_cast<int16_t>(getU16(body));
            entryBuf[0x3C] = 1;
            entryBuf[0x40] = (getU8c(body) == 1 && getU8d(body) == 2) ? 1 : 0;
            entryBuf[0x41] = 1;
            pushTex(&temp, entryBuf);
            entryBuf[0x41] = 0;
            entryBuf[0x3C] = 0;
            entryBuf[0x34] = 0;
        }

        if ((str->capAndInline & kOwnedBit) == 0) {
            smemFree(str->data, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }
    }

    reinterpret_cast<FnTexVecMoveOut>(0x1418FA080)(out, &temp);
    for (uint64_t i = 0; i < temp.count; ++i) {
        uint8_t* e = reinterpret_cast<uint8_t*>(&temp.data[i]);
        e[0x41] = 0;
        e[0x3C] = 0;
        e[0x34] = 0;
        if (*reinterpret_cast<int64_t*>(e + 0x10) >= 0) {
            smemFree(*reinterpret_cast<void**>(e), reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }
    }
    if ((temp.capAndOwned & kOwnedBit) == 0) {
        smemFree(temp.data, reinterpret_cast<const void*>(0x142C38C28), -6, 0);
    }
    return out;
}

} // namespace wow
