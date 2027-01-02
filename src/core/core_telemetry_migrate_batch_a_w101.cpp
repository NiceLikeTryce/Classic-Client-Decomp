#include "wow/core.h"

#include <cstdint>

namespace wow {

namespace {

struct W101TelStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    char inlineBuf[16];
};

inline void w101ca_str_init(W101TelStr* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->cap = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
}

inline void w101ca_str_assign(W101TelStr* s, const char* src, std::uint64_t n) {
    auto reserveStr = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1401FF710ULL);
    auto copyMem = reinterpret_cast<void (*)(void*, const void*, std::uint64_t)>(0x1404FFE30ULL);
    reserveStr(s, n);
    if (n) {
        copyMem(s->data, src, n);
    }
    s->data[n] = '\0';
    s->len = n;
}

inline void w101ca_str_free(W101TelStr* s) {
    if ((s->cap & 0x8000000000000000ULL) == 0) {
        auto freeMem = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uint64_t)>(0x14020BD90ULL);
        freeMem(s->data, 0x142BE55A0ULL, 4294967290ULL);
    }
}

inline void w101ca_build_subpath(
    W101TelStr* out,
    const W101TelStr* baseDir,
    const char* vendor,
    std::uint64_t vendorLen,
    const W101TelStr* suffix) {
    auto appendStr = reinterpret_cast<W101TelStr* (*)(void*, const char*, std::uint64_t)>(0x140200E90ULL);
    auto reserveStr = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1401FF710ULL);
    auto copyMem = reinterpret_cast<void (*)(void*, const void*, std::uint64_t)>(0x1404FFE30ULL);

    W101TelStr tmp{};
    w101ca_str_init(&tmp);
    w101ca_str_assign(&tmp, baseDir->data, baseDir->len);
    W101TelStr* joined = appendStr(&tmp, vendor, vendorLen);

    w101ca_str_assign(out, joined->data, joined->len);
    w101ca_str_free(&tmp);

    std::uint64_t totalLen = out->len + suffix->len;
    reserveStr(out, totalLen);
    if (suffix->len) {
        copyMem(out->data + out->len, suffix->data, suffix->len);
    }
    out->data[totalLen] = '\0';
    out->len = totalLen;
}

} // namespace

// 0x140399AF0 (1937B) - TelemetryMigrateLegacyDirs
std::uint64_t TelemetryMigrateLegacyDirs(const std::uintptr_t* rootDirStr) {
    auto reserveStr = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1401FF710ULL);
    auto formatStr = reinterpret_cast<void (*)(void*, const char*, std::int64_t, const char*, std::int32_t)>(0x14038CD10ULL);
    auto dirExists = reinterpret_cast<std::uint8_t (*)(const char*)>(0x1404DEEC0ULL);
    auto migrateDir = reinterpret_cast<void (*)(const void**, void*)>(0x14039B700ULL);
    auto createDir = reinterpret_cast<std::uint64_t (*)(const char*, std::int64_t)>(0x1404DED20ULL);

    W101TelStr root{};
    w101ca_str_init(&root);
    w101ca_str_assign(&root, reinterpret_cast<const char*>(rootDirStr[0]), rootDirStr[1]);
    if (root.len > 0 && root.data[root.len - 1] != '\\') {
        std::uint64_t newLen = root.len + 1;
        reserveStr(&root, newLen);
        root.data[root.len] = '\\';
        root.data[newLen] = '\0';
        root.len = newLen;
    }

    W101TelStr suffix{};
    w101ca_str_init(&suffix);
    formatStr(&suffix, "%c%s%c", '\\', "Telemetry", '\\');

    W101TelStr dstDir{};
    w101ca_str_init(&dstDir);
    w101ca_build_subpath(&dstDir, &root, "Blizzard Entertainment", 22, &suffix);

    W101TelStr legacyDir{};
    w101ca_str_init(&legacyDir);
    w101ca_build_subpath(&legacyDir, &root, "Battle.net", 10, &suffix);
    if (dirExists(legacyDir.data)) {
        migrateDir(reinterpret_cast<const void**>(&legacyDir), &dstDir);
    }

    w101ca_build_subpath(&legacyDir, &root, "Blizzard", 8, &suffix);
    if (dirExists(legacyDir.data)) {
        migrateDir(reinterpret_cast<const void**>(&legacyDir), &dstDir);
    }

    std::uint64_t res = dirExists(dstDir.data);
    if (!static_cast<std::uint8_t>(res)) {
        res = createDir(dstDir.data, 0);
    }

    w101ca_str_free(&legacyDir);
    w101ca_str_free(&dstDir);
    w101ca_str_free(&suffix);
    w101ca_str_free(&root);
    return res;
}

} // namespace wow
