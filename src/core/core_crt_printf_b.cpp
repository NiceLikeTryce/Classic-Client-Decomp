#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct PrintfStateEntryB {
    i32 nextState; // +0x00
    i32 charClass; // +0x04
};

struct PrintfProcessorB {
    u8 pad0[0x18];
    const char* fmt; // +0x18
    const void** args; // +0x20
    i32 charsWritten; // +0x28
    i32 state; // +0x2c
    u32 flags; // +0x30
    i32 width; // +0x34
    i32 precision; // +0x38
    i32 length; // +0x3c
    u8 pad40;
    char ch; // +0x41
    u8 pad42[0x0e];
    i32 suppressFlag; // +0x50
    u8 flag54; // +0x54
    u8 pad55[0x413];
    void* output; // +0x468
    i32 pass; // +0x470
};

extern "C" {
i32* core_crt_errno_ptr(); // 0x140536b54
void core_crt_invalid_param(); // 0x14050ea74
bool core_pf_b_prepare(void* output); // 0x14051a6cc
bool core_pf_b_handle_normal(PrintfProcessorB* p); // 0x140515890
bool core_pf_b_handle_length(PrintfProcessorB* p); // 0x140515f50
bool core_pf_b_handle_type(PrintfProcessorB* p); // 0x140516b60
bool core_pf_read_int(PrintfProcessorB* p, i32* outVal); // 0x140513980
extern const PrintfStateEntryB g_pfStateTableB[128]; // 0x1426d5d80
}

static i32 failInvalid() {
    *core_crt_errno_ptr() = 0x16;
    core_crt_invalid_param();
    return -1;
}

} // namespace

// 0x140513F90 (531B)
extern "C" i32 core_crt_printf_process_b(PrintfProcessorB* p) {
    if (p->output == nullptr) {
        return failInvalid();
    }
    if (!core_pf_b_prepare(p->output)) {
        return -1;
    }
    if (p->fmt == nullptr) {
        return failInvalid();
    }

    while (++p->pass != 2) {
        p->suppressFlag = 0;
        p->state = 0;

        for (;;) {
            const char c = *p->fmt;
            p->ch = c;
            if (c == '\0') {
                ++p->fmt;
                break;
            }
            ++p->fmt;
            if (p->charsWritten < 0) {
                break;
            }

            const u32 cIdx = static_cast<u32>(c - 0x20);
            const i32 cls = (static_cast<u8>(cIdx) <= 0x5au)
                ? g_pfStateTableB[cIdx & 0x7fu].charClass
                : 0;
            const i32 st = g_pfStateTableB[(cls * 8 + p->state) & 0x7fu].nextState;
            p->state = st;
            if (st == 8) {
                return failInvalid();
            }

            bool ok = true;
            switch (st) {
            case 0:
                ok = core_pf_b_handle_normal(p);
                break;
            case 1:
                p->flags = 0;
                p->width = 0;
                p->precision = -1;
                p->length = 0;
                p->pad40 = 0;
                p->flag54 = 0;
                break;
            case 2:
                switch (c) {
                case ' ': p->flags |= 0x02u; break;
                case '#': p->flags |= 0x20u; break;
                case '+': p->flags |= 0x01u; break;
                case '-': p->flags |= 0x04u; break;
                case '0': p->flags |= 0x08u; break;
                default: break;
                }
                break;
            case 3:
                if (c == '*') {
                    const i32 w = *reinterpret_cast<const i32*>(p->args++);
                    if (w < 0) {
                        p->flags |= 0x04u;
                        p->width = -w;
                    } else {
                        p->width = w;
                    }
                } else {
                    ok = core_pf_read_int(p, &p->width);
                }
                break;
            case 4:
                p->precision = 0;
                break;
            case 5:
                if (c == '*') {
                    const i32 prec = *reinterpret_cast<const i32*>(p->args++);
                    p->precision = (prec < 0) ? -1 : prec;
                } else {
                    ok = core_pf_read_int(p, &p->precision);
                }
                break;
            case 6:
                ok = core_pf_b_handle_length(p);
                break;
            case 7:
                ok = core_pf_b_handle_type(p);
                break;
            default:
                return -1;
            }
            if (!ok) {
                return -1;
            }
        }
    }

    return p->charsWritten;
}

} // namespace core
} // namespace wow
