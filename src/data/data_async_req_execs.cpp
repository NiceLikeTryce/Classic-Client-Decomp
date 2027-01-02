#include "wow/data.h"
#include <cstdint>

struct DataReqResult_Fam111 { char* buf; std::uint64_t len; std::int64_t capAndInlineFlag; };
struct DataReqTask_Fam111 { void* vtbl; std::uint8_t* owner; std::uint8_t argA[0x28]; std::uint8_t argB[0x20]; };

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void DataReq_Dispatch_141FA4460(void* owner, const DataReqResult_Fam111* res); // 0x141FA4460
extern DataReqResult_Fam111* DataReq_Build_141FBB040(void* subOwner, DataReqResult_Fam111* outRes, void* argA, void* argB); // 0x141FBB040
extern DataReqResult_Fam111* DataReq_Build_141FBDF20(void* subOwner, DataReqResult_Fam111* outRes, void* argA, void* argB); // 0x141FBDF20
extern DataReqResult_Fam111* DataReq_Build_141FBE630(void* subOwner, DataReqResult_Fam111* outRes, void* argA, void* argB); // 0x141FBE630
extern DataReqResult_Fam111* DataReq_Build_141FBFCA0(void* subOwner, DataReqResult_Fam111* outRes, void* argA, void* argB); // 0x141FBFCA0

// 0x141F9D2F0 (93B)
void DataReq_Execute_141F9D2F0(DataReqTask_Fam111* task) {
    std::uint8_t* owner = task->owner;
    DataReqResult_Fam111 res{};
    DataReqResult_Fam111* built = DataReq_Build_141FBB040(owner + 0x680, &res, task->argA, task->argB);
    DataReq_Dispatch_141FA4460(owner, built);
    if (res.capAndInlineFlag >= 0) {
        sub_14020B190(res.buf, ".D", -6, 0);
    }
}

// 0x141F9D450 (93B)
void DataReq_Execute_141F9D450(DataReqTask_Fam111* task) {
    std::uint8_t* owner = task->owner;
    DataReqResult_Fam111 res{};
    DataReqResult_Fam111* built = DataReq_Build_141FBE630(owner + 0x680, &res, task->argA, task->argB);
    DataReq_Dispatch_141FA4460(owner, built);
    if (res.capAndInlineFlag >= 0) {
        sub_14020B190(res.buf, ".D", -6, 0);
    }
}

// 0x141F9DDA0 (93B)
void DataReq_Execute_141F9DDA0(DataReqTask_Fam111* task) {
    std::uint8_t* owner = task->owner;
    DataReqResult_Fam111 res{};
    DataReqResult_Fam111* built = DataReq_Build_141FBDF20(owner + 0x680, &res, task->argA, task->argB);
    DataReq_Dispatch_141FA4460(owner, built);
    if (res.capAndInlineFlag >= 0) {
        sub_14020B190(res.buf, ".D", -6, 0);
    }
}

// 0x141F9E060 (93B)
void DataReq_Execute_141F9E060(DataReqTask_Fam111* task) {
    std::uint8_t* owner = task->owner;
    DataReqResult_Fam111 res{};
    DataReqResult_Fam111* built = DataReq_Build_141FBFCA0(owner + 0x680, &res, task->argA, task->argB);
    DataReq_Dispatch_141FA4460(owner, built);
    if (res.capAndInlineFlag >= 0) {
        sub_14020B190(res.buf, ".D", -6, 0);
    }
}
