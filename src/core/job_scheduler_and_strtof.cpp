#include "wow/core.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <limits>

namespace wow {

struct JobTaskSlot {
    void* vtbl;                     // +0x00
    void (*fn)(void* arg);          // +0x08
    void* arg;                      // +0x10
    volatile std::uint8_t* owner;   // +0x18
    std::uint8_t** pool_ref;        // +0x20
    volatile std::int32_t flags;    // +0x28
    std::int32_t pad2C;
};
static_assert(sizeof(JobTaskSlot) == 48, "JobTaskSlot size");

struct JobHandlePair {
    std::uint8_t* block;
    void* guard;
};

extern void* job_acquire_node_1404f53e0(std::uint8_t** out_node, void* slot); // 0x1404F5FE0
extern void job_release_guard_1404f54d0(); // 0x1404F60D0
extern std::uint8_t* job_next_page_1404f5450(void* guard); // 0x1404F6050
extern void job_free_page_1404f0a00(std::uint8_t* page); // 0x1404F1600
extern void job_wake_waiter_1404f0fb0(std::uint8_t* node); // 0x1404F1BB0
extern void job_on_complete_1404f03c0(std::uint8_t* node); // 0x1404F0FC0
extern void job_yield_backoff_1404e1310(); // 0x1404E1F10
extern float crt_strtof_1405265c8(const char* s, char** end_ptr); // 0x1405271C8

// 0x1404F2130 (512B)
void job_worker_pop_and_run(std::uint8_t* const* root_ptr) {
    std::uint8_t* root = *root_ptr;
    for (;;) {
        std::uint8_t* cur = nullptr;
        void* guard_cur = job_acquire_node_1404f53e0(&cur, root + 64);
        std::int32_t state = 0;
        std::memcpy(&state, cur + 80, 4);
        if (state < 0) {
            _mm_pause();
            if (guard_cur) {
                job_release_guard_1404f54d0();
            }
            continue;
        }
        if (state == 0) {
            std::uint8_t* tail = nullptr;
            std::memcpy(&tail, root + 72, 8);
            if (tail != cur) {
                if (guard_cur) {
                    job_release_guard_1404f54d0();
                }
                std::uint8_t* wake_node = nullptr;
                void* wake_guard = job_acquire_node_1404f53e0(&wake_node, root + 64);
                std::uint64_t pending = 0;
                std::memcpy(&pending, wake_node + 40, 8);
                if (pending && _InterlockedCompareExchange(reinterpret_cast<volatile long*>(wake_node + 80),
                                                           static_cast<long>(0x80000000u), 0) == 0) {
                    if (wake_guard) {
                        job_release_guard_1404f54d0();
                        wake_guard = nullptr;
                    }
                    _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(root + 80), 1);
                    job_wake_waiter_1404f0fb0(root);
                }
                if (wake_guard) {
                    job_release_guard_1404f54d0();
                }
            } else if (guard_cur) {
                job_release_guard_1404f54d0();
            }
            return;
        }

        std::uint8_t* page = nullptr;
        void* guard_page = job_acquire_node_1404f53e0(&page, cur + 24);
        bool ran_task = false;
        while (page) {
            volatile long* ref = reinterpret_cast<volatile long*>(page + 3132);
            long r = *ref;
            while (r != 0) {
                const long prev = _InterlockedCompareExchange(ref, r + 1, r);
                if (prev == r) {
                    break;
                }
                r = prev;
            }
            if (r == 0) {
                break;
            }
            JobTaskSlot* slot = reinterpret_cast<JobTaskSlot*>(page + 56);
            JobTaskSlot* end = reinterpret_cast<JobTaskSlot*>(page + 3128);
            bool claimed = false;
            long old_flags = 0;
            while (slot != end) {
                if ((slot->flags & 1) != 0) {
                    old_flags = _InterlockedOr(reinterpret_cast<volatile long*>(&slot->flags), 4);
                    if ((old_flags & 4) == 0) {
                        claimed = true;
                        break;
                    }
                }
                ++slot;
            }
            if (claimed) {
                if (guard_cur) {
                    job_release_guard_1404f54d0();
                }
                if (guard_page) {
                    job_release_guard_1404f54d0();
                }
                std::uint8_t* owner = const_cast<std::uint8_t*>(slot->owner);
                std::int32_t owner_flags = 0;
                std::memcpy(&owner_flags, owner + 60, 4);
                if ((old_flags & 0x10) == 0 && (owner_flags & 1) == 0) {
                    slot->fn(slot->arg);
                }
                _InterlockedOr(reinterpret_cast<volatile long*>(&slot->flags), 8);
                if (owner[8] != 0) {
                    _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(owner + 56), 1);
                }
                slot->owner = nullptr;
                std::uint8_t* parent = slot->pool_ref[1];
                if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(parent + 80), -1) == 1) {
                    std::uint8_t* wn = nullptr;
                    void* wg = job_acquire_node_1404f53e0(&wn, owner + 64);
                    std::uint64_t wp = 0;
                    std::memcpy(&wp, wn + 40, 8);
                    if (wp && _InterlockedCompareExchange(reinterpret_cast<volatile long*>(wn + 80),
                                                          static_cast<long>(0x80000000u), 0) == 0) {
                        if (wg) {
                            job_release_guard_1404f54d0();
                            wg = nullptr;
                        }
                        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(owner + 80), 1);
                        job_wake_waiter_1404f0fb0(owner);
                    }
                    if (wg) {
                        job_release_guard_1404f54d0();
                    }
                }
                job_on_complete_1404f03c0(owner);
                if (_InterlockedExchangeAdd(ref, -1) == 1) {
                    job_free_page_1404f0a00(page);
                }
                ran_task = true;
                break;
            }
            std::uint8_t* next = job_next_page_1404f5450(guard_page);
            if (_InterlockedExchangeAdd(ref, -1) == 1) {
                job_free_page_1404f0a00(page);
            }
            page = next;
        }
        if (!ran_task) {
            if (!page) {
                job_yield_backoff_1404e1310();
            }
            if (guard_page) {
                job_release_guard_1404f54d0();
            }
            if (guard_cur) {
                job_release_guard_1404f54d0();
            }
        }
    }
}

static int ascii_lower(int ch) {
    return (ch >= 'A' && ch <= 'Z') ? (ch + 32) : ch;
}

// 0x1404E6020 (453B)
float wide_str_parse_float(const std::uint16_t* s, const std::uint16_t** end_ptr, bool* out_overflow) {
    const std::uint16_t* orig = s;
    std::uint16_t ch = *s++;
    while (ch == ' ' || (ch >= 9 && ch <= 13)) {
        ch = *s++;
    }
    if (ch == '+' || ch == '-') {
        ch = *s++;
    }
    if (ascii_lower(ch) == 'i' && ascii_lower(s[0]) == 'n' && ascii_lower(s[1]) == 'f') {
        const std::uint16_t* p = s + 2;
        if (ascii_lower(p[0]) == 'i' && ascii_lower(p[1]) == 'n' &&
            ascii_lower(p[2]) == 'i' && ascii_lower(p[3]) == 't' && ascii_lower(p[4]) == 'y') {
            p += 5;
        }
        if (end_ptr) {
            *end_ptr = p - 1;
        }
        if (out_overflow) {
            *out_overflow = false;
        }
        return std::numeric_limits<float>::infinity();
    }
    if (ascii_lower(ch) == 'n' && ascii_lower(s[0]) == 'a' && ascii_lower(s[1]) == 'n') {
        const std::uint16_t* p = s + 2;
        if (*p == '(') {
            while (*p && *p != ')') {
                ++p;
            }
        }
        if (end_ptr) {
            *end_ptr = p;
        }
        if (out_overflow) {
            *out_overflow = false;
        }
        return std::numeric_limits<float>::quiet_NaN();
    }
    const std::uint16_t* p = orig;
    while (*p == ' ' || (*p >= 9 && *p <= 13)) {
        ++p;
    }
    char ascii[34]{};
    std::size_t len = 0;
    while (p[len] != 0 && p[len] >= 32 && p[len] <= 126 && len < 33) {
        ascii[len] = static_cast<char>(p[len]);
        ++len;
    }
    ascii[len] = '\0';
    char* end_a = ascii + len;
    const float val = crt_strtof_1405265c8(ascii, &end_a);
    if (end_ptr) {
        *end_ptr = p + static_cast<std::ptrdiff_t>(end_a - ascii);
    }
    if (out_overflow) {
        *out_overflow = (val == std::numeric_limits<float>::infinity() ||
                         val == -std::numeric_limits<float>::infinity());
    }
    return val;
}

} // namespace wow
