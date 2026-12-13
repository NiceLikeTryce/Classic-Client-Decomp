#include "wow/types.h"
#include <cstdio>

namespace wow {
u64 sub_140004040(u64 a1, u64 a2, u64 a3, u64 a4);
} // namespace wow

int main(int argc, char** argv) {
    (void)argc;
    (void)argv;
    std::puts("WoW Classic 1.14.2 Decompiled Bootstrap");
    wow::u64 rc = wow::sub_140004040(0, 0, 0, 0);
    std::printf("Startup returned: %llu\n", static_cast<unsigned long long>(rc));
    return 0;
}
