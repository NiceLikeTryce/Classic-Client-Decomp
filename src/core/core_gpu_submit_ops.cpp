#include "wow/core.h"
#include <cstdint>

struct CoreGpuCmd_Fam081 {
    void* payload;
    std::uint64_t reserved;
    std::uint8_t opcode;
    std::uint8_t argA;
    std::uint8_t argB;
    std::uint8_t pad13;
    std::uint32_t value;
};

extern void CoreGpu_SubmitCmd_1404CEDC0(void* queue, const CoreGpuCmd_Fam081* cmd); // 0x1404CEDC0

// 0x1404A33F0 (85B)
void CoreGpu_SubmitOp_1404A33F0(std::uint8_t* owner, void* payload, std::uint8_t argA, std::uint8_t argB, std::uint32_t value) {
    CoreGpuCmd_Fam081 cmd{ payload, 0, 5u, argA, argB, 0, value };
    CoreGpu_SubmitCmd_1404CEDC0(owner + 0x38, &cmd);
}

// 0x1404A34A0 (85B)
void CoreGpu_SubmitOp_1404A34A0(std::uint8_t* owner, void* payload, std::uint8_t argA, std::uint8_t argB, std::uint32_t value) {
    CoreGpuCmd_Fam081 cmd{ payload, 0, 5u, argA, argB, 0, value };
    CoreGpu_SubmitCmd_1404CEDC0(owner + 0x18, &cmd);
}

// 0x1404B4C20 (85B)
void CoreGpu_SubmitOp_1404B4C20(std::uint8_t* owner, void* payload, std::uint8_t argA, std::uint8_t argB, std::uint32_t value) {
    CoreGpuCmd_Fam081 cmd{ payload, 0, 6u, argA, argB, 0, value };
    CoreGpu_SubmitCmd_1404CEDC0(owner + 0x38, &cmd);
}

// 0x1404B4CD0 (85B)
void CoreGpu_SubmitOp_1404B4CD0(std::uint8_t* owner, void* payload, std::uint8_t argA, std::uint8_t argB, std::uint32_t value) {
    CoreGpuCmd_Fam081 cmd{ payload, 0, 6u, argA, argB, 0, value };
    CoreGpu_SubmitCmd_1404CEDC0(owner + 0x18, &cmd);
}

// 0x1404C0160 (85B)
void CoreGpu_SubmitOp_1404C0160(std::uint8_t* owner, void* payload, std::uint8_t argA, std::uint8_t argB, std::uint32_t value) {
    CoreGpuCmd_Fam081 cmd{ payload, 0, 4u, argA, argB, 0, value };
    CoreGpu_SubmitCmd_1404CEDC0(owner + 0x38, &cmd);
}
