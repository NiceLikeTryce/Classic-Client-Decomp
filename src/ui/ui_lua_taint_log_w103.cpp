// 0x14168EAF0 (1423B) - LuaTaint_RecordAndLog
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnHashFind = void* (*)(void* table, const char* key);
using FnTaintLogFlush = void (*)(void* entry);
using FnSprintf = int (*)(char* buf, size_t size, const char* fmt, ...);
using FnConsoleWriteLine = void (*)(const char* fmt, const char* msg);
using FnStreamLog = void (*)(void* stream, const char* fmt, const char* msg);
using FnHashString = uint32_t (*)(const char* s);
using FnHashInternalNew = void* (*)(void* table, uint32_t hash, uint32_t a, uint32_t b);
using FnStrFree = void (*)(void* ptr, uint32_t a, uint32_t b);
using FnStrDup = char* (*)(const char* s, uint32_t a, uint32_t b);
using FnInitTraceVec = void (*)(void* vec, uint32_t zero);
using FnLuaDummy2 = void (*)(void* L, int idx);
using FnLuaGetStack = int (*)(void* L, int level, void* ar);
using FnLuaGetInfo = int (*)(void* L, const char* what, void* ar);
using FnLuaGetLocal = const char* (*)(void* L, const void* ar, int n);
using FnLuaType = int (*)(void* L, int idx);
using FnLuaGetField = void (*)(void* L, int idx, const char* key);
using FnLuaToUserdata = void* (*)(void* L, int idx);
using FnLuaSetTop = void (*)(void* L, int idx);
using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, uint32_t line, uint32_t tag);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);

struct LuaDebugRec {
    uint8_t raw[0x80];
};

struct TaintTraceVec {
    uint32_t count;
    uint32_t pad0;
    LuaDebugRec* data;
    uint32_t capacity;
    uint32_t pad1;
    uint32_t growStep;
};

static_assert(sizeof(LuaDebugRec) == 0x80, "LuaDebugRec size");

struct TaintEntry {
    uint8_t pad00[0x28];
    uint32_t hash;
    uint32_t pad2C;
    char* keyCopy;
    int32_t taintType;
    uint32_t pad3C;
    const char* action;
    const char* source;
    TaintTraceVec frames;
};

inline uint32_t NextPow2OrStep(uint32_t needed, uint32_t* growStep) {
    uint32_t step = *growStep;
    if (step == 0) {
        if (needed < 8) {
            if ((needed & (needed - 1)) != 0) {
                uint32_t v = needed;
                while ((v & (v - 1)) != 0) {
                    v &= v - 1;
                }
                return v < 1 ? 1 : v;
            }
            return needed;
        }
        *growStep = 8;
        step = 8;
    }
    uint32_t rem = needed % step;
    return rem == 0 ? needed : (needed - rem + step);
}

} // namespace

void LuaTaint_RecordAndLog(void* L, int32_t taintType, const char* action, const char* source) {
    const char* defaultSource = "MACRO_TAINT";
    if (source == *reinterpret_cast<const char* const*>(0x142BAE5F0)) {
        source = defaultSource;
    }

    const auto hashFind = reinterpret_cast<FnHashFind>(0x141615780);
    const auto taintLogFlush = reinterpret_cast<FnTaintLogFlush>(0x14168F080);
    const auto fmtSprintf = reinterpret_cast<FnSprintf>(0x14020D130);
    const auto consoleWrite = reinterpret_cast<FnConsoleWriteLine>(0x140212050);
    const auto streamLog = reinterpret_cast<FnStreamLog>(0x14020F6A0);
    const auto hashString = reinterpret_cast<FnHashString>(0x14020CBB0);
    const auto hashNew = reinterpret_cast<FnHashInternalNew>(0x14168E890);
    const auto strFree = reinterpret_cast<FnStrFree>(0x14020C960);
    const auto strDup = reinterpret_cast<FnStrDup>(0x14020C8F0);
    const auto initTraceVec = reinterpret_cast<FnInitTraceVec>(0x14168F250);
    const auto luaStep2 = reinterpret_cast<FnLuaDummy2>(0x14058F490);
    const auto luaGetStack = reinterpret_cast<FnLuaGetStack>(0x1405948F0);
    const auto luaGetInfo = reinterpret_cast<FnLuaGetInfo>(0x1405946C0);
    const auto luaGetLocal = reinterpret_cast<FnLuaGetLocal>(0x140594880);
    const auto luaType = reinterpret_cast<FnLuaType>(0x1405916D0);
    const auto luaGetField = reinterpret_cast<FnLuaGetField>(0x140590AF0);
    const auto luaToUserdata = reinterpret_cast<FnLuaToUserdata>(0x140591690);
    const auto luaSetTop = reinterpret_cast<FnLuaSetTop>(0x140591250);
    const auto smemAlloc = reinterpret_cast<FnSMemAlloc>(0x14020BCA0);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);

    void* table = reinterpret_cast<void*>(0x142BB7590);
    void* globalEntry = reinterpret_cast<void*>(0x1431A6D90);
    void* taintCvar = *reinterpret_cast<void**>(0x143172360);

    if (*reinterpret_cast<const int32_t*>(static_cast<uint8_t*>(taintCvar) + 0x5C) == 1) {
        if (static_cast<uint32_t>(taintType - 3) <= 1 &&
            *reinterpret_cast<const int32_t*>(0x1431A6DC8) == 2 &&
            *reinterpret_cast<const char* const*>(0x1431A6DD8) == source) {
            void* existing = hashFind(table, *reinterpret_cast<const char* const*>(0x1431A6DD0));
            if (existing) {
                taintLogFlush(existing);
            }
            taintLogFlush(globalEntry);
        }
    }

    taintCvar = *reinterpret_cast<void**>(0x143172360);
    if (*reinterpret_cast<const int32_t*>(static_cast<uint8_t*>(taintCvar) + 0x5C) >= 1 &&
        static_cast<uint32_t>(taintType - 3) <= 1 &&
        *reinterpret_cast<const uint64_t*>(0x142CBDB68) != 0 &&
        *reinterpret_cast<const uint64_t*>(0x143382700) != 0) {
        struct DebugInfoPair {
            const char* name;
            const char* nameWhat;
            uint64_t pad[2];
        };
        const auto* d0 = reinterpret_cast<const uint8_t*>(0x1433826E0);
        const auto* d1 = reinterpret_cast<const uint8_t*>(0x143382700);
        const char* funcName = *reinterpret_cast<const char* const*>(d0 + 0x08);
        const char* file = *reinterpret_cast<const char* const*>(d1 + 0x00);
        int32_t line = *reinterpret_cast<const int32_t*>(d1 + 0x08);

        char buf[0x400];
        if (file[0] == '@') {
            ++file;
        }
        if (file[0] != '\0' && file[0] != '=') {
            if (funcName && funcName[0] != '\0') {
                fmtSprintf(buf, sizeof(buf), "%s:%d %s()", file, line, funcName);
            } else {
                fmtSprintf(buf, sizeof(buf), "%s:%d", file, line);
            }
        } else if (funcName && funcName[0] != '\0') {
            fmtSprintf(buf, sizeof(buf), "%s()", funcName);
        } else {
            buf[0] = '\0';
        }
        consoleWrite("%s\n", buf);
        streamLog(*reinterpret_cast<void**>(0x1431A6E00), "%s", buf);
    }

    auto* entry = static_cast<TaintEntry*>(globalEntry);
    if (taintType == 1) {
        entry = static_cast<TaintEntry*>(hashFind(table, action));
        if (!entry) {
            uint32_t h = hashString(action);
            entry = static_cast<TaintEntry*>(hashNew(table, h, 0, 0));
            entry->hash = h;
            if (entry->keyCopy != action) {
                strFree(&entry->keyCopy, 0, 0);
                entry->keyCopy = strDup(action, 0, 0);
                entry->taintType = taintType;
                entry->action = action;
                entry->source = source;
                initTraceVec(&entry->frames, 0);
            }
        }
    }

    luaStep2(L, 2);
    uint8_t ar[0x80] = {};
    if (luaGetStack(L, 0, ar) != 0) {
        uint32_t level = 1;
        uint32_t outIdx = 0;
        do {
            const char* selfName = nullptr;
            luaGetInfo(L, "Sln", ar);
            const char* what = *reinterpret_cast<const char* const*>(ar + 0x20);
            if (what[0] != '*') {
                const char* nameWhat = *reinterpret_cast<const char* const*>(ar + 0x10);
                if (std::strcmp(nameWhat, "method") == 0 && luaGetLocal(L, ar, 1) != nullptr) {
                    if (luaType(L, -1) == 5) {
                        luaGetField(L, -1, nullptr);
                        void* ud = luaToUserdata(L, -1);
                        luaSetTop(L, -2);
                        if (ud) {
                            auto vtbl = *reinterpret_cast<const char* (**)(void*)>(*reinterpret_cast<uintptr_t*>(ud) + 8);
                            const char* n = vtbl(ud);
                            selfName = n ? n : "<unnamed>";
                        }
                    }
                    luaSetTop(L, -2);
                }
            }

            if (level > entry->frames.count) {
                if (level > entry->frames.capacity) {
                    uint32_t newCap = NextPow2OrStep(level, &entry->frames.growStep);
                    LuaDebugRec* oldData = entry->frames.data;
                    entry->frames.data = nullptr;
                    entry->frames.capacity = newCap;
                    if (newCap != 0) {
                        entry->frames.data = static_cast<LuaDebugRec*>(
                            smemAlloc(static_cast<size_t>(newCap) << 7, 8, static_cast<uint32_t>(-7), 0));
                    }
                    if (oldData) {
                        uint32_t toCopy = newCap < entry->frames.count ? newCap : entry->frames.count;
                        for (uint32_t i = 0; i < toCopy; ++i) {
                            entry->frames.data[i] = oldData[i];
                        }
                        smemFree(oldData, reinterpret_cast<const void*>(0x142C31820), -2, 0);
                    }
                }
                entry->frames.count = level;
            }

            std::memcpy(entry->frames.data[outIdx].raw, ar, 0x78);
            *reinterpret_cast<const char**>(entry->frames.data[outIdx].raw + 0x78) = selfName;
            ++outIdx;
            ++level;
        } while (luaGetStack(L, static_cast<int>(level - 1), ar) != 0);
    }

    taintCvar = *reinterpret_cast<void**>(0x143172360);
    if (*reinterpret_cast<const int32_t*>(static_cast<uint8_t*>(taintCvar) + 0x5C) != 1 ||
        static_cast<uint32_t>(taintType - 1) > 1) {
        taintLogFlush(entry);
    }
}

} // namespace wow
