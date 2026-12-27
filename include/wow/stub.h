#pragma once

#include <cstdio>

namespace wow {

inline void log_unimplemented(const char* symbol, const char* file, int line) {
    std::fprintf(stderr, "[WOW_STUB] Not implemented yet: %s (%s:%d)\n", symbol, file, line);
}

} // namespace wow

// Clean stand-in macros for unbuilt module methods (no messy pseudocode middle step).
// Define class layouts, field names, and virtual tables first, wire stand-ins so the
// whole module builds cleanly, then replace each stand-in with verified 1-to-1 code.
#define WOW_STUB(name) \
    do { \
        static bool _wow_stub_logged = false; \
        if (!_wow_stub_logged) { \
            _wow_stub_logged = true; \
            ::wow::log_unimplemented((name), __FILE__, __LINE__); \
        } \
    } while (0)

#define WOW_STUB_RET(name, retval) \
    do { \
        WOW_STUB(name); \
        return (retval); \
    } while (0)
