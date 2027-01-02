#include "wow/core.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CoreStrSpan {
    const char* begin;
    const char* end;
};

struct CoreCondRule {
    i32 opCode;
    u32 pad04;
    u8 operand[0x20];
    i32 invertResult;
    u32 pad2C;
};

struct CoreCondEntry {
    u8 pad00[0x28];
    u32 nameHash;
    u32 pad2C;
    const char* name;
    CoreStrSpan valueSpan;
    u32 ruleCount;
    u32 pad4C;
    CoreCondRule* rules;
};

struct CoreCondBucket {
    i32 nextOffset;
    u32 pad04;
    u64 pad08;
    u64 headTagged;
};

struct CoreCondTable {
    CoreCondBucket* buckets;
    u8 pad08[0x14];
    i32 bucketCount;
};

using CondEvalFn = i32 (*)(const void* ctx, const u8* operand);

extern "C" {
u32 core_cond_hash_str(const char* text); // 0x14020BFB0
CoreCondEntry* core_cond_create_entry(void* pool, u32 hash, i32 a, i32 b); // 0x1418D8BF0
void core_cond_free_str(const char** ptr, i32 a, i32 b); // 0x14020BD60
const char* core_cond_dup_str(const char* text, i32 a, i32 b); // 0x14020BCF0
void core_cond_compile_rules(CoreCondEntry* entry); // 0x1418D8FD0
void core_cond_parse_target(const char* targetName, i32 flag, u8* outCtx, u8 flagA, u8 flagB); // 0x141A2C630

extern CoreCondTable g_core_cond_table; // 0x142BBE5A0
extern u8 g_core_cond_pool[]; // 0x142BBE570
extern CondEvalFn g_core_cond_evaluators[]; // 0x142BBE420
}

static bool str_eq_local(const char* a, const char* b) {
    while (*a == *b) {
        if (!*a) return true;
        ++a;
        ++b;
    }
    return false;
}

static CoreCondEntry* lookup_or_create_cond_entry(const char* expr) {
    u32 hash = core_cond_hash_str(expr);
    if (g_core_cond_table.bucketCount != -1) {
        u32 idx = hash % static_cast<u32>(g_core_cond_table.bucketCount);
        CoreCondBucket* bucket = &g_core_cond_table.buckets[idx];
        u64 head = bucket->headTagged;
        CoreCondEntry* cur = (!(head & 1ULL) && head != 0) ? reinterpret_cast<CoreCondEntry*>(head) : nullptr;
        while (cur && (reinterpret_cast<u64>(cur) & 1ULL) == 0) {
            u64 nextVal = *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(cur) + bucket->nextOffset + 8);
            if (cur->nameHash == hash && str_eq_local(cur->name, expr)) {
                return cur;
            }
            cur = reinterpret_cast<CoreCondEntry*>(nextVal);
        }
    }

    CoreCondEntry* entry = core_cond_create_entry(g_core_cond_pool, hash, 0, 0);
    entry->nameHash = hash;
    if (entry->name != expr) {
        core_cond_free_str(&entry->name, 0, 0);
        entry->name = core_cond_dup_str(expr, 0, 0);
    }
    core_cond_compile_rules(entry);
    return entry;
}

// 0x1418D8360 (838B) - Parse conditional macro clauses and return matched span
i32 core_cond_section_parse(const char* cur, const char* end, CoreStrSpan* outAction, CoreStrSpan* outValue) {
    if (!cur) {
        return 1;
    }

    char exprBuf[0x400];
    char targetBuf[0x20];
    bool hasCondition = false;
    bool matched = false;

    while (true) {
        const char* clauseStart = cur;
        const char* scan = cur;
        while (scan < end && *scan != '[' && *scan != ';') {
            ++scan;
        }
        if (scan >= end || *scan == ';') {
            if (hasCondition && !matched) {
                if (scan >= end) {
                    return 0;
                }
                hasCondition = false;
                cur = scan + 1;
                continue;
            }
            const char* trimBegin = clauseStart;
            while (trimBegin < scan && *trimBegin == ' ') ++trimBegin;
            const char* trimEnd = scan;
            while (trimEnd > trimBegin && *(trimEnd - 1) == ' ') --trimEnd;
            outAction->begin = trimBegin;
            outAction->end = trimEnd;
            return 1;
        }

        hasCondition = true;
        const char* exprStart = scan + 1;
        while (exprStart < end && *exprStart == ' ') ++exprStart;
        const char* exprEnd = exprStart;
        while (exprEnd < end && *exprEnd != ']') ++exprEnd;
        cur = exprEnd + 1;
        while (exprEnd > exprStart && *(exprEnd - 1) == ' ') --exprEnd;

        if (matched) {
            continue;
        }

        u32 len = static_cast<u32>(exprEnd - exprStart);
        if (len > 0x3FFu) len = 0x3FFu;
        std::memcpy(exprBuf, exprStart, len);
        exprBuf[len] = '\0';

        CoreCondEntry* entry = lookup_or_create_cond_entry(exprBuf);
        bool allPass = true;
        if (entry->ruleCount > 0) {
            u32 targetLen = static_cast<u32>(entry->valueSpan.end - entry->valueSpan.begin);
            if (targetLen > 0x1Fu) targetLen = 0x1Fu;
            std::memcpy(targetBuf, entry->valueSpan.begin, targetLen);
            targetBuf[targetLen] = '\0';

            u8 targetCtx[0x10] = {};
            core_cond_parse_target(targetBuf, 1, targetCtx, 0, 1);

            for (u32 i = 0; i < entry->ruleCount; ++i) {
                const CoreCondRule& rule = entry->rules[i];
                i32 ok = g_core_cond_evaluators[rule.opCode](targetCtx, rule.operand);
                if (rule.invertResult) {
                    ok = (ok == 0) ? 1 : 0;
                }
                if (!ok) {
                    allPass = false;
                    break;
                }
            }
        }

        if (allPass) {
            matched = true;
            *outValue = entry->valueSpan;
        }
    }
}
