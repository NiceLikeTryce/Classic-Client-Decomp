#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SearchQuerySmallStr {
    const char* data;    // +0
    uint64_t length;     // +8
    int64_t capAndFlags; // +16
    uint8_t inlineBuf[16]; // +24..39
};
static_assert(sizeof(SearchQuerySmallStr) == 40, "SearchQuerySmallStr size mismatch");

struct SearchQueryToken {
    uint32_t kind;             // +0 (0 = NOT, 1 = OR, 2 = TERM)
    uint32_t pad04;            // +4
    SearchQuerySmallStr text;  // +8..47
};
static_assert(sizeof(SearchQueryToken) == 48, "SearchQueryToken size mismatch");

struct SearchQueryTokenList {
    const SearchQueryToken* tokens; // +0
    uint64_t count;                 // +8
};
static_assert(sizeof(SearchQueryTokenList) == 16, "SearchQueryTokenList size mismatch");

struct SearchQueryAstNode;

struct SearchQueryAstNodeVec {
    SearchQueryAstNode** data; // +0
    uint64_t count;            // +8
    int64_t capAndFlags;       // +16
};
static_assert(sizeof(SearchQueryAstNodeVec) == 24, "SearchQueryAstNodeVec size mismatch");

struct SearchQueryAstNode {
    void* vtbl;                  // +0
    uint32_t nodeType;           // +8 (0 = root OR, 1 = AND, 2 = NOT, 3 = TERM)
    uint32_t pad0C;              // +12
    SearchQueryAstNodeVec children; // +16..39 (or SmallStr for TERM nodes, size 56)
};
static_assert(sizeof(SearchQueryAstNode) == 40, "SearchQueryAstNode size mismatch");

struct SearchQueryTermNode {
    void* vtbl;                  // +0
    uint32_t nodeType;           // +8 (3 = TERM)
    uint32_t pad0C;              // +12
    SearchQuerySmallStr term;    // +16..55
};
static_assert(sizeof(SearchQueryTermNode) == 56, "SearchQueryTermNode size mismatch");

SearchQueryAstNode* SearchQueryBuildAst(const SearchQueryTokenList* tokenList);

} // namespace wow
