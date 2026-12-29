#include "wow/chat_config_state_copy.h"

namespace wow {

extern void ChatConfigVecDestroy(ChatConfigU32Vec* vec);
extern void ChatConfigVecCopyConstruct(ChatConfigU32Vec* dst, const ChatConfigU32Vec* src);

ChatConfigStateRecord* ChatConfigStateCopyAssign(
    ChatConfigStateRecord* dst,
    const ChatConfigStateRecord* src) {
    dst->versionOrId = src->versionOrId;
    dst->headerFlags = src->headerFlags;

    for (uint32_t i = 0; i < 200u; ++i) {
        dst->channelSlotsA[i] = src->channelSlotsA[i];
    }
    for (uint32_t i = 0; i < 200u; ++i) {
        dst->channelSlotsB[i] = src->channelSlotsB[i];
    }
    for (uint32_t i = 0; i < 100u; ++i) {
        dst->filterFlagsA[i] = src->filterFlagsA[i];
    }
    for (uint32_t i = 0; i < 200u; ++i) {
        dst->channelSlotsC[i] = src->channelSlotsC[i];
    }
    for (uint32_t i = 0; i < 800u; ++i) {
        dst->channelSlotsD[i] = src->channelSlotsD[i];
    }
    for (uint32_t i = 0; i < 128u; ++i) {
        dst->filterFlagsB[i] = src->filterFlagsB[i];
    }

    dst->fieldBDC = src->fieldBDC;
    dst->fieldBE0 = src->fieldBE0;
    dst->fieldBE4 = src->fieldBE4;
    dst->fieldBE8 = src->fieldBE8;
    dst->fieldBEC = src->fieldBEC;
    dst->fieldBF0 = src->fieldBF0;
    dst->fieldBF4 = src->fieldBF4;
    dst->fieldBF8 = src->fieldBF8;
    dst->fieldBFC = src->fieldBFC;
    dst->fieldC00 = src->fieldC00;
    dst->fieldC04 = src->fieldC04;
    dst->fieldC08 = src->fieldC08;
    dst->fieldC0C = src->fieldC0C;
    dst->fieldC10 = src->fieldC10;
    dst->fieldC14 = src->fieldC14;
    dst->fieldC18 = src->fieldC18;
    dst->fieldC20 = src->fieldC20;

    if (&dst->vecA != &src->vecA) {
        ChatConfigVecDestroy(&dst->vecA);
        ChatConfigVecCopyConstruct(&dst->vecA, &src->vecA);
    }
    if (&dst->vecB != &src->vecB) {
        ChatConfigVecDestroy(&dst->vecB);
        ChatConfigVecCopyConstruct(&dst->vecB, &src->vecB);
    }
    if (&dst->vecC != &src->vecC) {
        ChatConfigVecDestroy(&dst->vecC);
        ChatConfigVecCopyConstruct(&dst->vecC, &src->vecC);
    }
    if (&dst->vecD != &src->vecD) {
        ChatConfigVecDestroy(&dst->vecD);
        ChatConfigVecCopyConstruct(&dst->vecD, &src->vecD);
    }

    dst->trailingFlag = src->trailingFlag;
    return dst;
}

} // namespace wow
