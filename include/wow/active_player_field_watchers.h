#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

using ActivePlayerFieldWatcherFn = void (*)();

struct ActivePlayerFieldRegistry {
    uint8_t pad00[16];
    void* watcherTable;
};

static_assert(offsetof(ActivePlayerFieldRegistry, watcherTable) == 16,
              "ActivePlayerFieldRegistry::watcherTable offset mismatch");

struct ActivePlayerFieldWatcherDesc {
    uint32_t fieldGroup;
    uint32_t byteOffset;
    uint32_t byteSize;
    ActivePlayerFieldWatcherFn onChange;
    uint8_t fireOnInit;
    ActivePlayerFieldWatcherFn onPostChange;
    uint8_t flagA;
    uint8_t flagB;
    uint32_t stride;
    ActivePlayerFieldWatcherFn onArrayElem;
};

struct ActivePlayerDynamicWatcherDesc {
    uint32_t fieldOffset;
    uint8_t fieldGroup;
    ActivePlayerFieldWatcherFn onChange;
    uint32_t elemSize;
};

int64_t RegisterActivePlayerFieldWatchers(ActivePlayerFieldRegistry* registry);

} // namespace wow
