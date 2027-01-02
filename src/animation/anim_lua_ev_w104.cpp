#include "wow/animation.h"
#include <cstdint>
#include <cstddef>

// 0x140E43784 (501B) - AnimLuaDispatch_140E43784
int64_t AnimLuaDispatch_140E43784(uint64_t* list) {
    struct EventSlot { uint32_t pad; uint32_t eventId; const char* name; };
    alignas(8) uint8_t iterBuf[400];
    alignas(8) uint8_t ctxBuf[32];
    EventSlot slots[3];
    auto& gDepth = *reinterpret_cast<int32_t*>(0x142CBCF48ULL);
    auto& gName = *reinterpret_cast<const char**>(0x142CBCF40ULL);
    auto& gLock = *reinterpret_cast<int32_t*>(0x142CBCF4CULL);
    auto& gLastName = *reinterpret_cast<const char**>(0x142CBCF68ULL);
    auto& gNotify = *reinterpret_cast<int32_t*>(0x142CBCF70ULL);
    const uint64_t kHash = 0x6965842A427E510FULL;
    reinterpret_cast<void (*)(void*, const void*)>(0x1409684A0ULL)(iterBuf, list);
    const uint64_t* begin = reinterpret_cast<const uint64_t*>(list[0]);
    const uint64_t* end = begin + list[1] * 2;
    for (const uint64_t* it = begin; it != end; it += 2) {
        if (reinterpret_cast<uint8_t (*)(const void*, const void*)>(0x1409699B0ULL)(list, it)) {
            void* L = reinterpret_cast<void* (*)()>(0x14095DB00ULL)();
            reinterpret_cast<void (*)(uint64_t, void*, uint32_t)>(0x140963B00ULL)(it[0], slots, 26u);
            reinterpret_cast<void (*)(void*, uint64_t, uint64_t)>(0x14095FAD0ULL)(ctxBuf, kHash, it[0]);
            for (int i = 0; i < 3; ++i) {
                if (slots[i].eventId == 0) continue;
                const char* prev = gName;
                int32_t depth = gDepth;
                gDepth = depth + 1;
                if (depth != -1 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, slots[i].name);
                    gName = slots[i].name;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                uint32_t n = reinterpret_cast<uint32_t (*)(void*, uint64_t, uint32_t, uint64_t)>(0x1409697E0ULL)(L, kHash, slots[i].eventId, it[0]);
                reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x140968B00ULL)(L, 0u, n);
                if (gDepth != 0 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, prev);
                    gName = prev;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                gDepth -= 1;
                if (gDepth <= 0) {
                    gDepth = 0;
                    gLastName = nullptr;
                }
            }
            reinterpret_cast<void (*)(void*)>(0x14095FC40ULL)(ctxBuf);
        }
    }
    return reinterpret_cast<int64_t (*)(void*)>(0x1409685C0ULL)(iterBuf);
}

// 0x140E59454 (501B) - AnimLuaDispatch_140E59454
int64_t AnimLuaDispatch_140E59454(uint64_t* list) {
    struct EventSlot { uint32_t pad; uint32_t eventId; const char* name; };
    alignas(8) uint8_t iterBuf[400];
    alignas(8) uint8_t ctxBuf[32];
    EventSlot slots[3];
    auto& gDepth = *reinterpret_cast<int32_t*>(0x142CBCF48ULL);
    auto& gName = *reinterpret_cast<const char**>(0x142CBCF40ULL);
    auto& gLock = *reinterpret_cast<int32_t*>(0x142CBCF4CULL);
    auto& gLastName = *reinterpret_cast<const char**>(0x142CBCF68ULL);
    auto& gNotify = *reinterpret_cast<int32_t*>(0x142CBCF70ULL);
    const uint64_t kHash = 0xBE9586EDE2A0DAB0ULL;
    reinterpret_cast<void (*)(void*, const void*)>(0x1409684A0ULL)(iterBuf, list);
    const uint64_t* begin = reinterpret_cast<const uint64_t*>(list[0]);
    const uint64_t* end = begin + list[1] * 2;
    for (const uint64_t* it = begin; it != end; it += 2) {
        if (reinterpret_cast<uint8_t (*)(const void*, const void*)>(0x1409699B0ULL)(list, it)) {
            void* L = reinterpret_cast<void* (*)()>(0x14095DB00ULL)();
            reinterpret_cast<void (*)(uint64_t, void*, uint32_t)>(0x140963B00ULL)(it[0], slots, 26u);
            reinterpret_cast<void (*)(void*, uint64_t, uint64_t)>(0x14095FAD0ULL)(ctxBuf, kHash, it[0]);
            for (int i = 0; i < 3; ++i) {
                if (slots[i].eventId == 0) continue;
                const char* prev = gName;
                int32_t depth = gDepth;
                gDepth = depth + 1;
                if (depth != -1 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, slots[i].name);
                    gName = slots[i].name;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                uint32_t n = reinterpret_cast<uint32_t (*)(void*, uint64_t, uint32_t, uint64_t)>(0x1409697E0ULL)(L, kHash, slots[i].eventId, it[0]);
                reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x140968B00ULL)(L, 0u, n);
                if (gDepth != 0 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, prev);
                    gName = prev;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                gDepth -= 1;
                if (gDepth <= 0) {
                    gDepth = 0;
                    gLastName = nullptr;
                }
            }
            reinterpret_cast<void (*)(void*)>(0x14095FC40ULL)(ctxBuf);
        }
    }
    return reinterpret_cast<int64_t (*)(void*)>(0x1409685C0ULL)(iterBuf);
}

// 0x140E59694 (501B) - AnimLuaDispatch_140E59694
int64_t AnimLuaDispatch_140E59694(uint64_t* list) {
    struct EventSlot { uint32_t pad; uint32_t eventId; const char* name; };
    alignas(8) uint8_t iterBuf[400];
    alignas(8) uint8_t ctxBuf[32];
    EventSlot slots[3];
    auto& gDepth = *reinterpret_cast<int32_t*>(0x142CBCF48ULL);
    auto& gName = *reinterpret_cast<const char**>(0x142CBCF40ULL);
    auto& gLock = *reinterpret_cast<int32_t*>(0x142CBCF4CULL);
    auto& gLastName = *reinterpret_cast<const char**>(0x142CBCF68ULL);
    auto& gNotify = *reinterpret_cast<int32_t*>(0x142CBCF70ULL);
    const uint64_t kHash = 0xA91499129717E063ULL;
    reinterpret_cast<void (*)(void*, const void*)>(0x1409684A0ULL)(iterBuf, list);
    const uint64_t* begin = reinterpret_cast<const uint64_t*>(list[0]);
    const uint64_t* end = begin + list[1] * 2;
    for (const uint64_t* it = begin; it != end; it += 2) {
        if (reinterpret_cast<uint8_t (*)(const void*, const void*)>(0x1409699B0ULL)(list, it)) {
            void* L = reinterpret_cast<void* (*)()>(0x14095DB00ULL)();
            reinterpret_cast<void (*)(uint64_t, void*, uint32_t)>(0x140963B00ULL)(it[0], slots, 26u);
            reinterpret_cast<void (*)(void*, uint64_t, uint64_t)>(0x14095FAD0ULL)(ctxBuf, kHash, it[0]);
            for (int i = 0; i < 3; ++i) {
                if (slots[i].eventId == 0) continue;
                const char* prev = gName;
                int32_t depth = gDepth;
                gDepth = depth + 1;
                if (depth != -1 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, slots[i].name);
                    gName = slots[i].name;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                uint32_t n = reinterpret_cast<uint32_t (*)(void*, uint64_t, uint32_t, uint64_t)>(0x1409697E0ULL)(L, kHash, slots[i].eventId, it[0]);
                reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x140968B00ULL)(L, 0u, n);
                if (gDepth != 0 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, prev);
                    gName = prev;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                gDepth -= 1;
                if (gDepth <= 0) {
                    gDepth = 0;
                    gLastName = nullptr;
                }
            }
            reinterpret_cast<void (*)(void*)>(0x14095FC40ULL)(ctxBuf);
        }
    }
    return reinterpret_cast<int64_t (*)(void*)>(0x1409685C0ULL)(iterBuf);
}

// 0x140E79AD4 (501B) - AnimLuaDispatch_140E79AD4
int64_t AnimLuaDispatch_140E79AD4(uint64_t* list) {
    struct EventSlot { uint32_t pad; uint32_t eventId; const char* name; };
    alignas(8) uint8_t iterBuf[400];
    alignas(8) uint8_t ctxBuf[32];
    EventSlot slots[3];
    auto& gDepth = *reinterpret_cast<int32_t*>(0x142CBCF48ULL);
    auto& gName = *reinterpret_cast<const char**>(0x142CBCF40ULL);
    auto& gLock = *reinterpret_cast<int32_t*>(0x142CBCF4CULL);
    auto& gLastName = *reinterpret_cast<const char**>(0x142CBCF68ULL);
    auto& gNotify = *reinterpret_cast<int32_t*>(0x142CBCF70ULL);
    const uint64_t kHash = 0x74BE6D59F7086715ULL;
    reinterpret_cast<void (*)(void*, const void*)>(0x1409684A0ULL)(iterBuf, list);
    const uint64_t* begin = reinterpret_cast<const uint64_t*>(list[0]);
    const uint64_t* end = begin + list[1] * 2;
    for (const uint64_t* it = begin; it != end; it += 2) {
        if (reinterpret_cast<uint8_t (*)(const void*, const void*)>(0x1409699B0ULL)(list, it)) {
            void* L = reinterpret_cast<void* (*)()>(0x14095DB00ULL)();
            reinterpret_cast<void (*)(uint64_t, void*, uint32_t)>(0x140963B00ULL)(it[0], slots, 26u);
            reinterpret_cast<void (*)(void*, uint64_t, uint64_t)>(0x14095FAD0ULL)(ctxBuf, kHash, it[0]);
            for (int i = 0; i < 3; ++i) {
                if (slots[i].eventId == 0) continue;
                const char* prev = gName;
                int32_t depth = gDepth;
                gDepth = depth + 1;
                if (depth != -1 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, slots[i].name);
                    gName = slots[i].name;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                uint32_t n = reinterpret_cast<uint32_t (*)(void*, uint64_t, uint32_t, uint64_t)>(0x1409697E0ULL)(L, kHash, slots[i].eventId, it[0]);
                reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x140968B00ULL)(L, 0u, n);
                if (gDepth != 0 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, prev);
                    gName = prev;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                gDepth -= 1;
                if (gDepth <= 0) {
                    gDepth = 0;
                    gLastName = nullptr;
                }
            }
            reinterpret_cast<void (*)(void*)>(0x14095FC40ULL)(ctxBuf);
        }
    }
    return reinterpret_cast<int64_t (*)(void*)>(0x1409685C0ULL)(iterBuf);
}

// 0x140E79D22 (565B) - AnimLuaDispatch_140E79D22
int64_t AnimLuaDispatch_140E79D22(uint64_t* list) {
    struct EventSlot { uint32_t pad; uint32_t eventId; const char* name; };
    alignas(8) uint8_t iterBuf[400];
    alignas(8) uint8_t ctxBuf[32];
    EventSlot slots[3];
    auto& gDepth = *reinterpret_cast<int32_t*>(0x142CBCF48ULL);
    auto& gName = *reinterpret_cast<const char**>(0x142CBCF40ULL);
    auto& gLock = *reinterpret_cast<int32_t*>(0x142CBCF4CULL);
    auto& gLastName = *reinterpret_cast<const char**>(0x142CBCF68ULL);
    auto& gNotify = *reinterpret_cast<int32_t*>(0x142CBCF70ULL);
    const uint64_t kHash = 0x73E7129DAE4B5532ULL;
    reinterpret_cast<void (*)(void*, const void*)>(0x1409684A0ULL)(iterBuf, list);
    const uint64_t* begin = reinterpret_cast<const uint64_t*>(list[0]);
    const uint64_t* end = begin + list[1] * 2;
    for (const uint64_t* it = begin; it != end; it += 2) {
        if (reinterpret_cast<uint8_t (*)(const void*, const void*)>(0x1409699B0ULL)(list, it)) {
            void* L = reinterpret_cast<void* (*)()>(0x14095DB00ULL)();
            reinterpret_cast<void (*)(uint64_t, void*, uint32_t)>(0x140963B00ULL)(it[0], slots, 26u);
            reinterpret_cast<void (*)(void*, uint64_t, uint64_t)>(0x14095FAD0ULL)(ctxBuf, kHash, it[0]);
            for (int i = 0; i < 3; ++i) {
                if (slots[i].eventId == 0) continue;
                const char* prev = gName;
                int32_t depth = gDepth;
                gDepth = depth + 1;
                if (depth != -1 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, slots[i].name);
                    gName = slots[i].name;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                uint32_t n = reinterpret_cast<uint32_t (*)(void*, uint64_t, uint32_t, uint64_t)>(0x1409697E0ULL)(L, kHash, slots[i].eventId, it[0]);
                reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x140968B00ULL)(L, 0u, n);
                if (gDepth != 0 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, prev);
                    gName = prev;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                gDepth -= 1;
                if (gDepth <= 0) {
                    gDepth = 0;
                    gLastName = nullptr;
                }
            }
            reinterpret_cast<void (*)(void*)>(0x14095FC40ULL)(ctxBuf);
        }
    }
    return reinterpret_cast<int64_t (*)(void*)>(0x1409685C0ULL)(iterBuf);
}

// 0x140E79FB4 (501B) - AnimLuaDispatch_140E79FB4
int64_t AnimLuaDispatch_140E79FB4(uint64_t* list) {
    struct EventSlot { uint32_t pad; uint32_t eventId; const char* name; };
    alignas(8) uint8_t iterBuf[400];
    alignas(8) uint8_t ctxBuf[32];
    EventSlot slots[3];
    auto& gDepth = *reinterpret_cast<int32_t*>(0x142CBCF48ULL);
    auto& gName = *reinterpret_cast<const char**>(0x142CBCF40ULL);
    auto& gLock = *reinterpret_cast<int32_t*>(0x142CBCF4CULL);
    auto& gLastName = *reinterpret_cast<const char**>(0x142CBCF68ULL);
    auto& gNotify = *reinterpret_cast<int32_t*>(0x142CBCF70ULL);
    const uint64_t kHash = 0x6BABF0C8802A1FEFULL;
    reinterpret_cast<void (*)(void*, const void*)>(0x1409684A0ULL)(iterBuf, list);
    const uint64_t* begin = reinterpret_cast<const uint64_t*>(list[0]);
    const uint64_t* end = begin + list[1] * 2;
    for (const uint64_t* it = begin; it != end; it += 2) {
        if (reinterpret_cast<uint8_t (*)(const void*, const void*)>(0x1409699B0ULL)(list, it)) {
            void* L = reinterpret_cast<void* (*)()>(0x14095DB00ULL)();
            reinterpret_cast<void (*)(uint64_t, void*, uint32_t)>(0x140963B00ULL)(it[0], slots, 26u);
            reinterpret_cast<void (*)(void*, uint64_t, uint64_t)>(0x14095FAD0ULL)(ctxBuf, kHash, it[0]);
            for (int i = 0; i < 3; ++i) {
                if (slots[i].eventId == 0) continue;
                const char* prev = gName;
                int32_t depth = gDepth;
                gDepth = depth + 1;
                if (depth != -1 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, slots[i].name);
                    gName = slots[i].name;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                uint32_t n = reinterpret_cast<uint32_t (*)(void*, uint64_t, uint32_t, uint64_t)>(0x1409697E0ULL)(L, kHash, slots[i].eventId, it[0]);
                reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x140968B00ULL)(L, 0u, n);
                if (gDepth != 0 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, prev);
                    gName = prev;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                gDepth -= 1;
                if (gDepth <= 0) {
                    gDepth = 0;
                    gLastName = nullptr;
                }
            }
            reinterpret_cast<void (*)(void*)>(0x14095FC40ULL)(ctxBuf);
        }
    }
    return reinterpret_cast<int64_t (*)(void*)>(0x1409685C0ULL)(iterBuf);
}

// 0x140E7A1F4 (501B) - AnimLuaDispatch_140E7A1F4
int64_t AnimLuaDispatch_140E7A1F4(uint64_t* list) {
    struct EventSlot { uint32_t pad; uint32_t eventId; const char* name; };
    alignas(8) uint8_t iterBuf[400];
    alignas(8) uint8_t ctxBuf[32];
    EventSlot slots[3];
    auto& gDepth = *reinterpret_cast<int32_t*>(0x142CBCF48ULL);
    auto& gName = *reinterpret_cast<const char**>(0x142CBCF40ULL);
    auto& gLock = *reinterpret_cast<int32_t*>(0x142CBCF4CULL);
    auto& gLastName = *reinterpret_cast<const char**>(0x142CBCF68ULL);
    auto& gNotify = *reinterpret_cast<int32_t*>(0x142CBCF70ULL);
    const uint64_t kHash = 0xCCA0CAE88B139663ULL;
    reinterpret_cast<void (*)(void*, const void*)>(0x1409684A0ULL)(iterBuf, list);
    const uint64_t* begin = reinterpret_cast<const uint64_t*>(list[0]);
    const uint64_t* end = begin + list[1] * 2;
    for (const uint64_t* it = begin; it != end; it += 2) {
        if (reinterpret_cast<uint8_t (*)(const void*, const void*)>(0x1409699B0ULL)(list, it)) {
            void* L = reinterpret_cast<void* (*)()>(0x14095DB00ULL)();
            reinterpret_cast<void (*)(uint64_t, void*, uint32_t)>(0x140963B00ULL)(it[0], slots, 26u);
            reinterpret_cast<void (*)(void*, uint64_t, uint64_t)>(0x14095FAD0ULL)(ctxBuf, kHash, it[0]);
            for (int i = 0; i < 3; ++i) {
                if (slots[i].eventId == 0) continue;
                const char* prev = gName;
                int32_t depth = gDepth;
                gDepth = depth + 1;
                if (depth != -1 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, slots[i].name);
                    gName = slots[i].name;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                uint32_t n = reinterpret_cast<uint32_t (*)(void*, uint64_t, uint32_t, uint64_t)>(0x1409697E0ULL)(L, kHash, slots[i].eventId, it[0]);
                reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x140968B00ULL)(L, 0u, n);
                if (gDepth != 0 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, prev);
                    gName = prev;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                gDepth -= 1;
                if (gDepth <= 0) {
                    gDepth = 0;
                    gLastName = nullptr;
                }
            }
            reinterpret_cast<void (*)(void*)>(0x14095FC40ULL)(ctxBuf);
        }
    }
    return reinterpret_cast<int64_t (*)(void*)>(0x1409685C0ULL)(iterBuf);
}

// 0x140E7E1D4 (501B) - AnimLuaDispatch_140E7E1D4
int64_t AnimLuaDispatch_140E7E1D4(uint64_t* list) {
    struct EventSlot { uint32_t pad; uint32_t eventId; const char* name; };
    alignas(8) uint8_t iterBuf[400];
    alignas(8) uint8_t ctxBuf[32];
    EventSlot slots[3];
    auto& gDepth = *reinterpret_cast<int32_t*>(0x142CBCF48ULL);
    auto& gName = *reinterpret_cast<const char**>(0x142CBCF40ULL);
    auto& gLock = *reinterpret_cast<int32_t*>(0x142CBCF4CULL);
    auto& gLastName = *reinterpret_cast<const char**>(0x142CBCF68ULL);
    auto& gNotify = *reinterpret_cast<int32_t*>(0x142CBCF70ULL);
    const uint64_t kHash = 0x3C9C7B273DDCBEB1ULL;
    reinterpret_cast<void (*)(void*, const void*)>(0x1409684A0ULL)(iterBuf, list);
    const uint64_t* begin = reinterpret_cast<const uint64_t*>(list[0]);
    const uint64_t* end = begin + list[1] * 2;
    for (const uint64_t* it = begin; it != end; it += 2) {
        if (reinterpret_cast<uint8_t (*)(const void*, const void*)>(0x1409699B0ULL)(list, it)) {
            void* L = reinterpret_cast<void* (*)()>(0x14095DB00ULL)();
            reinterpret_cast<void (*)(uint64_t, void*, uint32_t)>(0x140963B00ULL)(it[0], slots, 26u);
            reinterpret_cast<void (*)(void*, uint64_t, uint64_t)>(0x14095FAD0ULL)(ctxBuf, kHash, it[0]);
            for (int i = 0; i < 3; ++i) {
                if (slots[i].eventId == 0) continue;
                const char* prev = gName;
                int32_t depth = gDepth;
                gDepth = depth + 1;
                if (depth != -1 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, slots[i].name);
                    gName = slots[i].name;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                uint32_t n = reinterpret_cast<uint32_t (*)(void*, uint64_t, uint32_t, uint64_t)>(0x1409697E0ULL)(L, kHash, slots[i].eventId, it[0]);
                reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x140968B00ULL)(L, 0u, n);
                if (gDepth != 0 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, prev);
                    gName = prev;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                gDepth -= 1;
                if (gDepth <= 0) {
                    gDepth = 0;
                    gLastName = nullptr;
                }
            }
            reinterpret_cast<void (*)(void*)>(0x14095FC40ULL)(ctxBuf);
        }
    }
    return reinterpret_cast<int64_t (*)(void*)>(0x1409685C0ULL)(iterBuf);
}

// 0x140E87102 (564B) - AnimLuaDispatch_140E87102
int64_t AnimLuaDispatch_140E87102(uint64_t* list) {
    struct EventSlot { uint32_t pad; uint32_t eventId; const char* name; };
    alignas(8) uint8_t iterBuf[400];
    alignas(8) uint8_t ctxBuf[32];
    EventSlot slots[3];
    auto& gDepth = *reinterpret_cast<int32_t*>(0x142CBCF48ULL);
    auto& gName = *reinterpret_cast<const char**>(0x142CBCF40ULL);
    auto& gLock = *reinterpret_cast<int32_t*>(0x142CBCF4CULL);
    auto& gLastName = *reinterpret_cast<const char**>(0x142CBCF68ULL);
    auto& gNotify = *reinterpret_cast<int32_t*>(0x142CBCF70ULL);
    const uint64_t kHash = 0xAE6452792C11D8B1ULL;
    reinterpret_cast<void (*)(void*, const void*)>(0x1409684A0ULL)(iterBuf, list);
    const uint64_t* begin = reinterpret_cast<const uint64_t*>(list[0]);
    const uint64_t* end = begin + list[1] * 2;
    for (const uint64_t* it = begin; it != end; it += 2) {
        if (reinterpret_cast<uint8_t (*)(const void*, const void*)>(0x1409699B0ULL)(list, it)) {
            void* L = reinterpret_cast<void* (*)()>(0x14095DB00ULL)();
            reinterpret_cast<void (*)(uint64_t, void*, uint32_t)>(0x140963B00ULL)(it[0], slots, 26u);
            reinterpret_cast<void (*)(void*, uint64_t, uint64_t)>(0x14095FAD0ULL)(ctxBuf, kHash, it[0]);
            for (int i = 0; i < 3; ++i) {
                if (slots[i].eventId == 0) continue;
                const char* prev = gName;
                int32_t depth = gDepth;
                gDepth = depth + 1;
                if (depth != -1 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, slots[i].name);
                    gName = slots[i].name;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                uint32_t n = reinterpret_cast<uint32_t (*)(void*, uint64_t, uint32_t, uint64_t)>(0x1409697E0ULL)(L, kHash, slots[i].eventId, it[0]);
                reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(0x140968B00ULL)(L, 0u, n);
                if (gDepth != 0 && gLock == 0) {
                    reinterpret_cast<void (*)(void*, const char*)>(0x140592D00ULL)(L, prev);
                    gName = prev;
                    if (gName && !gLastName) {
                        gLastName = gName;
                        if (gNotify) reinterpret_cast<void (*)(void*)>(0x14058E410ULL)(L);
                    }
                }
                gDepth -= 1;
                if (gDepth <= 0) {
                    gDepth = 0;
                    gLastName = nullptr;
                }
            }
            reinterpret_cast<void (*)(void*)>(0x14095FC40ULL)(ctxBuf);
        }
    }
    return reinterpret_cast<int64_t (*)(void*)>(0x1409685C0ULL)(iterBuf);
}
