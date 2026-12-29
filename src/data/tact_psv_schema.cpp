#include "wow/tact_psv_schema.h"

#include <cstring>

namespace wow {

extern "C" {
void* TactPsvAllocTagged(uint64_t size, int32_t pool, const char* file, uint32_t fileHash, int32_t line);
void  TactPsvStringReserve(TactPsvInlineString* str, uint64_t newLen);
void  TactPsvMemMove(void* dst, const void* src, uint64_t bytes);
void* TactPsvRegisterColumn(void* columnVector, TactPsvColumnBase** columnPtr);

extern void* g_tactPsvStringColumnVtbl;
extern void* g_tactPsvBoolColumnVtbl;
extern void* g_tactPsvKey24ColumnVtbl;
extern void* g_tactPsvStringVecColumnVtbl;
}

namespace tact_psv_detail {

constexpr const char* kPsvHeaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
constexpr uint64_t kInlineCapFlag = 0x800000000000000FULL;

static uint32_t HashPsvPath(const char* path) {
    uint32_t h = 2166136261U;
    uint32_t ch = static_cast<uint8_t>(path[0]);
    const char* p = path + 1;
    do {
        h = 16777619U * (h ^ ch);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static void InitInlineString(TactPsvInlineString& s) {
    s.data = s.inlineBuf;
    s.size = 0;
    s.capAndFlags = kInlineCapFlag;
    s.inlineBuf[0] = '\0';
}

static void AssignColumnName(TactPsvInlineString& s, const char* name, uint64_t len) {
    intptr_t rel = name - s.data;
    TactPsvStringReserve(&s, len);
    if (static_cast<uint64_t>(rel) >= s.size) {
        std::memcpy(s.data, name, len);
    } else {
        TactPsvMemMove(s.data, s.data + rel, len);
    }
    s.data[len] = '\0';
    s.size = len;
}

static void* AddStringColumn(void* columnVector, const char* name, int32_t fieldOffset, uint32_t flags) {
    uint32_t hash = HashPsvPath(kPsvHeaderPath);
    auto* col = static_cast<TactPsvStringColumn*>(
        TactPsvAllocTagged(sizeof(TactPsvStringColumn), 9, kPsvHeaderPath, hash, 392));
    if (col != nullptr) {
        col->vtbl = &g_tactPsvStringColumnVtbl;
        InitInlineString(col->name);
        col->flags = 0;
        col->colIndex = -1;
        col->present = 0;
        InitInlineString(col->defaultValue);
        col->fieldOffset = -1;
    }
    AssignColumnName(col->name, name, std::strlen(name));
    col->fieldOffset = fieldOffset;
    col->flags = flags;
    TactPsvColumnBase* base = col;
    return TactPsvRegisterColumn(columnVector, &base);
}

static void* AddBoolColumn(void* columnVector, const char* name, int32_t fieldOffset, uint32_t flags) {
    uint32_t hash = HashPsvPath(kPsvHeaderPath);
    auto* col = static_cast<TactPsvBoolColumn*>(
        TactPsvAllocTagged(sizeof(TactPsvBoolColumn), 9, kPsvHeaderPath, hash, 392));
    if (col != nullptr) {
        col->vtbl = &g_tactPsvBoolColumnVtbl;
        InitInlineString(col->name);
        col->flags = 0;
        col->colIndex = -1;
        col->present = 0;
        col->defaultValue = 0;
        col->fieldOffset = -1;
    }
    AssignColumnName(col->name, name, std::strlen(name));
    col->fieldOffset = fieldOffset;
    col->flags = flags;
    TactPsvColumnBase* base = col;
    return TactPsvRegisterColumn(columnVector, &base);
}

static void* AddKey24Column(void* columnVector, const char* name, int32_t fieldOffset, uint32_t flags) {
    uint32_t hash = HashPsvPath(kPsvHeaderPath);
    auto* col = static_cast<TactPsvKey24Column*>(
        TactPsvAllocTagged(sizeof(TactPsvKey24Column), 9, kPsvHeaderPath, hash, 392));
    if (col != nullptr) {
        col->vtbl = &g_tactPsvKey24ColumnVtbl;
        InitInlineString(col->name);
        col->flags = 0;
        col->colIndex = -1;
        col->present = 0;
        std::memset(col->defaultKey, 0, sizeof(col->defaultKey));
        col->fieldOffset = -1;
    }
    AssignColumnName(col->name, name, std::strlen(name));
    col->fieldOffset = fieldOffset;
    col->flags = flags;
    TactPsvColumnBase* base = col;
    return TactPsvRegisterColumn(columnVector, &base);
}

static void* AddStringVecColumn(void* columnVector, const char* name, int32_t fieldOffset, uint32_t flags) {
    uint32_t hash = HashPsvPath(kPsvHeaderPath);
    auto* col = static_cast<TactPsvStringVecColumn*>(
        TactPsvAllocTagged(sizeof(TactPsvStringVecColumn), 9, kPsvHeaderPath, hash, 392));
    if (col != nullptr) {
        col->vtbl = &g_tactPsvStringVecColumnVtbl;
        InitInlineString(col->name);
        col->flags = 0;
        col->colIndex = -1;
        col->present = 0;
        col->vecData = nullptr;
        col->vecSize = 0;
        col->vecCap = 0;
        col->fieldOffset = -1;
    }
    AssignColumnName(col->name, name, std::strlen(name));
    col->fieldOffset = fieldOffset;
    col->flags = flags;
    TactPsvColumnBase* base = col;
    return TactPsvRegisterColumn(columnVector, &base);
}

} // namespace tact_psv_detail

void* TactBuildInfoInitPsvSchema(TactPsvBuildInfoSchema* schema) {
    void* cols = &schema->columnVector;
    tact_psv_detail::AddStringColumn(cols, "Branch", 40, 1);
    tact_psv_detail::AddBoolColumn(cols, "Active", 80, 4);
    tact_psv_detail::AddKey24Column(cols, "Build Key", 81, 1);
    tact_psv_detail::AddKey24Column(cols, "CDN Key", 129, 1);
    tact_psv_detail::AddKey24Column(cols, "Install Key", 153, 8);
    tact_psv_detail::AddStringColumn(cols, "CDN Path", 208, 8);
    tact_psv_detail::AddStringVecColumn(cols, "CDN Hosts", 248, 0);
    tact_psv_detail::AddStringVecColumn(cols, "CDN Servers", 272, 0);
    tact_psv_detail::AddStringColumn(cols, "Tags", 296, 8);
    tact_psv_detail::AddStringColumn(cols, "Armadillo", 336, 8);
    tact_psv_detail::AddStringColumn(cols, "Last Activated", 376, 8);
    tact_psv_detail::AddStringColumn(cols, "Version", 416, 0);
    tact_psv_detail::AddKey24Column(cols, "Keyring", 177, 0);
    tact_psv_detail::AddStringColumn(cols, "Product", 0, 0);
    return tact_psv_detail::AddKey24Column(cols, "BGDL Key", 105, 0);
}

} // namespace wow
