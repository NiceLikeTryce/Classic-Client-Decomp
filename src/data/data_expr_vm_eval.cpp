// Clean Tier 1 data reconstruction: stack-based float expression VM opcode evaluator.

#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

using namespace wow;

struct DataExprStack {
    float values[32];
    i32 top;
};
static_assert(offsetof(DataExprStack, top) == 0x80, "top");

struct DataExprOpMeta {
    u32 arity;
    u32 pad04;
    u64 pad08;
};
static_assert(sizeof(DataExprOpMeta) == 0x10, "DataExprOpMeta");

extern const DataExprOpMeta g_dataExprOpTable[]; // 0x142BBB198
extern "C" i32 CheckDataExprCalendarDate(i32 month, i32 day); // 0x1409BBEB0

// 0x1417F4AC0 (595B)
void EvalDataExprOpcode(i32* outError, u32 opcode, DataExprStack* stack) {
    const u32 opIdx = opcode - 8u;
    float args[3] = { 0.0f, 0.0f, 0.0f };
    u32 arity = g_dataExprOpTable[opIdx].arity;
    while (arity != 0) {
        if (stack->top == 32) {
            *outError = 1;
            return;
        }
        --arity;
        args[arity] = stack->values[stack->top++];
    }

    float result = 0.0f;
    switch (opIdx) {
        case 0:
            result = std::fabs(args[0]);
            break;
        case 1: {
            const i32 truncated = static_cast<i32>(args[0]);
            if (truncated == INT32_MIN || static_cast<float>(truncated) == args[0]) {
                result = args[0];
            } else {
                result = static_cast<float>(truncated + (args[0] >= 0.0f ? 1 : 0));
            }
            break;
        }
        case 2: {
            const i32 truncated = static_cast<i32>(args[0]);
            if (truncated == INT32_MIN || static_cast<float>(truncated) == args[0]) {
                result = args[0];
            } else {
                result = static_cast<float>(truncated - (args[0] < 0.0f ? 1 : 0));
            }
            break;
        }
        case 3:
            result = (args[1] < args[0]) ? args[1] : args[0];
            break;
        case 4:
            result = (args[1] > args[0]) ? args[1] : args[0];
            break;
        case 5:
            if (args[0] > args[1]) result = 1.0f;
            break;
        case 6:
            if (args[0] < args[1]) result = 1.0f;
            break;
        case 7:
            if (args[0] >= args[1]) result = 1.0f;
            break;
        case 8:
            if (args[0] <= args[1]) result = 1.0f;
            break;
        case 9:
            if (std::fabs(args[0] - args[1]) < 1.0e-5f) result = 1.0f;
            break;
        case 10:
            result = (args[0] != 0.0f) ? args[1] : args[2];
            break;
        case 11: {
            const float lo = (args[1] > args[0]) ? args[1] : args[0];
            result = (lo < args[2]) ? lo : args[2];
            break;
        }
        case 12: {
            const i32 month = static_cast<i32>(args[0]);
            const i32 day = static_cast<i32>(args[1]);
            if (CheckDataExprCalendarDate(month, day) == 0 &&
                static_cast<u32>(month - 1) <= 11u &&
                static_cast<u32>(day - 1) <= 99u) {
                result = 1.0f;
            }
            break;
        }
        default:
            *outError = 1;
            break;
    }

    stack->values[--stack->top] = result;
}
