#include "wow/bnet.h"
#include <cstdint>

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct BnetLogStream {
    u8 storage[0x50];
};

extern "C" {
BnetLogStream* bnet_log_start(BnetLogStream* stream, i32 severity, const char* filePath, i32 lineNo); // 0x1403CC940
BnetLogStream* bnet_log_write(BnetLogStream* stream, const char* msg); // 0x1403CD170
void bnet_log_flush(i32* sentinel, BnetLogStream* stream); // 0x1403CCB30
void bnet_log_destroy(BnetLogStream* stream); // 0x1403CCA70
void bnet_proto_merge(void* dst, const void* src); // 0x1422195F0

extern const char g_bnet_merge_msg[]; // 0x1426A9998
extern const char g_bnet_merge_file_0[]; // 0x1427DFA40
extern const char g_bnet_merge_file_1[]; // 0x1428890F0
extern const char g_bnet_merge_file_2[]; // 0x14288C660
extern const char g_bnet_merge_file_3[]; // 0x14288D3B0
extern const char g_bnet_merge_file_4[]; // 0x1428A72F0
extern const char g_bnet_merge_file_5[]; // 0x1428A90A0
extern const char g_bnet_merge_file_6[]; // 0x1428B9180
}

static void proto_checked_merge(const void* src, void* dst, const char* filePath) {
    i32 sentinel = 0;
    if (dst == src) {
        BnetLogStream stream{};
        bnet_log_start(&stream, 3, filePath, 0x176);
        bnet_log_write(&stream, g_bnet_merge_msg);
        bnet_log_flush(&sentinel, &stream);
        bnet_log_destroy(&stream);
    }
    bnet_proto_merge(dst, src);
}

// 0x141588A80 (121B) - Checked protobuf MergeFrom wrapper 0
void bnet_proto_merge_checked_0(const void* src, void* dst) { proto_checked_merge(src, dst, g_bnet_merge_file_0); }
// 0x141DC4700 (121B) - Checked protobuf MergeFrom wrapper 1
void bnet_proto_merge_checked_1(const void* src, void* dst) { proto_checked_merge(src, dst, g_bnet_merge_file_1); }
// 0x141DEB140 (121B) - Checked protobuf MergeFrom wrapper 2
void bnet_proto_merge_checked_2(const void* src, void* dst) { proto_checked_merge(src, dst, g_bnet_merge_file_2); }
// 0x141DF27A0 (121B) - Checked protobuf MergeFrom wrapper 3
void bnet_proto_merge_checked_3(const void* src, void* dst) { proto_checked_merge(src, dst, g_bnet_merge_file_3); }
// 0x141EF04A0 (121B) - Checked protobuf MergeFrom wrapper 4
void bnet_proto_merge_checked_4(const void* src, void* dst) { proto_checked_merge(src, dst, g_bnet_merge_file_4); }
// 0x141F01A40 (121B) - Checked protobuf MergeFrom wrapper 5
void bnet_proto_merge_checked_5(const void* src, void* dst) { proto_checked_merge(src, dst, g_bnet_merge_file_5); }
// 0x141F52CD0 (121B) - Checked protobuf MergeFrom wrapper 6
void bnet_proto_merge_checked_6(const void* src, void* dst) { proto_checked_merge(src, dst, g_bnet_merge_file_6); }
