#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

// 0x1424354B0 (2104B) - SimpleButtonParseClickMask
std::uint64_t SimpleButtonParseClickMask(const char* name) {
    if (name == nullptr || *name == '\0') {
        return 0ULL;
    }
    struct Entry {
        const char* key;
        std::uint64_t mask;
    };
    static constexpr Entry kTable[] = {
        {"LeftButtonDown", 1ULL},
        {"LeftButtonUp", 0x80000000ULL},
        {"MiddleButtonDown", 2ULL},
        {"MiddleButtonUp", 0x100000000ULL},
        {"RightButtonDown", 4ULL},
        {"RightButtonUp", 0x200000000ULL},
        {"Button4Down", 8ULL},
        {"Button4Up", 0x400000000ULL},
        {"Button5Down", 16ULL},
        {"Button5Up", 0x800000000ULL},
        {"Button6Down", 32ULL},
        {"Button6Up", 0x1000000000ULL},
        {"Button7Down", 64ULL},
        {"Button7Up", 0x2000000000ULL},
        {"Button8Down", 128ULL},
        {"Button8Up", 0x4000000000ULL},
        {"Button9Down", 256ULL},
        {"Button9Up", 0x8000000000ULL},
        {"Button10Down", 512ULL},
        {"Button10Up", 0x10000000000ULL},
        {"Button11Down", 1024ULL},
        {"Button11Up", 0x20000000000ULL},
        {"Button12Up", 0x40000000000ULL},
        {"Button12Down", 2048ULL},
        {"Button13Up", 0x80000000000ULL},
        {"Button13Down", 4096ULL},
        {"Button14Up", 0x100000000000ULL},
        {"Button14Down", 0x2000ULL},
        {"Button15Up", 0x200000000000ULL},
        {"Button15Down", 0x4000ULL},
        {"Button16Up", 0x400000000000ULL},
        {"Button16Down", 0x8000ULL},
        {"Button17Up", 0x800000000000ULL},
        {"Button17Down", 0x10000ULL},
        {"Button18Up", 0x1000000000000ULL},
        {"Button18Down", 0x20000ULL},
        {"Button19Up", 0x2000000000000ULL},
        {"Button19Down", 0x40000ULL},
        {"Button20Down", 0x80000ULL},
        {"Button20Up", 0x4000000000000ULL},
        {"Button21Down", 0x100000ULL},
        {"Button21Up", 0x8000000000000ULL},
        {"Button22Up", 0x10000000000000ULL},
        {"Button22Down", 0x200000ULL},
        {"Button23Up", 0x20000000000000ULL},
        {"Button23Down", 0x400000ULL},
        {"Button24Up", 0x40000000000000ULL},
        {"Button24Down", 0x800000ULL},
        {"Button25Up", 0x80000000000000ULL},
        {"Button25Down", 0x1000000ULL},
        {"Button26Up", 0x100000000000000ULL},
        {"Button26Down", 0x2000000ULL},
        {"Button27Up", 0x200000000000000ULL},
        {"Button27Down", 0x4000000ULL},
        {"Button28Up", 0x400000000000000ULL},
        {"Button28Down", 0x8000000ULL},
        {"Button29Up", 0x800000000000000ULL},
        {"Button29Down", 0x10000000ULL},
        {"Button30Down", 0x20000000ULL},
        {"Button30Up", 0x1000000000000000ULL},
        {"Button31Down", 0x40000000ULL},
        {"Button31Up", 0x2000000000000000ULL},
        {"AnyDown", 0x7FFFFFFFULL},
        {"AnyUp", 0xFFFFFFFF80000000ULL},
    };
    for (const auto& e : kTable) {
        if (_stricmp(name, e.key) == 0) {
            return e.mask;
        }
    }
    return 0ULL;
}

}  // namespace wow
