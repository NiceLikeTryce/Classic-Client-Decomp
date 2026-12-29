#include "wow/bnl_scene_shmem.h"
#include "wow/bnl_cert_json.h"

#include <cerrno>
#include <cstring>

namespace wow {

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);
extern void TactFreeTagged(void* ptr, const char* tag, uint64_t line);

extern "C" {
void  BnlSceneGetLocalAppDataDir(BnlScenePathString* outDir);
void  BnlSceneReservePathStr(BnlScenePathString* str, uint64_t len);
void* BnlSceneFmtAppendStr(void* fmtBuf, const char* text);
void* BnlSceneFmtAppendInt(void* fmtBuf, int32_t value);
int32_t BnlSceneMakeDirectory(const char* path);
}

namespace bnl_shmem_detail {

constexpr uint64_t kSsoEmptyCap = 0x800000000000000FULL;
constexpr uint64_t kDefaultFreeLine = 4294967290ULL;
constexpr const char* kSmallStrTag = ".D";
constexpr const char* kShmemUtilSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\ShmemUtil.cpp";

struct PathFmtBuffer {
    uint64_t    flags;
    const char* format;
    char*       output;
    uint64_t    capacity;
    uint64_t    written;
};

static void InitStr(BnlScenePathString& s) {
    s.data = s.inlineBuf;
    s.size = 0;
    s.capacityAndFlags = kSsoEmptyCap;
    s.inlineBuf[0] = '\0';
}

static void FreeStr(BnlScenePathString& s) {
    if ((s.capacityAndFlags & 0x8000000000000000ULL) == 0) {
        TactFreeTagged(s.data, kSmallStrTag, kDefaultFreeLine);
    }
}

static void SetStr(BnlScenePathString& dst, const char* src, uint64_t len) {
    BnlSceneReservePathStr(&dst, len);
    if (len != 0) {
        std::memcpy(dst.data, src, static_cast<size_t>(len));
    }
    dst.data[len] = '\0';
    dst.size = len;
}

static void SetEmpty(BnlScenePathString& dst) {
    InitStr(dst);
    BnlSceneReservePathStr(&dst, 0);
    dst.data[0] = '\0';
    dst.size = 0;
}

} // namespace bnl_shmem_detail

BnlScenePathString* BnlSceneEnsureShmemDirectory(BnlScenePathString* outPath) {
    const char sep[2] = {'\\', '\0'};

    BnlScenePathString appDataDir{};
    BnlSceneGetLocalAppDataDir(&appDataDir);
    if (appDataDir.size == 0) {
        TactLogRecord rec{};
        rec.format = "Failed to determine folder for local application data.";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.severity = 4;
        rec.category = "BNL_Scene";
        TactLogBegin(&rec, bnl_shmem_detail::kShmemUtilSrc, 44);
        TactLogCommit(&rec);
        TactLogFlush(&rec);

        bnl_shmem_detail::SetEmpty(*outPath);
        bnl_shmem_detail::FreeStr(appDataDir);
        return outPath;
    }

    char formattedPath[784]{};
    bnl_shmem_detail::PathFmtBuffer fmt{};
    fmt.format = "%s%s%s%s%s%s";
    fmt.output = formattedPath;
    fmt.capacity = 781;
    void* p = BnlSceneFmtAppendStr(&fmt, appDataDir.data);
    p = BnlSceneFmtAppendStr(p, sep);
    p = BnlSceneFmtAppendStr(p, "Battle.net");
    p = BnlSceneFmtAppendStr(p, sep);
    p = BnlSceneFmtAppendStr(p, "Scene");
    BnlSceneFmtAppendStr(p, sep);
    TactLogFlush(reinterpret_cast<TactLogRecord*>(&fmt));
    formattedPath[780] = '\0';

    BnlScenePathString fullPath{};
    bnl_shmem_detail::InitStr(fullPath);
    uint64_t fullLen = std::strlen(formattedPath);
    bnl_shmem_detail::SetStr(fullPath, formattedPath, fullLen);

    uint64_t scanPos = 0;
    while (scanPos < fullPath.size) {
        uint64_t sepPos = scanPos;
        while (sepPos < fullPath.size && fullPath.data[sepPos] != sep[0]) {
            ++sepPos;
        }
        if (sepPos >= fullPath.size) {
            break;
        }

        uint64_t segLen = sepPos - scanPos;
        BnlScenePathString segment{};
        bnl_shmem_detail::InitStr(segment);
        bnl_shmem_detail::SetStr(segment, fullPath.data + scanPos, segLen);

        bool skipSegment = false;
        if (segLen == 0) {
            skipSegment = true;
        } else if (segLen == 1 && segment.data[0] == '.') {
            skipSegment = true;
        } else if (segLen == 2 && segment.data[0] == '.' && segment.data[1] == '.') {
            skipSegment = true;
        } else if (scanPos == 0) {
            for (uint64_t k = 0; k < segLen; ++k) {
                if (segment.data[k] == ':') {
                    skipSegment = true;
                    break;
                }
            }
        }

        if (!skipSegment) {
            BnlScenePathString prefix{};
            bnl_shmem_detail::InitStr(prefix);
            bnl_shmem_detail::SetStr(prefix, fullPath.data, sepPos);

            if (BnlSceneMakeDirectory(prefix.data) == -1) {
                int32_t errVal = errno;
                if (errVal != EEXIST) {
                    TactLogRecord rec{};
                    rec.format = "Failed to create directory '%s'. | Error: %d (%s)";
                    rec.buffer = rec.inlineText;
                    rec.capacity = 512;
                    rec.severity = 4;
                    rec.category = "BNL_Scene";
                    TactLogBegin(&rec, bnl_shmem_detail::kShmemUtilSrc, 91);
                    void* r = BnlSceneFmtAppendStr(&rec, prefix.data);
                    r = BnlSceneFmtAppendInt(r, errVal);
                    BnlSceneFmtAppendStr(r, std::strerror(errVal));
                    TactLogCommit(&rec);
                    TactLogFlush(&rec);

                    bnl_shmem_detail::SetEmpty(*outPath);
                    bnl_shmem_detail::FreeStr(prefix);
                    bnl_shmem_detail::FreeStr(segment);
                    bnl_shmem_detail::FreeStr(fullPath);
                    bnl_shmem_detail::FreeStr(appDataDir);
                    return outPath;
                }
            }
            bnl_shmem_detail::FreeStr(prefix);
        }

        bnl_shmem_detail::FreeStr(segment);
        scanPos = sepPos + 1;
    }

    if ((fullPath.capacityAndFlags & 0x8000000000000000ULL) != 0) {
        bnl_shmem_detail::InitStr(*outPath);
        bnl_shmem_detail::SetStr(*outPath, fullPath.data, fullPath.size);
    } else {
        outPath->data = fullPath.data;
        outPath->size = fullPath.size;
        outPath->capacityAndFlags = fullPath.capacityAndFlags & 0x7FFFFFFFFFFFFFFFULL;
        bnl_shmem_detail::InitStr(fullPath);
    }

    bnl_shmem_detail::FreeStr(fullPath);
    bnl_shmem_detail::FreeStr(appDataDir);
    return outPath;
}

} // namespace wow
