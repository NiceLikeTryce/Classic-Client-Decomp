#include "wow/net.h"

namespace wow {

extern "C" {
CDataStore* jds_get_u8(CDataStore* ds, u8* out);                  // 0x1405B9080
CDataStore* jds_get_u16(CDataStore* ds, u16* out);                // 0x1405B90D0
CDataStore* jds_get_u32(CDataStore* ds, u32* out);                // 0x1405B9120
CDataStore* jds_get_f32(CDataStore* ds, f32* out);                // 0x1405B9120
CDataStore* jds_get_u64(CDataStore* ds, u64* out);                // 0x1405B91C0
CDataStore* jds_get_bytes(CDataStore* ds, void* dst, u32 len);    // 0x1405B97B0
CDataStore* jds_get_raw_ptr(CDataStore* ds, void** out, u32 len); // 0x1405B98B0
void jds_get_guid(CDataStore* ds, void* outGuid);                 // 0x1402AB370
void jds_read_mail_subblock_a(void* outSub, CDataStore* ds, u8 modeFlag); // 0x140BE8940
void jds_read_mail_subblock_b(void* outSub, CDataStore* ds, u8 modeFlag); // 0x140BE8A80
}

namespace {

__forceinline u32 ReadU32(CDataStore* ds) {
    u32 v = 0;
    jds_get_u32(ds, &v);
    return v;
}

__forceinline f32 ReadF32(CDataStore* ds) {
    f32 v = 0.0f;
    jds_get_f32(ds, &v);
    return v;
}

__forceinline u8 ReadU8(CDataStore* ds) {
    u8 v = 0;
    jds_get_u8(ds, &v);
    return v;
}

__forceinline u16 ReadU16(CDataStore* ds) {
    u16 v = 0;
    jds_get_u16(ds, &v);
    return v;
}

__forceinline u64 ReadU64(CDataStore* ds) {
    u64 v = 0;
    jds_get_u64(ds, &v);
    return v;
}

} // namespace

template <int N>
__declspec(noinline) bool JamReadNU32Bool(u32* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU32(ds);
    }
    return ds->readOffset <= ds->writeSize;
}

template <int N>
__declspec(noinline) void JamReadNU32Void(u32* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU32(ds);
    }
}

template <int N>
__declspec(noinline) bool JamReadNGuidsBool(u8* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        jds_get_guid(ds, out + 16 * i);
    }
    return ds->readOffset <= ds->writeSize;
}

template <int N>
__declspec(noinline) bool JamReadNU64Bool(u64* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU64(ds);
    }
    return ds->readOffset <= ds->writeSize;
}

template <int N>
__declspec(noinline) bool JamReadNU8Bool(u8* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU8(ds);
    }
    return ds->readOffset <= ds->writeSize;
}

template <int N>
__declspec(noinline) bool JamReadNU16Bool(u16* out, CDataStore* ds) {
    for (int i = 0; i < N; ++i) {
        out[i] = ReadU16(ds);
    }
    return ds->readOffset <= ds->writeSize;
}

// 0x140C0A140 (361B)
bool JamReadPacketU8_12U32_Bit(JamStatsPacketPayload* out, CDataStore* ds) {
    out->modeByte = ReadU8(ds);
    for (int i = 0; i < 10; ++i) {
        out->primaryValues[i] = ReadU32(ds);
    }
    out->trailingValues[0] = ReadU32(ds);
    out->trailingValues[1] = ReadU32(ds);
    out->highBitFlag = ReadU8(ds) >> 7;
    return ds->readOffset <= ds->writeSize;
}

// 0x140BD5C90 (202B)
void JamReadMirrorBlock4Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy) {
    if (rawCopy) {
        void* rawPtr;
        jds_get_raw_ptr(ds, &rawPtr, ds->writeSize - ds->readOffset);
        holder->dataPtr = rawPtr;
        return;
    }
    static_cast<JamMirrorBlock4*>(holder->dataPtr)->idA = ReadU32(ds);
    static_cast<JamMirrorBlock4*>(holder->dataPtr)->floatA = ReadF32(ds);
    static_cast<JamMirrorBlock4*>(holder->dataPtr)->idB = ReadU32(ds);
    static_cast<JamMirrorBlock4*>(holder->dataPtr)->idC = ReadU32(ds);
}

// 0x140B28E70 (398B)
CDataStore* JamReadChatReportPayload(JamChatReportPayload* out, CDataStore* ds) {
    out->accountGuidLo = ReadU64(ds);
    out->accountGuidHi = ReadU64(ds);
    out->reportVal0 = ReadU32(ds);
    out->reportVal1 = ReadU32(ds);
    out->reportVal2 = ReadU32(ds);
    out->reportVal3 = ReadU32(ds);
    out->reportVal4 = ReadU32(ds);
    out->categoryByte = ReadU8(ds);
    out->sender.len = ReadU8(ds);
    const u8 msgHi = ReadU8(ds);
    const u8 msgLo = ReadU8(ds);
    const u32 msgLen = (static_cast<u32>(msgHi) << 3) | (static_cast<u32>(msgLo) >> 5);
    out->flagBit = static_cast<u8>((static_cast<u8>(msgLo << 3)) >> 7);
    const u32 senderLen = out->sender.len;
    out->message.len = msgLen;
    jds_get_bytes(ds, out->sender.text, senderLen);
    out->sender.text[senderLen] = '\0';
    const u32 finalMsgLen = out->message.len;
    CDataStore* res = jds_get_bytes(ds, out->message.text, finalMsgLen);
    out->message.text[finalMsgLen] = '\0';
    return res;
}

// 0x140BE9690 (296B)
CDataStore* JamReadGuildRosterEntry(JamGuildRosterEntry* out, CDataStore* ds) {
    out->entryId = ReadU32(ds);
    out->rosterVal0 = ReadU32(ds);
    out->rosterVal1 = ReadU32(ds);
    out->rosterVal2 = ReadU32(ds);
    out->rosterVal3 = ReadU32(ds);
    out->rosterVal4 = ReadU32(ds);
    out->statusByte = ReadU8(ds);
    out->trailingValue = ReadU32(ds);
    const u8 b0 = ReadU8(ds);
    const u8 b1 = ReadU8(ds);
    const u32 nameLen = (static_cast<u32>(b0) << 1) | (static_cast<u32>(b1) >> 7);
    out->member.len = nameLen;
    CDataStore* res = jds_get_bytes(ds, out->member.text, nameLen);
    out->member.text[nameLen] = '\0';
    return res;
}

// 0x140B97F10 (220B)
CDataStore* JamReadTwoPackedStrings(JamTwoPackedStrings* out, CDataStore* ds) {
    const u8 b0 = ReadU8(ds);
    out->first.len = static_cast<u32>(b0) >> 1;
    const u8 b1 = ReadU8(ds);
    const u32 mid = static_cast<u8>(b0 << 7) | (static_cast<u32>(b1) >> 1);
    const u32 bit = static_cast<u8>(b1 << 7) >> 7;
    const u8 b2 = ReadU8(ds);
    const u32 len1 = out->first.len;
    out->second.len = (mid << 4) | (bit << 3) | (static_cast<u32>(b2) >> 5);
    jds_get_bytes(ds, out->first.text, len1);
    out->first.text[len1] = '\0';
    const u32 len2 = out->second.len;
    CDataStore* res = jds_get_bytes(ds, out->second.text, len2);
    out->second.text[len2] = '\0';
    return res;
}

// 0x140B9EB40 (678B)
CDataStore* JamReadFivePackedStrings(JamFivePackedStrings* out, CDataStore* ds) {
    const u8 b0 = ReadU8(ds);
    const u8 b1 = ReadU8(ds);
    out->title.len = (static_cast<u32>(b0) << 1) | (static_cast<u32>(b1) >> 7);
    const u8 shifted1 = static_cast<u8>(b1 << 1);
    out->highBitFlag = (shifted1 >= 0x80u) ? 1u : 0u;
    out->author.len = (shifted1 >> 1) & 0x3Fu;

    const u8 b2 = ReadU8(ds);
    out->bodyA.len = static_cast<u32>(b2) >> 1;
    const u32 bit2 = static_cast<u8>(b2 << 7) >> 7;

    const u8 b3 = ReadU8(ds);
    out->bodyB.len = (bit2 << 6) | (static_cast<u32>(b3) >> 2);
    const u32 bits3 = static_cast<u8>(b3 << 6) >> 6;

    const u8 b4 = ReadU8(ds);
    out->bodyC.len = (bits3 << 5) | (static_cast<u32>(b4) >> 3);

    jds_get_guid(ds, out->guidBytes);
    out->metaVal0 = ReadU32(ds);
    out->metaVal1 = ReadU32(ds);
    out->metaVal2 = ReadU32(ds);
    out->metaVal3 = ReadU32(ds);
    out->metaVal4 = ReadU32(ds);
    out->metaVal5 = ReadU32(ds);
    out->metaVal6 = ReadU32(ds);
    out->metaVal7 = ReadU32(ds);
    out->metaVal8 = ReadU32(ds);

    const u32 len0 = out->title.len;
    jds_get_bytes(ds, out->title.text, len0);
    out->title.text[len0] = '\0';
    const u32 len1 = out->author.len;
    jds_get_bytes(ds, out->author.text, len1);
    out->author.text[len1] = '\0';
    const u32 len2 = out->bodyA.len;
    jds_get_bytes(ds, out->bodyA.text, len2);
    out->bodyA.text[len2] = '\0';
    const u32 len3 = out->bodyB.len;
    jds_get_bytes(ds, out->bodyB.text, len3);
    out->bodyB.text[len3] = '\0';
    const u32 len4 = out->bodyC.len;
    CDataStore* res = jds_get_bytes(ds, out->bodyC.text, len4);
    out->bodyC.text[len4] = '\0';
    return res;
}

// 0x140B2DA60 (337B)
void JamReadMirrorBlock8Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy) {
    if (rawCopy) {
        void* rawPtr;
        jds_get_raw_ptr(ds, &rawPtr, ds->writeSize - ds->readOffset);
        holder->dataPtr = rawPtr;
        return;
    }
    static_cast<JamMirrorBlock8*>(holder->dataPtr)->idA = ReadU32(ds);
    static_cast<JamMirrorBlock8*>(holder->dataPtr)->idB = ReadU32(ds);
    static_cast<JamMirrorBlock8*>(holder->dataPtr)->floats[0] = ReadF32(ds);
    static_cast<JamMirrorBlock8*>(holder->dataPtr)->floats[1] = ReadF32(ds);
    static_cast<JamMirrorBlock8*>(holder->dataPtr)->floats[2] = ReadF32(ds);
    static_cast<JamMirrorBlock8*>(holder->dataPtr)->floats[3] = ReadF32(ds);
    static_cast<JamMirrorBlock8*>(holder->dataPtr)->flagsA = ReadU32(ds);
    static_cast<JamMirrorBlock8*>(holder->dataPtr)->flagsB = ReadU32(ds);
}

// 0x140B2C710 (469B)
void JamReadMirrorBlock12Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy) {
    if (rawCopy) {
        void* rawPtr;
        jds_get_raw_ptr(ds, &rawPtr, ds->writeSize - ds->readOffset);
        holder->dataPtr = rawPtr;
        return;
    }
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->idA = ReadU32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->idB = ReadU32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->floatsA[0] = ReadF32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->floatsA[1] = ReadF32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->floatsA[2] = ReadF32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->floatsA[3] = ReadF32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->floatsA[4] = ReadF32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->floatsA[5] = ReadF32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->floatsA[6] = ReadF32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->flagsA = ReadU32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->floatB = ReadF32(ds);
    static_cast<JamMirrorBlock12*>(holder->dataPtr)->flagsB = ReadU32(ds);
}

// 0x140B2D0C0 (634B)
void JamReadMirrorBlock17Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy) {
    if (rawCopy) {
        void* rawPtr;
        jds_get_raw_ptr(ds, &rawPtr, ds->writeSize - ds->readOffset);
        holder->dataPtr = rawPtr;
        return;
    }
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->idA = ReadU32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->idB = ReadU32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsA[0] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsA[1] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsA[2] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsA[3] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsA[4] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsA[5] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsA[6] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsA[7] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsA[8] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->flagsA = ReadU32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsB[0] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsB[1] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->floatsB[2] = ReadF32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->flagsB = ReadU32(ds);
    static_cast<JamMirrorBlock17*>(holder->dataPtr)->flagsC = ReadU32(ds);
}

// 0x140B2CBC0 (416B)
void JamReadMirrorBlock23Fields(JamMirrorHolder* holder, CDataStore* ds, bool rawCopy) {
    if (rawCopy) {
        void* rawPtr;
        jds_get_raw_ptr(ds, &rawPtr, ds->writeSize - ds->readOffset);
        holder->dataPtr = rawPtr;
        return;
    }
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->idA = ReadU32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->idB = ReadU32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsA[0] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsA[1] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsA[2] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsA[3] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsA[4] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsA[5] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsA[6] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsA[7] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsA[8] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->flagsA = ReadU32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsB[0] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsB[1] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsB[2] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsB[3] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsB[4] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsB[5] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsB[6] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsB[7] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->floatsB[8] = ReadF32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->flagsB = ReadU32(ds);
    static_cast<JamMirrorBlock23*>(holder->dataPtr)->flagsC = ReadU32(ds);
}

// 0x140B2C4C0 (592B)
CDataStore* JamReadStatString12(JamStatString12* out, CDataStore* ds) {
    out->headerId = ReadU32(ds);
    out->stats[0] = ReadU32(ds);
    out->stats[1] = ReadU32(ds);
    out->stats[2] = ReadU32(ds);
    out->stats[3] = ReadU32(ds);
    out->stats[4] = ReadU32(ds);
    out->stats[5] = ReadU32(ds);
    out->stats[6] = ReadU32(ds);
    out->stats[7] = ReadU32(ds);
    out->stats[8] = ReadU32(ds);
    out->stats[9] = ReadU32(ds);
    out->stats[10] = ReadU32(ds);
    const u32 len = static_cast<u32>(ReadU8(ds)) >> 1;
    out->text.len = len;
    CDataStore* res = jds_get_bytes(ds, out->text.text, len);
    out->text.text[len] = '\0';
    return res;
}

// 0x140B2D8A0 (320B)
CDataStore* JamReadStatString13(JamStatString13* out, CDataStore* ds) {
    out->stats[0] = ReadU32(ds);
    out->stats[1] = ReadU32(ds);
    out->stats[2] = ReadU32(ds);
    out->stats[3] = ReadU32(ds);
    out->stats[4] = ReadU32(ds);
    out->stats[5] = ReadU32(ds);
    out->stats[6] = ReadU32(ds);
    out->stats[7] = ReadU32(ds);
    out->stats[8] = ReadU32(ds);
    out->stats[9] = ReadU32(ds);
    out->stats[10] = ReadU32(ds);
    out->stats[11] = ReadU32(ds);
    out->stats[12] = ReadU32(ds);
    const u8 b0 = ReadU8(ds);
    const u8 b1 = ReadU8(ds);
    const u32 len = (static_cast<u32>(b0) << 1) | (static_cast<u32>(b1) >> 7);
    out->text.len = len;
    CDataStore* res = jds_get_bytes(ds, out->text.text, len);
    out->text.text[len] = '\0';
    return res;
}

// 0x140B2DDE0 (201B)
CDataStore* JamReadStatString7(JamStatString7* out, CDataStore* ds) {
    out->valuesA[0] = ReadU32(ds);
    out->valuesA[1] = ReadU32(ds);
    out->valuesA[2] = ReadU32(ds);
    out->valuesA[3] = ReadU32(ds);
    out->valuesA[4] = ReadU32(ds);
    out->modeByte = ReadU8(ds);
    out->valuesB[0] = ReadU32(ds);
    out->valuesB[1] = ReadU32(ds);
    const u8 b0 = ReadU8(ds);
    const u8 b1 = ReadU8(ds);
    const u32 len = (static_cast<u32>(b0) << 3) | (static_cast<u32>(b1) >> 5);
    out->text.len = len;
    CDataStore* res = jds_get_bytes(ds, out->text.text, len);
    out->text.text[len] = '\0';
    return res;
}

// 0x140C7A3B0 (268B)
CDataStore* JamReadProfileBlock(JamProfileBlock* out, CDataStore* ds) {
    out->id0 = ReadU32(ds);
    out->id1 = ReadU32(ds);
    out->statsA[0] = ReadU32(ds);
    out->statsA[1] = ReadU32(ds);
    out->statsA[2] = ReadU32(ds);
    out->statsA[3] = ReadU32(ds);
    out->statsA[4] = ReadU32(ds);
    out->statsA[5] = ReadU32(ds);
    out->statsA[6] = ReadU32(ds);
    out->timestamp = ReadU64(ds);
    for (int i = 0; i < 32; ++i) {
        out->extraBytes[i] = ReadU8(ds);
    }
    out->statsB[0] = ReadU32(ds);
    out->statsB[1] = ReadU32(ds);
    out->statsB[2] = ReadU32(ds);

    const u8 b0 = ReadU8(ds);
    const u32 lenA = static_cast<u32>(b0) >> 2;
    const u32 rem0 = static_cast<u8>(b0 << 6) >> 6;
    out->nameA.len = lenA;

    const u8 b1 = ReadU8(ds);
    const u32 lenB = (rem0 << 4) | (static_cast<u32>(b1) >> 4);
    const u32 rem1 = static_cast<u8>(b1 << 4) >> 4;
    out->nameB.len = lenB;

    const u8 b2 = ReadU8(ds);
    const u32 lenC = (rem1 << 2) | (static_cast<u32>(b2) >> 6);
    out->nameC.len = lenC;

    const u32 lA = out->nameA.len;
    jds_get_bytes(ds, out->nameA.text, lA);
    out->nameA.text[lA] = '\0';
    const u32 lB = out->nameB.len;
    jds_get_bytes(ds, out->nameB.text, lB);
    out->nameB.text[lB] = '\0';
    const u32 lC = out->nameC.len;
    CDataStore* res = jds_get_bytes(ds, out->nameC.text, lC);
    out->nameC.text[lC] = '\0';
    return res;
}

// 0x140B2B4B0 (398B)
CDataStore* JamReadMailEntry(JamMailEntry* out, CDataStore* ds, u8 modeFlag) {
    jds_get_guid(ds, out->senderGuid);
    jds_get_guid(ds, out->receiverGuid);
    jds_read_mail_subblock_a(out->subBlockA, ds, modeFlag);
    out->mailTimestamp = ReadU64(ds);
    out->mailType = ReadU8(ds);
    out->mailId = ReadU32(ds);
    out->flags = ReadU32(ds);
    const u8 b0 = ReadU8(ds);
    const u8 b1 = ReadU8(ds);
    const u8 shifted = static_cast<u8>(b1 << 1);
    out->subject.len = (static_cast<u32>(b0) << 1) | (static_cast<u32>(b1) >> 7);
    out->flagB = static_cast<u8>(static_cast<u8>(shifted << 1) >> 7);
    out->flagA = shifted >= 0x80u ? 1u : 0u;
    jds_read_mail_subblock_b(out->subBlockB, ds, modeFlag);
    const u32 subjLen = out->subject.len;
    CDataStore* res = jds_get_bytes(ds, out->subject.text, subjLen);
    out->subject.text[subjLen] = '\0';
    return res;
}

#define INST_JAM_TYPED(N) \
    template bool JamReadNU32Bool<N>(u32*, CDataStore*); \
    template void JamReadNU32Void<N>(u32*, CDataStore*);

INST_JAM_TYPED(1)
INST_JAM_TYPED(2)
INST_JAM_TYPED(3)
INST_JAM_TYPED(4)
INST_JAM_TYPED(5)
INST_JAM_TYPED(6)
INST_JAM_TYPED(7)
INST_JAM_TYPED(8)
INST_JAM_TYPED(9)
INST_JAM_TYPED(10)
INST_JAM_TYPED(11)
INST_JAM_TYPED(12)

template bool JamReadNGuidsBool<1>(u8*, CDataStore*);
template bool JamReadNGuidsBool<2>(u8*, CDataStore*);
template bool JamReadNGuidsBool<3>(u8*, CDataStore*);
template bool JamReadNGuidsBool<4>(u8*, CDataStore*);
template bool JamReadNU64Bool<1>(u64*, CDataStore*);
template bool JamReadNU64Bool<2>(u64*, CDataStore*);
template bool JamReadNU64Bool<3>(u64*, CDataStore*);
template bool JamReadNU64Bool<4>(u64*, CDataStore*);
template bool JamReadNU8Bool<2>(u8*, CDataStore*);
template bool JamReadNU8Bool<3>(u8*, CDataStore*);
template bool JamReadNU8Bool<4>(u8*, CDataStore*);
template bool JamReadNU16Bool<2>(u16*, CDataStore*);
template bool JamReadNU16Bool<3>(u16*, CDataStore*);
template bool JamReadNU16Bool<4>(u16*, CDataStore*);

} // namespace wow
