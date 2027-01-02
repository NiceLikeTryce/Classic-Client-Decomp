#include "wow/data.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct StreamMetaBlock {
    u8 pad00[0x10];
    u64 expectedTotal;
};

struct StreamDecodeHandle {
    u8 pad00[0x28];
    const StreamMetaBlock* meta;
};

struct StreamAuxHandle {
    u8 pad00[0x18];
    u8 guardA[8];
    u8 guardB[8];
};

struct StreamDecoderState {
    u8 pad00[0x60];
    StreamDecodeHandle* activeHandle;
    u64 pad68;
    u64 stateA;
    u64 stateB;
    u64 currentOffset;
    u64 processedBytes;
    StreamAuxHandle* auxHandle;
};

struct StreamErrorRec {
    u64 reserved00;
    const char* reason;
    char* msgBuf;
    u64 msgCap;
    u64 reserved20;
    u32 line;
    u32 pad2C;
    const char* file;
};

extern "C" {
void data_stream_err_init(StreamErrorRec* rec, const char* file, u32 line); // 0x1403DF830
void data_stream_err_emit(StreamErrorRec* rec); // 0x1403DFB00
void data_stream_err_dtor(StreamErrorRec* rec); // 0x1403DDFD0
i32 data_stream_step_a(StreamDecoderState* st); // 0x1422948F0
i32 data_stream_step_b(StreamDecoderState* st, u64* ioOffset, u32 mode, u64* outWritten); // 0x142293AE0
void data_stream_handle_close(StreamDecodeHandle* h); // 0x142291370
void data_stream_aux_close(StreamAuxHandle* h); // 0x142292F20
void data_stream_aux_release(void* ptr); // 0x1404F1760
void data_stream_icall_nop(); // 0x1401FE520
void data_stream_free_block(void* ptr, u64 size); // 0x14020A260

extern const char g_data_stream_err_reason[]; // 0x1429269E8
extern const char g_data_stream_err_file[]; // 0x142926960
extern const char g_data_stream_err_tag[]; // 0x142926360
}

static void cleanup_decoder_handles(StreamDecoderState* st) {
    if (st->activeHandle) {
        data_stream_handle_close(st->activeHandle);
        StreamDecodeHandle* h = st->activeHandle;
        st->activeHandle = nullptr;
        if (h) {
            data_stream_handle_close(h);
            data_stream_free_block(h, 0x38);
        }
    }
    st->stateA = 0;
    st->stateB = 0;
    st->currentOffset = 0;
    if (st->auxHandle) {
        data_stream_aux_close(st->auxHandle);
        StreamAuxHandle* aux = st->auxHandle;
        st->auxHandle = nullptr;
        if (aux) {
            data_stream_aux_close(aux);
            data_stream_aux_release(aux->guardB);
            data_stream_icall_nop();
            data_stream_free_block(aux, 0x38);
        }
    }
}

// 0x142294010 (699B) - Decode data stream chunks into output buffer with error cleanup
i32 data_stream_decode_loop(StreamDecoderState* st, u32 mode, u8* dstBuf, u64* ioSize) {
    if (!st->activeHandle) {
        char msgStorage[0x200];
        StreamErrorRec err{};
        err.reason = g_data_stream_err_reason;
        err.msgBuf = msgStorage;
        err.msgCap = sizeof(msgStorage);
        err.line = 4;
        err.file = g_data_stream_err_tag;
        data_stream_err_init(&err, g_data_stream_err_file, 0x9F);
        data_stream_err_emit(&err);
        data_stream_err_dtor(&err);
        return 3;
    }

    const u8* baseData = reinterpret_cast<const u8*>(st->activeHandle->meta);
    while (true) {
        i32 errA = data_stream_step_a(st);
        if (errA != 0) {
            cleanup_decoder_handles(st);
            return errA;
        }

        u64 offset = st->currentOffset;
        u64 written = 0;
        i32 errB = data_stream_step_b(st, &offset, mode, &written);
        if (errB == 0x0C) {
            continue;
        }
        if (errB == 7) {
            return 7;
        }
        if (errB != 0) {
            cleanup_decoder_handles(st);
            return errB;
        }

        if (dstBuf) {
            u64 copyLen = (written < *ioSize) ? written : *ioSize;
            std::memcpy(dstBuf, baseData + offset + 8, static_cast<std::size_t>(copyLen));
        }
        if (st->processedBytes == st->activeHandle->meta->expectedTotal) {
            *ioSize = written;
            return 0;
        }
    }
}
