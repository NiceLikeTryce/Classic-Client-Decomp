// Auto-matched 121B protobuf LogFinisher self-equality check clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
namespace wow {
extern const char k_pb_log_file[];
extern const char k_pb_log_msg[];
extern void pb_log_tail(void* b, void* a);
struct PbLogMessage {
    unsigned char buf[0x40];
    PbLogMessage(int level, const char* file, int line);
    ~PbLogMessage();
    PbLogMessage& operator<<(const char* s);
};
struct PbLogFinisher {
    void operator=(PbLogMessage& msg);
};
void pb_log_chk_141dac820(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 9113) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141dcc740(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 2666) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141dcccc0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 5121) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141dccfd0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 5395) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e138c0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 21451) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e13c70(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 3457) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e14620(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 22051) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e14750(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 22293) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e14890(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 3721) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e15a80(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 4814) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e15bc0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 3992) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e162c0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 11539) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e17170(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 19749) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e172e0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 26720) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e17630(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 20061) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e17cb0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 13365) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e17e90(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 13636) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e18990(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 6663) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e192b0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 11846) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e19410(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 23252) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e19580(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 21084) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e42740(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 4347) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141e7e610(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 2336) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141ebc680(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 6275) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141ebc840(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 6507) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141ebc970(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 5744) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141ed5360(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 2102) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141ed56b0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 2376) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141ed5c40(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 2646) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141ed5f10(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 2923) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141f069d0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 416) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141f11030(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 333) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_141f3d3b0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 1408) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_14223dea0(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 6442) << k_pb_log_msg;
    pb_log_tail(b, a);
}
void pb_log_chk_14223ed60(void* a, void* b) {
    b != a ? (void)0 : PbLogFinisher() = PbLogMessage(3, k_pb_log_file, 4796) << k_pb_log_msg;
    pb_log_tail(b, a);
}
} // namespace wow
