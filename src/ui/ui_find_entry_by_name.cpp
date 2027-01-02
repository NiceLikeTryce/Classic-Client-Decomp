#include "wow/ui.h"

#include <cstdint>

extern "C" {
std::int32_t sub_14020B8F0(const char* a, const char* b, std::int32_t max_len);                   // 0x14020B8F0
void* sub_1408638B0(void* db, std::uint32_t id, std::uint32_t arg2, std::uint32_t* out_idx);     // 0x1408638B0
std::uint32_t sub_1413288C0(const void* field);                                                  // 0x1413288C0
std::int32_t* sub_1408824F0(void* storage, void* out_iter);                                      // 0x1408824F0

std::uint64_t g_name_table_buckets_141BB6888; // 0x141BB6888
void** g_name_table_data_141BB6890;           // 0x141BB6890
std::uint8_t g_entry_db_142CF8AD0;            // 0x142CF8AD0
std::uint8_t g_string_db_142CD4200;           // 0x142CD4200
void* g_db_storage_142CF8C10;                 // 0x142CF8C10
}

// ui 0x1416705C0 (635B): resolve a display name to (GUID, entry_id) via active cache table or DB2 fallback scan.
namespace {

struct CacheNode {
    CacheNode* next;
    std::uint64_t pad08[2];
    std::uint64_t guid[2];
    std::uint32_t entry_id;
    std::uint8_t pad2C[0x58 - 0x2C];
    char name[1];
};

inline const char* db_string_ptr(const std::int32_t* rec) {
    const std::int32_t off = *rec;
    if (off == 0) {
        return "";
    }
    return reinterpret_cast<const char*>(rec) + off;
}

} // namespace

// 0x1416705C0 (635B) - ui_find_entry_by_name
extern "C" bool ui_find_entry_by_name_1416705C0(const char* name, std::uint64_t* out_guid, std::uint32_t* out_id) {
    void** cur_bucket = g_name_table_data_141BB6890;
    if (cur_bucket != nullptr) {
        void** end_bucket = cur_bucket + g_name_table_buckets_141BB6888;
        while (cur_bucket < end_bucket) {
            auto* node = reinterpret_cast<CacheNode*>(*cur_bucket);
            while (node != nullptr) {
                if (sub_14020B8F0(node->name, name, 0x7FFFFFFF) == 0) {
                    if (out_guid != nullptr) {
                        out_guid[0] = node->guid[0];
                        out_guid[1] = node->guid[1];
                    }
                    if (out_id != nullptr) {
                        *out_id = node->entry_id;
                    }
                    return true;
                }
                std::uint32_t dummy = 0;
                auto* rec = reinterpret_cast<const std::uint8_t*>(sub_1408638B0(&g_entry_db_142CF8AD0, node->entry_id, 0U, &dummy));
                if (rec != nullptr) {
                    const std::uint32_t str_id = sub_1413288C0(rec + 8);
                    auto* srec = reinterpret_cast<const std::int32_t*>(sub_1408638B0(&g_string_db_142CD4200, str_id, 0U, &dummy));
                    if (srec != nullptr && sub_14020B8F0(db_string_ptr(srec), name, 0x7FFFFFFF) == 0) {
                        if (out_guid != nullptr) {
                            out_guid[0] = node->guid[0];
                            out_guid[1] = node->guid[1];
                        }
                        if (out_id != nullptr) {
                            *out_id = node->entry_id;
                        }
                        return true;
                    }
                }
                node = node->next;
            }
            ++cur_bucket;
        }
    }

    void* storage = g_db_storage_142CF8C10;
    if (storage == nullptr) {
        return false;
    }

    std::uint32_t dummy = 0;
    std::int32_t iter = *sub_1408824F0(storage, &dummy);
    while (iter != -2) {
        auto** vtbl = *reinterpret_cast<void***>(storage);
        auto get_row = reinterpret_cast<const std::uint8_t*(__fastcall*)(void*, std::int32_t*)>(vtbl[0x58 / 8]);
        const std::uint8_t* row = get_row(storage, &iter);
        const std::uint32_t str_id = sub_1413288C0(row + 8);
        auto* srec = reinterpret_cast<const std::int32_t*>(sub_1408638B0(&g_string_db_142CD4200, str_id, 0U, &dummy));
        if (srec != nullptr && sub_14020B8F0(db_string_ptr(srec), name, 0x7FFFFFFF) == 0) {
            if (out_guid != nullptr) {
                out_guid[0] = 0;
                out_guid[1] = 0;
            }
            if (out_id != nullptr) {
                auto get_id = reinterpret_cast<std::uint32_t(__fastcall*)(void*, std::int32_t*)>(vtbl[0x60 / 8]);
                *out_id = get_id(storage, &iter);
            }
            return true;
        }
        auto next_row = reinterpret_cast<void(__fastcall*)(void*, std::int32_t*)>(vtbl[0x50 / 8]);
        next_row(storage, &iter);
    }
    return false;
}
