#include <cstdint>
#include "wow/types.h"
#include "wow/bnet.h"

namespace {

struct PbSmallStr {
    char* data;
    std::uint64_t length;
    std::uint64_t capacity;
    char inlineBuf[16];
};

struct BnetMsgHeader {
    void* targetPtr;
    void* targetCtrl;
    PbSmallStr name;
    void* extraPtr;
    void* extraCtrl;
    std::uint32_t msgId;
};

} // namespace

extern "C" {
// 0x14027DD60
void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src);
}

// 0x141F1DD70 (106B) - BnetMsgHeaderMoveCtor
extern "C" BnetMsgHeader* __fastcall BnetMsgHeaderMoveCtor(BnetMsgHeader* dst, BnetMsgHeader* src) {
    dst->targetPtr = src->targetPtr;
    dst->targetCtrl = src->targetCtrl;
    src->targetPtr = nullptr;
    src->targetCtrl = nullptr;
    bnl_cert_c_copy_14027d160(&dst->name, &src->name);
    dst->extraPtr = src->extraPtr;
    dst->extraCtrl = src->extraCtrl;
    src->extraPtr = nullptr;
    src->extraCtrl = nullptr;
    dst->msgId = src->msgId;
    return dst;
}
