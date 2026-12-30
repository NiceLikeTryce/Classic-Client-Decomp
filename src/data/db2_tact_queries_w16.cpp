#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <intrin.h>

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kDb2TypesPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kWowDb2LookupCppPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\WowDB2Lookup.cpp";
constexpr const char* kWowDb2LookupHPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\WowDB2Lookup.h";
constexpr const char* kSe3BusPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3Bus.cpp";
constexpr const char* kTactCompletionPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\CompletionHandler.cpp";
constexpr const char* kTactEncHandlerPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
constexpr const char* kPsvMetadataFieldPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\MetadataField.cpp";
constexpr const char* kTactDynamicStoragePath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\dynamic_storage.cpp";
constexpr const char* kTactStaticArchivePath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";
constexpr const char* kBnlShmemFilePath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\ShmemFile.cpp";
constexpr const char* kPsvReaderWriterPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVReaderWriter.cpp";
constexpr const char* kTactDecoderCryptPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderCrypt.cpp";

static u32 Fnv1aCstrData16(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct Se3BusEntry72_16 {
    u32 db2Id;                     // +0x00
    u8 busIndex;                   // +0x04
    u8 parentBusIndex;             // +0x05
    u16 flags06;                   // +0x06
    u8 flagBit0;                   // +0x08
    u8 isChild;                    // +0x09
    u8 pad0A[6];                   // +0x0A..+0x0F
    void* channelGroup;            // +0x10 (16)
    u32 pad18;                     // +0x18 (24)
    u8 val28;                      // +0x1C (28)
    u8 val29;                      // +0x1D (29)
    u8 pad1E[2];                   // +0x1E..+0x1F
    float vol32;                   // +0x20 (32)
    float vol36;                   // +0x24 (36)
    u8 val40;                      // +0x28 (40)
    u8 val41;                      // +0x29 (41)
    u8 val42;                      // +0x2A (42)
    u8 val43;                      // +0x2B (43)
    u8 pad2C[28];                  // +0x2C..+0x47
};
static_assert(sizeof(Se3BusEntry72_16) == 72, "Se3BusEntry72_16 size");
static_assert(offsetof(Se3BusEntry72_16, channelGroup) == 16, "Se3BusEntry72_16::channelGroup");
static_assert(offsetof(Se3BusEntry72_16, val28) == 28, "Se3BusEntry72_16::val28");
static_assert(offsetof(Se3BusEntry72_16, vol32) == 32, "Se3BusEntry72_16::vol32");
static_assert(offsetof(Se3BusEntry72_16, val40) == 40, "Se3BusEntry72_16::val40");

struct Db2IterVtbl16 {
    void* slots[5];                                      // +0x00..+0x27
    void* (*getCurrent)(void* tableObj, i32* cursor);    // +0x28 (40)
    void* (*queryRange)(void* tableObj, void* outBuf, u32 key); // +0x30 (48)
    void (*advance)(void* tableObj, i32* cursor);        // +0x38 (56)
};

struct Db2IterTableObj16 {
    Db2IterVtbl16* vtbl;           // +0x00
};

struct Db2RangeQueryBuf16 {
    i32 cursor;                    // +0x00
    u32 key;                       // +0x04
    void* dataPtr;                 // +0x08
    u64 count;                     // +0x10
    std::int64_t capFlags;         // +0x18
    u8 inlineBuf[8192];            // +0x20..+0x201F
    Db2IterTableObj16* tableObj;   // +0x2020 (8224)
    u32 keyCopy;                   // +0x2028 (8232)
    u32 pad202C;                   // +0x202C
};
static_assert(offsetof(Db2RangeQueryBuf16, tableObj) == 8224, "Db2RangeQueryBuf16::tableObj");
static_assert(offsetof(Db2RangeQueryBuf16, keyCopy) == 8232, "Db2RangeQueryBuf16::keyCopy");

struct Db2HashSlot8_16 {
    i32 key;                       // +0x00
    u8 value;                      // +0x04
    u8 pad05[3];                   // +0x05..+0x07
};
static_assert(sizeof(Db2HashSlot8_16) == 8, "Db2HashSlot8_16 size");

struct Db2DenseHashTable16 {
    u64 pad00[10];                 // +0x00..+0x4F
    u64 capacity;                  // +0x50 (80)
    Db2HashSlot8_16* slots;        // +0x58 (88)
    u64 pad60;                     // +0x60 (96)
    u64 hasTombstones;             // +0x68 (104)
};

struct Db2FieldMeta68_16 {
    u8 pad00[56];                  // +0x00..+0x37
    u32 compressionKind;           // +0x38 (56)
    u32 bitOffsetOrDefault;        // +0x3C (60)
    u32 bitWidth;                  // +0x40 (64)
};

struct Db2PaletteHolder16 {
    u8 pad00[48];                  // +0x00..+0x2F
    const u32* palette;            // +0x30 (48)
};

struct Db2FallbackFieldMeta16 {
    u8 pad00[8];                   // +0x00..+0x07
    u32 byteOffset;                // +0x08 (8)
};

struct Db2FallbackMetaHolder16 {
    u8 pad00[32];                  // +0x00..+0x1F
    const Db2FallbackFieldMeta16* fieldMeta; // +0x20 (32)
};

struct Db2SectionSpan16 {
    u64 pad00;                     // +0x00
    const u8* baseAddr;            // +0x08 (8)
    u8 pad10[32];                  // +0x10..+0x2F
    u32 recordCount;               // +0x30 (48)
    u8 pad34[12];                  // +0x34..+0x3F
    u32 recordStride;              // +0x40 (64)
};

struct Db2SchemaDesc16 {
    u64 pad00;                     // +0x00
    const Db2FallbackMetaHolder16* fallbackMeta; // +0x08 (8)
    const Db2FieldMeta68_16* fieldMeta;          // +0x10 (16)
    u64 pad18[2];                                // +0x18..+0x27
    const Db2PaletteHolder16* paletteHolder;     // +0x28 (40)
    u64 pad30[5];                                // +0x30..+0x57
    const Db2DenseHashTable16* commonTable;      // +0x58 (88)
    u64 pad60[28];                               // +0x60..+0x13F
    const Db2SectionSpan16* sectionSpan;         // +0x140 (320)
};
static_assert(offsetof(Db2SchemaDesc16, commonTable) == 88, "Db2SchemaDesc16::commonTable");
static_assert(offsetof(Db2SchemaDesc16, sectionSpan) == 320, "Db2SchemaDesc16::sectionSpan");

struct Db2LookupObj144_16 {
    void* vtable;                  // +0x00
    u64 pad08[11];                 // +0x08..+0x5F
    u64 field60;                   // +0x60 (96)
    i32 field68;                   // +0x68 (104)
    u32 field6C;                   // +0x6C (108)
    u8 flag70;                     // +0x70 (112)
    u8 flag71;                     // +0x71 (113)
    u8 pad72[2];                   // +0x72..+0x73
    u32 mode74;                    // +0x74 (116)
    u64 field78;                   // +0x78 (120)
    u64 field80;                   // +0x80 (128)
    u64 field88;                   // +0x88 (136)
};
static_assert(sizeof(Db2LookupObj144_16) == 144, "Db2LookupObj144_16 size");

struct Db2LookupCloneVtbl16 {
    void* slots[16];               // +0x00..+0x7F
    void (*initMode)(void* obj);   // +0x80 (128)
};

struct Db2TableWithIndex16 {
    u8 pad00[152];                 // +0x00..+0x97
    Db2IterTableObj16* indexObj;   // +0x98 (152)
};
static_assert(offsetof(Db2TableWithIndex16, indexObj) == 152, "Db2TableWithIndex16::indexObj");

struct Db2RecordWithField4_16 {
    u32 header00;                  // +0x00
    u8 payload04[4];               // +0x04
};

struct TactRefCtrlBlock16 {
    struct Vtbl {
        void* slots[2];
        void (*destroyObj)(TactRefCtrlBlock16* self); // +0x10 (16)
        void (*deleteSelf)(TactRefCtrlBlock16* self); // +0x18 (24)
    };
    Vtbl* vtbl;                    // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
};

struct TactCompletionVtbl16 {
    void* slot00;                  // +0x00
    void (*onAttach)(void* self);  // +0x08
    void (*release)(void* self);   // +0x10
};

struct TactCompletionObj32_16 {
    TactCompletionVtbl16* vtbl;    // +0x00
    u64 field08;                   // +0x08
    void* innerPtr;                // +0x10
    TactRefCtrlBlock16* innerCtrl; // +0x18
};
static_assert(sizeof(TactCompletionObj32_16) == 32, "TactCompletionObj32_16 size");

struct TactCompletionPair16 {
    void* ptr;                     // +0x00
    TactRefCtrlBlock16* ctrl;      // +0x08
};

struct TactEncPoolItem184_16 {
    struct Vtbl {
        void (*vecDtor)(TactEncPoolItem184_16* self, u64 flags); // +0x00
    };
    Vtbl* vtbl;                    // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;                     // +0x0C
    u32 field10;                   // +0x10 (16)
    u8 field14;                    // +0x14 (20)
    u8 zeroSpan15[47];             // +0x15..+0x43 (21..67)
    u8 pad44[4];                   // +0x44..+0x47
    u64 field48;                   // +0x48 (72)
    u64 field50;                   // +0x50 (80)
    u64 field58;                   // +0x58 (88)
    u64 field60;                   // +0x60 (96)
    u8 field68;                    // +0x68 (104)
    u8 pad69[7];                   // +0x69..+0x6F
    wchar_t envSlot70[4];          // +0x70 (112)
    u64 field78;                   // +0x78 (120)
    u8 field80;                    // +0x80 (128)
    u8 pad81[7];                   // +0x81..+0x87
    u64 field88;                   // +0x88 (136)
    u64 field90;                   // +0x90 (144)
    u64 field98;                   // +0x98 (152)
    u64 fieldA0;                   // +0xA0 (160)
    u64 fieldA8;                   // +0xA8 (168)
    u64 fieldB0;                   // +0xB0 (176)
};
static_assert(sizeof(TactEncPoolItem184_16) == 184, "TactEncPoolItem184_16 size");
static_assert(offsetof(TactEncPoolItem184_16, refCount) == 8, "TactEncPoolItem184_16::refCount");
static_assert(offsetof(TactEncPoolItem184_16, envSlot70) == 112, "TactEncPoolItem184_16::envSlot70");

struct TactEncPoolAlloc1480_16 {
    u64 countCookie;               // +0x00
    TactEncPoolItem184_16 items[8];// +0x08..+0x5C7
};
static_assert(sizeof(TactEncPoolAlloc1480_16) == 1480, "TactEncPoolAlloc1480_16 size");

struct TactEncodingHandlerPool16 {
    u8 pad00[96];                  // +0x00..+0x5F
    u8 asyncPoolEnabled;           // +0x60 (96)
    u8 pad61[7];                   // +0x61..+0x67
    TactEncPoolItem184_16* pool;   // +0x68 (104)
};
static_assert(offsetof(TactEncodingHandlerPool16, pool) == 104, "TactEncodingHandlerPool16::pool");

struct PsvMetadataFieldObj16 {
    u64 header00;                  // +0x00
    u64 count;                     // +0x08
    u64* values;                   // +0x10
};

struct TactDynamicStorageObj16 {
    u8 pad00[16];                  // +0x00..+0x0F
    u8 segmentShift;               // +0x10 (16)
};

struct TactStaticArchiveIdx16 {
    u8 pad00[56];                  // +0x00..+0x37
    u32 blockByteSize;             // +0x38 (56)
    u8 pad3C[8];                   // +0x3C..+0x43
    u32 blockCount;                // +0x44 (68)
};
static_assert(offsetof(TactStaticArchiveIdx16, blockByteSize) == 56, "TactStaticArchiveIdx16::blockByteSize");
static_assert(offsetof(TactStaticArchiveIdx16, blockCount) == 68, "TactStaticArchiveIdx16::blockCount");

struct TactLogBuf16 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* textPtr;                 // +0x10
    u64 capacity;                  // +0x18
    u64 length;                    // +0x20
    i32 level;                     // +0x28
    u32 pad2C;                     // +0x2C
    const char* category;          // +0x30
    char inlineBuf[512];           // +0x38
};

struct PsvReaderObj16 {
    u8 pad00[80];                  // +0x00..+0x4F
    const char* fileName;          // +0x50 (80)
};

struct TactDecoderCryptObj16 {
    u8 pad00[352];                 // +0x00..+0x15F
    void* innerDecoder;            // +0x160 (352)
};

static void ReleaseTactCtrl16(TactRefCtrlBlock16* ctrl) noexcept {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtbl->destroyObj(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtbl->deleteSelf(ctrl);
        }
    }
}

static u64 ReadUnalignedU64_16(const u8* ptr) noexcept {
    u64 v = 0;
    std::memcpy(&v, ptr, sizeof(v));
    return v;
}

extern "C" {
extern Se3BusEntry72_16* qword_14316FA88;                                                      // 0x14316FA88
extern u32 dword_14316FA80;                                                                    // 0x14316FA80
extern void* qword_14316FAA0;                                                                  // 0x14316FAA0
extern void* qword_14316FAA8;                                                                  // 0x14316FAA8
extern void* qword_14316FAB0;                                                                  // 0x14316FAB0
extern void* qword_14316FAB8;                                                                  // 0x14316FAB8
extern void* qword_14316F550;                                                                  // 0x14316F550
extern Db2IterTableObj16* qword_142D180F8;                                                     // 0x142D180F8
extern u64 qword_142CF8A90;                                                                    // 0x142CF8A90
extern Db2IterTableObj16* qword_142CFAFF8;                                                     // 0x142CFAFF8
extern u32 dword_1431A6F94;                                                                    // 0x1431A6F94
extern Db2IterTableObj16* qword_142CDA148;                                                     // 0x142CDA148
extern u64 qword_142D02EF0;                                                                    // 0x142D02EF0
extern u64 qword_142D051D0;                                                                    // 0x142D051D0
extern Db2IterTableObj16* qword_142D05268;                                                     // 0x142D05268
extern void* off_14275EE00;                                                                    // 0x14275EE00
extern TactCompletionVtbl16* off_1429123B8;                                                    // 0x1429123B8
extern TactEncPoolItem184_16::Vtbl off_142910220;                                              // 0x142910220
extern TactEncPoolItem184_16::Vtbl off_142910230;                                              // 0x142910230

std::int8_t db2_upg_141536110(const void* rec);                                                // 0x141535510
u32 db2_get_u32_1415372c0(const void* rec);                                                    // 0x1415366C0
u8 db2_get_u8_1415365d0(const void* rec);                                                      // 0x1415359D0
u8 db2_get_u8_141536ee0(const void* rec);                                                      // 0x1415362E0
float db2_get_flt_141537670(const void* rec);                                                  // 0x141536A70
u8 db2_get_u8_141536790(const void* rec);                                                      // 0x141535B90
u8 db2_get_u8_141536b20(const void* rec);                                                      // 0x141535F20
void* sub_141523E00(u64 arg);                                                                  // 0x141523E00
void sub_141C7A380(void* parentGroup, void* childGroup);                                       // 0x141C7A380
i32 sub_1415413E0(u64 dspType, void** outDsp);                                                 // 0x1415413E0
void sub_141C7B550(void* dsp, u64 bypass);                                                     // 0x141C7B550
i32 sub_141C7A340(void* channelGroup, void* dsp, u64 idx);                                     // 0x141C7A340
void sub_14153E930(i32 line, const char* file, i32 err, const char* fmt, i32 busId);           // 0x14153E930
void sub_141541400(void* dsp);                                                                 // 0x141541400
u32 prolog0_141c73ac0(void* sysObj, void** outMasterGroup);                                    // 0x141C73AC0
void sub_140700CF0(void* rangeQuery, void* outIter);                                           // 0x140700CF0
double sub_14020B190(void* ptr, const char* file, u64 line);                                   // 0x14020B190

void* WowClientDB2_get_record_1408638B0(void* db2, u32 id, u64 a3, void* outMeta);             // 0x1408638B0
Db2SchemaDesc16* sub_1407DEE20(void);                                                          // 0x1407DEE20
u64 db2_get_bitfield_64(const void* schema, const void* rec);                                  // 0x140863740
u16 db2_get_u16_14166e9b0(const void* rec);                                                    // 0x14166DDB0
u8 sub_14166D7D0(const void* rec);                                                             // 0x14166D7D0

u32 cfgs_140590100(void* luaState, u64 idx);                                                   // 0x14058F500
double sub_1405909C0(void* luaState, u64 idx);                                                 // 0x1405909C0
u64 sub_1416C2360(u32 id);                                                                     // 0x1416C2360
i32 sub_1417CDAF0(u32 id);                                                                     // 0x1417CDAF0
u16 db2_get_gu16_140758040(const void* fieldPtr);                                              // 0x140757440
void lua_pushnumber_14058FBF0(void* luaState, double val);                                     // 0x14058FBF0

u16 db2_get_u16_1410ef060(const void* rec);                                                    // 0x1410EE460
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14022DEB0(void* dstRange, const void* srcRange);                                      // 0x14022DEB0
void sym_0_SmallVecHdr8_copy_14022DC80(void* dst, const void* src);                            // 0x14022DC80
Db2LookupObj144_16* db2_table_simple_copy_ctor_140882250(void* dst, const void* src);          // 0x140881650

void* sub_14020A0E0(u64 size, u32 tag, const char* file, u32 hash, i32 line);                  // 0x14020A0E0
void sub_14020A400(void* ptr);                                                                 // 0x14020A400
void sub_1404FE310(void* ptr);                                                                 // 0x1404FE310
TactCompletionPair16* sub_142185D50(TactCompletionPair16* outPair, void** inArgs);             // 0x142185D50
u8 sub_142168090(void* owner, void* handler);                                                  // 0x142168090
bool env_strings_close_1404E0D20(wchar_t* slot);                                               // 0x1404E0D20
u64 sub_14212F140(void* fieldObj);                                                             // 0x14212F140
void sub_1403DF830(void* logBuf, const char* file, u64 line);                                  // 0x1403DF830
void sub_1403DFB00(void* logBuf);                                                              // 0x1403DFB00
u64 strbuf_flush(void* logBuf);                                                                // 0x1403DDFD0
void* sub_1403DDCB0(void* logBuf, u32 val);                                                    // 0x1403DDCB0
void* sub_1403DDDA0(void* logBuf, const char* s);                                              // 0x1403DDDA0
u32 sub_1421C78F0(void* indexObj, u32 blockIdx, void* buf);                                    // 0x1421C78F0
u64 sub_142191470(void* decoder, u64 a2, u64 a3, u64 a4);                                      // 0x142191470
}

static void AttachHighpassDspIfMissing16(void*& dspSlot, i32 busId) noexcept {
    if (dspSlot) return;
    i32 err = sub_1415413E0(22ULL, &dspSlot);
    if (err == 0) {
        sub_141C7B550(dspSlot, 0ULL);
        err = sub_141C7A340(qword_14316FA88[busId].channelGroup, dspSlot, 0ULL);
    }
    if (err != 0) {
        sub_14153E930(297, kSe3BusPath16, err, "- Failed to create Simple Highpass DSP for bus %d", busId);
        sub_141541400(dspSlot);
        dspSlot = nullptr;
    }
}

} // namespace

// 0x141537BD0 (1463B) - Initialize sound bus hierarchy entry from DB2 record and recurse children
double Se3BusInitFromDb2Record(void* db2Record, std::int8_t parentBusIdx, u8 isChild) {
    double result = 0.0;
    std::int8_t busIdx = db2_upg_141536110(db2Record);
    if (busIdx >= 98) {
        return result;
    }

    Se3BusEntry72_16* buses = qword_14316FA88;
    Se3BusEntry72_16& entry = buses[busIdx];
    entry.db2Id = db2_get_u32_1415372c0(db2Record);
    entry.busIndex = static_cast<u8>(db2_upg_141536110(db2Record));
    entry.parentBusIndex = static_cast<u8>(parentBusIdx);
    entry.flags06 = 256;
    u8 flagsByte = db2_get_u8_1415365d0(db2Record);
    entry.isChild = isChild;
    entry.flagBit0 = flagsByte & 1u;

    u8 v28 = db2_get_u8_141536ee0(db2Record);
    entry.val28 = v28;
    entry.val29 = v28;

    float vol = db2_get_flt_141537670(db2Record);
    entry.vol32 = vol;
    entry.vol36 = vol;

    u8 v40 = db2_get_u8_141536790(db2Record);
    entry.val40 = v40;
    entry.val41 = v40;

    u8 v42 = db2_get_u8_141536b20(db2Record);
    entry.val42 = v42;
    entry.val43 = v42;

    entry.channelGroup = sub_141523E00(0ULL);

    u32 parentIdxU32 = static_cast<u32>(static_cast<i32>(parentBusIdx));
    if (dword_14316FA80 > parentIdxU32 && qword_14316FA88[parentBusIdx].channelGroup != nullptr) {
        sub_141C7A380(qword_14316FA88[parentBusIdx].channelGroup, qword_14316FA88[busIdx].channelGroup);
        switch (static_cast<u8>(busIdx)) {
            case 2:
                AttachHighpassDspIfMissing16(qword_14316FAA0, 2);
                break;
            case 0x43:
                AttachHighpassDspIfMissing16(qword_14316FAA8, 67);
                break;
            case 0x4E:
                AttachHighpassDspIfMissing16(qword_14316FAB0, 78);
                break;
            default:
                if (static_cast<u8>(busIdx) == 31) {
                    AttachHighpassDspIfMissing16(qword_14316FAB8, 31);
                }
                break;
        }
    } else if (static_cast<u8>(busIdx) == 22) {
        void* masterGroup = nullptr;
        if (prolog0_141c73ac0(qword_14316F550, &masterGroup) == 0) {
            sub_141C7A380(masterGroup, qword_14316FA88[busIdx].channelGroup);
        }
    }

    u32 selfId = db2_get_u32_1415372c0(db2Record);
    Db2RangeQueryBuf16 query{};
    query.cursor = -1;
    query.key = selfId;
    query.dataPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.tableObj = qword_142D180F8;
    query.keyCopy = selfId;

    Db2RangeQueryBuf16 iter{};
    sub_140700CF0(&query, &iter);
    while (iter.cursor != -1) {
        void* childRec = iter.tableObj->vtbl->getCurrent(iter.tableObj, &iter.cursor);
        if (static_cast<u8>(db2_upg_141536110(childRec)) != 0xFFu) {
            std::int8_t selfBus = db2_upg_141536110(db2Record);
            Se3BusInitFromDb2Record(childRec, selfBus, 1);
        }
        iter.tableObj->vtbl->advance(iter.tableObj, &iter.cursor);
    }

    if (iter.capFlags >= 0) {
        result = sub_14020B190(iter.dataPtr, kDb2TypesPath16, 255ULL);
        iter.dataPtr = nullptr;
    }
    if (query.capFlags >= 0) {
        result = sub_14020B190(query.dataPtr, kDb2TypesPath16, 255ULL);
    }
    return result;
}

// 0x1416714B0 (1116B) - Find two matching DB2 child records by tag and compare spec rank
u64 Db2ComparePairedCharSpecRanks(u32 tableKey, i32 targetSpecId, u8 matchTag) {
    u8 recordMeta[64]{};
    if (!WowClientDB2_get_record_1408638B0(&qword_142CF8A90, tableKey, 0ULL, recordMeta)) {
        return 0ULL;
    }

    Db2RangeQueryBuf16 query{};
    query.cursor = -1;
    query.key = tableKey;
    query.dataPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.tableObj = qword_142CFAFF8;
    query.keyCopy = tableKey;

    Db2RangeQueryBuf16 iter{};
    sub_140700CF0(&query, &iter);

    Db2RangeQueryBuf16 endSentinel{};
    endSentinel.cursor = -1;
    endSentinel.key = 0xFFFFFFFFu;
    endSentinel.dataPtr = endSentinel.inlineBuf;
    endSentinel.count = 0;
    endSentinel.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    endSentinel.tableObj = nullptr;
    endSentinel.keyCopy = 0xFFFFFFFFu;

    const void* matched[2] = {nullptr, nullptr};
    u32 matchCount = 0;

    if (iter.cursor != -1) {
        do {
            const void* rec = iter.tableObj->vtbl->getCurrent(iter.tableObj, &iter.cursor);
            const auto* recBytes = static_cast<const u8*>(rec);
            const Db2SchemaDesc16* schema = sub_1407DEE20();
            const Db2SectionSpan16* span = schema->sectionSpan;
            u8 tagByte = 0;

            if (span &&
                static_cast<u64>(recBytes - span->baseAddr) <
                    static_cast<u64>(span->recordCount * span->recordStride)) {
                const Db2FieldMeta68_16* fm = sub_1407DEE20()->fieldMeta;
                switch (fm->compressionKind) {
                    case 1: {
                        u64 raw = ReadUnalignedU64_16(recBytes + (fm->bitOffsetOrDefault >> 3));
                        u32 shiftL = 64u - static_cast<u8>(fm->bitWidth) - (fm->bitOffsetOrDefault & 7u);
                        u32 shiftR = 64u - static_cast<u8>(fm->bitWidth);
                        tagByte = static_cast<u8>((raw << shiftL) >> shiftR);
                        break;
                    }
                    case 2: {
                        const Db2SchemaDesc16* s2 = sub_1407DEE20();
                        u64 key64 = static_cast<u64>(static_cast<std::int64_t>(
                            static_cast<i32>(db2_get_bitfield_64(s2, rec))));
                        const Db2DenseHashTable16* ht = sub_1407DEE20()->commonTable;
                        u64 cap = ht->capacity;
                        const Db2HashSlot8_16* slots = ht->slots;
                        u64 h = key64 ^ (key64 >> 33);
                        h *= 0xFF51AFD7ED558CCDULL;
                        h ^= (h >> 33);
                        h *= 0xC4CEB9FE1A85EC53ULL;
                        h ^= (h >> 33);
                        u64 idx = h & (cap - 1);
                        u64 probe = 0;
                        const Db2HashSlot8_16* slot = &slots[idx];
                        if (slot->key == -2) {
                            slot = &slots[cap];
                        } else {
                            u64 hasTomb = ht->hasTombstones;
                            while ((hasTomb && slot->key == -3) || slot->key != static_cast<i32>(key64)) {
                                idx = (idx + (++probe)) & (cap - 1);
                                slot = &slots[idx];
                                if (slot->key == -2) {
                                    slot = &slots[cap];
                                    break;
                                }
                            }
                        }
                        if (slot == &slots[cap]) {
                            tagByte = static_cast<u8>(fm->bitOffsetOrDefault);
                        } else {
                            tagByte = slot->value;
                        }
                        break;
                    }
                    case 3: {
                        u64 raw = ReadUnalignedU64_16(recBytes + (fm->bitOffsetOrDefault >> 3));
                        u32 shiftL = 64u - static_cast<u8>(fm->bitWidth) - (fm->bitOffsetOrDefault & 7u);
                        u32 shiftR = 64u - static_cast<u8>(fm->bitWidth);
                        u32 palIdx = static_cast<u32>((raw << shiftL) >> shiftR);
                        tagByte = static_cast<u8>(sub_1407DEE20()->paletteHolder->palette[palIdx]);
                        break;
                    }
                    case 5: {
                        u32 bw = fm->bitWidth;
                        u64 raw = ReadUnalignedU64_16(recBytes + (fm->bitOffsetOrDefault >> 3));
                        u64 extracted = (raw << (64u - bw - (fm->bitOffsetOrDefault & 7u))) >> (64u - static_cast<u8>(bw));
                        u64 signBit = 1ULL << (bw - 1u);
                        tagByte = static_cast<u8>((extracted ^ signBit) - signBit);
                        break;
                    }
                    default:
                        tagByte = 0;
                        break;
                }
            } else {
                u32 byteOff = sub_1407DEE20()->fallbackMeta->fieldMeta->byteOffset;
                tagByte = recBytes[byteOff];
            }

            if (tagByte == matchTag) {
                matched[matchCount++] = rec;
                if (matchCount >= 2) {
                    break;
                }
            }
            iter.tableObj->vtbl->advance(iter.tableObj, &iter.cursor);
        } while (iter.cursor != endSentinel.cursor);

        if (endSentinel.capFlags >= 0) {
            sub_14020B190(endSentinel.dataPtr, kDb2TypesPath16, 255ULL);
            endSentinel.dataPtr = nullptr;
        }
    }

    if (iter.capFlags >= 0) {
        sub_14020B190(iter.dataPtr, kDb2TypesPath16, 255ULL);
        iter.dataPtr = nullptr;
    }
    if (query.capFlags >= 0) {
        sub_14020B190(query.dataPtr, kDb2TypesPath16, 255ULL);
    }

    if (matchCount != 2) {
        return 0ULL;
    }

    if (targetSpecId == static_cast<i32>(db2_get_u16_14166e9b0(matched[0]))) {
        u8 rank1 = sub_14166D7D0(matched[1]);
        return (sub_14166D7D0(matched[0]) >= rank1) ? 1ULL : 0ULL;
    }
    if (targetSpecId == static_cast<i32>(db2_get_u16_14166e9b0(matched[1]))) {
        u8 rank1 = sub_14166D7D0(matched[1]);
        return (rank1 >= sub_14166D7D0(matched[0])) ? 1ULL : 0ULL;
    }
    return 0ULL;
}

// 0x1416C2D10 (552B) - Count total and unlocked DB2 entries for Lua skill query
u64 LuaGetDb2SkillMatchCounts(void* luaState) {
    i32 targetId = static_cast<i32>(dword_1431A6F94);
    if (cfgs_140590100(luaState, 1ULL) != 0) {
        targetId = static_cast<i32>(sub_1405909C0(luaState, 1ULL));
    }

    i32 unlockedCount = 0;
    i32 totalCount = 0;
    if (targetId > 0 && sub_1416C2360(static_cast<u32>(targetId)) != 0) {
        i32 currentLevel = sub_1417CDAF0(static_cast<u32>(targetId));
        Db2RangeQueryBuf16 query{};
        query.cursor = -1;
        query.key = static_cast<u32>(targetId);
        query.dataPtr = query.inlineBuf;
        query.count = 0;
        query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
        query.tableObj = qword_142CDA148;
        query.keyCopy = static_cast<u32>(targetId);

        Db2RangeQueryBuf16 iter{};
        sub_140700CF0(&query, &iter);
        while (iter.cursor != -1) {
            const auto* rec = static_cast<const Db2RecordWithField4_16*>(
                iter.tableObj->vtbl->getCurrent(iter.tableObj, &iter.cursor));
            ++totalCount;
            if (currentLevel >= static_cast<i32>(db2_get_gu16_140758040(rec->payload04))) {
                ++unlockedCount;
            }
            iter.tableObj->vtbl->advance(iter.tableObj, &iter.cursor);
        }
        if (iter.capFlags >= 0) {
            sub_14020B190(iter.dataPtr, kDb2TypesPath16, 255ULL);
            iter.dataPtr = nullptr;
        }
        if (query.capFlags >= 0) {
            sub_14020B190(query.dataPtr, kDb2TypesPath16, 255ULL);
        }
    }

    lua_pushnumber_14058FBF0(luaState, static_cast<double>(unlockedCount));
    lua_pushnumber_14058FBF0(luaState, static_cast<double>(totalCount));
    return 2ULL;
}

// 0x1413119D0 (291B) - Look up first foreign-key DB2 record u16 field with fallback 1672
u32 Db2LookupSingleU16ByKey(u32 keyId) {
    u8 meta[64]{};
    if (!WowClientDB2_get_record_1408638B0(&qword_142D02EF0, keyId, 0ULL, meta) ||
        Db2LookupCountByForeignKey(&qword_142D051D0, keyId) == 0) {
        return 1672u;
    }

    Db2RangeQueryBuf16 query{};
    query.cursor = -1;
    query.key = keyId;
    query.dataPtr = query.inlineBuf;
    query.count = 0;
    query.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.tableObj = qword_142D05268;
    query.keyCopy = keyId;

    Db2RangeQueryBuf16 iter{};
    sub_140700CF0(&query, &iter);
    if (query.capFlags >= 0) {
        sub_14020B190(query.dataPtr, kDb2TypesPath16, 255ULL);
    }
    const void* rec = iter.tableObj->vtbl->getCurrent(iter.tableObj, &iter.cursor);
    u32 val = db2_get_u16_1410ef060(rec);
    if (iter.capFlags >= 0) {
        sub_14020B190(iter.dataPtr, kDb2TypesPath16, 255ULL);
    }
    return val;
}

// 0x1408799A0 (169B) - Allocate and initialize 144-byte DB2 lookup object
void* Db2LookupMake144Variant(void) {
    u32 hash = Fnv1aCstrData16(kWowDb2LookupCppPath16);
    auto* obj = static_cast<Db2LookupObj144_16*>(
        sub_14020B0A0(sizeof(Db2LookupObj144_16), 36, kWowDb2LookupCppPath16, hash, 756, 0));
    std::memset(obj, 0, sizeof(*obj));
    obj->vtable = &off_14275EE00;
    obj->field68 = -1;
    return obj;
}

// 0x140238650 (152B) - Refresh DB2 range query snapshot and copy into destination buffer
void* Db2RangeQuerySnapshotCopy(void* srcRange, void* dstRange) {
    auto* src = static_cast<Db2RangeQueryBuf16*>(srcRange);
    auto* dst = static_cast<Db2RangeQueryBuf16*>(dstRange);

    Db2RangeQueryBuf16 tmp{};
    void* refreshed = src->tableObj->vtbl->queryRange(src->tableObj, &tmp, src->keyCopy);
    sub_14022DEB0(src, refreshed);
    if (tmp.capFlags >= 0) {
        sub_14020B190(tmp.dataPtr, kDb2TypesPath16, 255ULL);
    }
    sym_0_SmallVecHdr8_copy_14022DC80(dst, src);
    dst->tableObj = src->tableObj;
    dst->keyCopy = src->keyCopy;
    return dst;
}

// 0x1408737E0 (133B) - Clone 144-byte DB2 lookup table and trigger init when mode is zero
void* Db2LookupCloneAndInit144(const void* srcLookup) {
    u32 hash = Fnv1aCstrData16(kWowDb2LookupHPath16);
    void* mem = sub_14020B0A0(sizeof(Db2LookupObj144_16), 36, kWowDb2LookupHPath16, hash, 97, 0);
    Db2LookupObj144_16* cloned = db2_table_simple_copy_ctor_140882250(mem, srcLookup);
    u32 mode = cloned->mode74;
    cloned->flag71 = 1;
    cloned->mode74 = mode;
    if (mode == 0) {
        auto* vtbl = static_cast<Db2LookupCloneVtbl16*>(cloned->vtable);
        vtbl->initMode(cloned);
    }
    return cloned;
}

// 0x140863810 (113B) - Query count of DB2 records matching a foreign key
u32 Db2LookupCountByForeignKey(const void* db2Table, u32 foreignKey) {
    const auto* tbl = static_cast<const Db2TableWithIndex16*>(db2Table);
    if (!tbl->indexObj) {
        return 0u;
    }
    Db2RangeQueryBuf16 tmp{};
    tbl->indexObj->vtbl->queryRange(tbl->indexObj, &tmp, foreignKey);
    u32 count = static_cast<u32>(tmp.count);
    if (tmp.capFlags >= 0) {
        sub_14020B190(tmp.dataPtr, kDb2TypesPath16, 255ULL);
    }
    return count;
}

// 0x142186A70 (439B) - Allocate and attach TACT completion handler wrapper
void** TactCompletionHandlerCreate(void** outHandle, void** inArgs, u32* outError) {
    if (!inArgs[0]) {
        if (outError) *outError = 2u;
        *outHandle = nullptr;
        return outHandle;
    }

    u32 hash = Fnv1aCstrData16(kTactCompletionPath16);
    auto* obj = static_cast<TactCompletionObj32_16*>(
        sub_14020A0E0(sizeof(TactCompletionObj32_16), 11u, kTactCompletionPath16, hash, 340));
    if (obj) {
        obj->field08 = 0;
        obj->vtbl = off_1429123B8;
        obj->innerPtr = nullptr;
        obj->innerCtrl = nullptr;

        TactCompletionPair16 tmp{};
        TactCompletionPair16* created = sub_142185D50(&tmp, inArgs);
        void* newPtr = created->ptr;
        TactRefCtrlBlock16* newCtrl = created->ctrl;
        created->ptr = nullptr;
        created->ctrl = nullptr;

        TactRefCtrlBlock16* prevCtrl = obj->innerCtrl;
        obj->innerPtr = newPtr;
        obj->innerCtrl = newCtrl;
        ReleaseTactCtrl16(prevCtrl);
        ReleaseTactCtrl16(tmp.ctrl);

        obj->vtbl->onAttach(obj);
    }

    void* owner = inArgs[1];
    if (!owner || sub_142168090(owner, obj)) {
        *outHandle = obj;
    } else {
        if (outError) *outError = 2u;
        *outHandle = nullptr;
        if (obj) {
            obj->vtbl->release(obj);
        }
    }
    return outHandle;
}

// 0x142171B10 (426B) - Enable TACT EncodingHandler 8-slot async decode pool
void TactEncodingHandlerSetAsyncPool(void* handlerObj, u8 enablePool) {
    auto* handler = static_cast<TactEncodingHandlerPool16*>(handlerObj);
    handler->asyncPoolEnabled = enablePool;
    if (!enablePool) {
        return;
    }

    u32 hash = Fnv1aCstrData16(kTactEncHandlerPath16);
    auto* alloc = static_cast<TactEncPoolAlloc1480_16*>(
        sub_14020A0E0(sizeof(TactEncPoolAlloc1480_16), 11u, kTactEncHandlerPath16, hash, 718));
    TactEncPoolItem184_16* items = nullptr;
    if (alloc) {
        alloc->countCookie = 8ULL;
        items = alloc->items;
        for (u32 i = 0; i < 8; ++i) {
            TactEncPoolItem184_16& it = items[i];
            it.refCount = 0;
            it.vtbl = &off_142910220;
            it.field10 = 0;
            it.field14 = 0;
            std::memset(it.zeroSpan15, 0, sizeof(it.zeroSpan15));
            it.field48 = 0;
            it.field50 = 0;
            it.field58 = 0;
            it.field60 = 0;
            it.field68 = 0;
            env_strings_close_1404E0D20(it.envSlot70);
            it.vtbl = &off_142910230;
            it.field90 = 0;
            it.field98 = 0;
            it.field78 = 0;
            it.field80 = 0;
            it.field88 = 0;
            it.fieldA0 = 0;
            it.fieldA8 = 0;
            it.fieldB0 = 0;
        }
    }

    TactEncPoolItem184_16* prevPool = handler->pool;
    handler->pool = items;
    if (prevPool) {
        auto* prevAlloc = reinterpret_cast<TactEncPoolAlloc1480_16*>(
            reinterpret_cast<u8*>(prevPool) - offsetof(TactEncPoolAlloc1480_16, items));
        if (prevAlloc->countCookie != 0) {
            prevPool->vtbl->vecDtor(prevPool, 3ULL);
        } else {
            sub_1404FE310(prevAlloc);
        }
    }

    for (u32 i = 0; i < 8; ++i) {
        _InterlockedExchangeAdd(&handler->pool[i].refCount, 1);
    }
}

// 0x14212F080 (187B) - Replace PSV MetadataField array with a copied list of values
u64 PsvMetadataFieldSetValues(void* fieldObj, u64 count, const u64* values) {
    auto* field = static_cast<PsvMetadataFieldObj16*>(fieldObj);
    field->count = count;
    u32 hash = Fnv1aCstrData16(kPsvMetadataFieldPath16);
    u64 byteSize = (count <= (static_cast<u64>(-1) / sizeof(u64))) ? (count * sizeof(u64)) : static_cast<u64>(-1);
    auto* newBuf = static_cast<u64*>(
        sub_14020A0E0(byteSize, 11u, kPsvMetadataFieldPath16, hash, 40));
    u64* prev = field->values;
    field->values = newBuf;
    if (prev) {
        sub_14020A400(prev);
    }
    for (u64 i = 0; i < count; ++i) {
        field->values[i] = values[i];
    }
    return sub_14212F140(field);
}

// 0x142150680 (182B) - Validate span falls within a single DynamicStorage segment
u8 TactDynamicStorageValidateSpanSegment(const void* storageObj, u64 offset, u32 length, u32* outSegment) {
    const auto* storage = static_cast<const TactDynamicStorageObj16*>(storageObj);
    u8 shift = storage->segmentShift;
    u64 startSeg = offset >> shift;
    u64 endSeg = length ? ((offset + length - 1ULL) >> shift) : startSeg;
    if (static_cast<u32>(startSeg) < 0x3FFu && static_cast<u32>(endSeg) == static_cast<u32>(startSeg)) {
        *outSegment = static_cast<u32>(startSeg);
        return 1;
    }

    TactLogBuf16 log{};
    log.field00 = 0;
    log.fmt = "requested span is outside segment boundaries";
    log.textPtr = log.inlineBuf;
    log.capacity = 512;
    log.length = 0;
    log.level = 4;
    log.category = "DynamicStorage";
    sub_1403DF830(&log, kTactDynamicStoragePath16, 259ULL);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return 0;
}

// 0x1421C7440 (178B) - Iterate and load all blocks in a StaticArchiveIndex
u32 TactStaticArchiveIndexLoadAllBlocks(void* indexObj) {
    auto* idx = static_cast<TactStaticArchiveIdx16*>(indexObj);
    u32 hash = Fnv1aCstrData16(kTactStaticArchivePath16);
    void* buf = sub_14020A0E0(idx->blockByteSize, 11u, kTactStaticArchivePath16, hash, 374);
    u32 status = 0;
    for (u64 i = 0; i < idx->blockCount; ++i) {
        status = sub_1421C78F0(idx, static_cast<u32>(i), buf);
        if (status != 0) {
            break;
        }
    }
    if (buf) {
        sub_14020A400(buf);
    }
    return status;
}

// 0x142292160 (174B) - Flush mapped shared-memory view and log Win32 error on failure
u32 BnlShmemFileFlushMappedRange(void* shmemFile, void* viewAddr, u64 byteLen) {
    (void)shmemFile;
    if (FlushViewOfFile(viewAddr, static_cast<SIZE_T>(byteLen))) {
        return 0u;
    }

    TactLogBuf16 log{};
    log.field00 = 0;
    log.fmt = "FlushViewOfFile() failed with error %d";
    log.textPtr = log.inlineBuf;
    log.capacity = 512;
    log.length = 0;
    log.level = 4;
    log.category = "Shmem";
    sub_1403DF830(&log, kBnlShmemFilePath16, 905ULL);
    sub_1403DDCB0(&log, GetLastError());
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return 1u;
}

// 0x14212E8F0 (167B) - Log PSV file column type mismatch diagnostic
u64 PsvReaderLogIncorrectColumnType(const void* readerObj, const char* colName) {
    const auto* reader = static_cast<const PsvReaderObj16*>(readerObj);
    TactLogBuf16 log{};
    log.field00 = 0;
    log.fmt = "in PSV file '%s': incorrect type for column '%s'";
    log.textPtr = log.inlineBuf;
    log.capacity = 512;
    log.length = 0;
    log.level = 4;
    log.category = "PSVReaderWriter";
    sub_1403DF830(&log, kPsvReaderWriterPath16, 148ULL);
    void* chained = sub_1403DDDA0(&log, reader->fileName);
    sub_1403DDDA0(chained, colName);
    sub_1403DFB00(&log);
    return strbuf_flush(&log);
}

// 0x1421C7C00 (155B) - Allocate buffer and read one StaticArchiveIndex block
void* TactStaticArchiveIndexReadSingleBlock(void* indexObj, u32 blockIdx, i32* outStatus) {
    auto* idx = static_cast<TactStaticArchiveIdx16*>(indexObj);
    u32 hash = Fnv1aCstrData16(kTactStaticArchivePath16);
    void* buf = sub_14020A0E0(idx->blockByteSize, 11u, kTactStaticArchivePath16, hash, 465);
    i32 st = static_cast<i32>(sub_1421C78F0(idx, blockIdx, buf));
    *outStatus = st;
    if (st == 0) {
        return buf;
    }
    sub_14020A400(buf);
    return nullptr;
}

// 0x1421A7740 (148B) - Seek underlying TACT DecoderCrypt or log missing decoder error
u64 TactDecoderCryptSeek(void* decoderObj, u64 a2, u64 a3, u64 a4) {
    auto* dec = static_cast<TactDecoderCryptObj16*>(decoderObj);
    if (dec->innerDecoder) {
        return sub_142191470(dec->innerDecoder, a2, a3, a4);
    }

    TactLogBuf16 log{};
    log.field00 = 0;
    log.fmt = "No specified Decoder - Seek";
    log.textPtr = log.inlineBuf;
    log.capacity = 512;
    log.length = 0;
    log.level = 4;
    log.category = "DecoderCrypt";
    sub_1403DF830(&log, kTactDecoderCryptPath16, 259ULL);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    return 2ULL;
}

// 0x14212EFF0 (140B) - Replace PSV MetadataField with a single-element value array
u64 PsvMetadataFieldSetSingleValue(void* fieldObj, u64 value) {
    auto* field = static_cast<PsvMetadataFieldObj16*>(fieldObj);
    field->count = 1;
    u32 hash = Fnv1aCstrData16(kPsvMetadataFieldPath16);
    auto* buf = static_cast<u64*>(
        sub_14020A0E0(sizeof(u64), 11u, kPsvMetadataFieldPath16, hash, 32));
    u64* prev = field->values;
    field->values = buf;
    if (prev) {
        sub_14020A400(prev);
        buf = field->values;
    }
    *buf = value;
    return sub_14212F140(field);
}

} // namespace wow
