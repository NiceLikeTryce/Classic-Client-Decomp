#include "wow/search_query_build_ast.h"

namespace wow {

struct SearchQueryStrVec {
    SearchQuerySmallStr* data;
    uint64_t count;
    int64_t capAndFlags;
};

extern void* g_searchQueryGroupNodeVtbl;
extern void* g_searchQueryTermNodeVtbl;

extern void* SearchQueryAlloc(uint32_t size, int32_t category, const char* file, int32_t hash, int32_t line, int32_t flags);
extern void SearchQueryFree(void* ptr, const char* tag, uint64_t line);
extern void SearchQuerySmallStrCtor(SearchQuerySmallStr* dst, const char* ptr, uint64_t len);
extern void SearchQueryNodeVecReserve(SearchQueryAstNodeVec* vec, uint64_t newCap);
extern void SearchQueryPushTokenStr(SearchQueryStrVec* vec, const SearchQuerySmallStr* src, uint64_t unused, const SearchQueryTokenList* ctx);

namespace {

constexpr const char* kSearchQueryAstFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\SearchQueryAST.cpp";
constexpr const char* kSmallStrCharTag = ".D";
constexpr const char* kBlzStringVecTag = ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@";
constexpr uint64_t kSearchFreeLine = 4294967290ULL;

inline int32_t HashSrcFileFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    while (*str != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*str));
        ++str;
    }
    return static_cast<int32_t>(h);
}

inline SearchQueryAstNode* AllocGroupNode(uint32_t nodeType, int32_t line) {
    auto* node = static_cast<SearchQueryAstNode*>(
        SearchQueryAlloc(sizeof(SearchQueryAstNode), 3, kSearchQueryAstFile, HashSrcFileFnv1a(kSearchQueryAstFile), line, 0));
    node->vtbl = &g_searchQueryGroupNodeVtbl;
    node->nodeType = nodeType;
    node->children.data = nullptr;
    node->children.count = 0;
    node->children.capAndFlags = 0;
    return node;
}

inline SearchQueryAstNode* AllocTermNode(const SearchQuerySmallStr& s, int32_t line) {
    auto* node = static_cast<SearchQueryTermNode*>(
        SearchQueryAlloc(sizeof(SearchQueryTermNode), 3, kSearchQueryAstFile, HashSrcFileFnv1a(kSearchQueryAstFile), line, 0));
    node->vtbl = g_searchQueryTermNodeVtbl;
    node->nodeType = 3;
    SearchQuerySmallStrCtor(&node->term, s.data, s.length);
    return reinterpret_cast<SearchQueryAstNode*>(node);
}

inline void PushChildNode(SearchQueryAstNodeVec& vec, SearchQueryAstNode* child) {
    uint64_t cap = static_cast<uint64_t>(vec.capAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
    if (vec.count == cap) {
        SearchQueryNodeVecReserve(&vec, cap + 1);
    }
    vec.data[vec.count++] = child;
}

inline void ClearStrVec(SearchQueryStrVec& vec) {
    for (uint64_t i = 0; i < vec.count; ++i) {
        if (vec.data[i].capAndFlags >= 0) {
            SearchQueryFree(const_cast<char*>(vec.data[i].data), kSmallStrCharTag, kSearchFreeLine);
        }
    }
    vec.count = 0;
}

inline void FlushClauseIntoRoot(
    SearchQueryAstNode* root,
    const SearchQueryStrVec& includeTerms,
    const SearchQueryStrVec& excludeTerms) {
    SearchQueryAstNode* notNode = nullptr;
    if (excludeTerms.count != 0) {
        notNode = AllocGroupNode(2, 91);
        for (uint64_t i = 0; i < excludeTerms.count; ++i) {
            PushChildNode(notNode->children, AllocTermNode(excludeTerms.data[i], 93));
        }
    }

    if (includeTerms.count != 0) {
        if (includeTerms.count == 1 && !notNode) {
            PushChildNode(root->children, AllocTermNode(includeTerms.data[0], 102));
        } else {
            SearchQueryAstNode* andNode = AllocGroupNode(1, 107);
            if (notNode) {
                PushChildNode(andNode->children, notNode);
            }
            for (uint64_t i = 0; i < includeTerms.count; ++i) {
                PushChildNode(andNode->children, AllocTermNode(includeTerms.data[i], 113));
            }
            PushChildNode(root->children, andNode);
        }
    } else if (notNode) {
        PushChildNode(root->children, notNode);
    }
}

} // namespace

SearchQueryAstNode* SearchQueryBuildAst(const SearchQueryTokenList* tokenList) {
    SearchQueryAstNode* root = AllocGroupNode(0, 121);
    SearchQueryStrVec includeTerms{nullptr, 0, 0};
    SearchQueryStrVec excludeTerms{nullptr, 0, 0};
    bool negateNext = false;

    for (uint32_t i = 0; static_cast<uint64_t>(i) < tokenList->count; ++i) {
        const SearchQueryToken& tok = tokenList->tokens[i];
        if (tok.kind == 0) {
            negateNext = true;
        } else if (tok.kind == 1) {
            FlushClauseIntoRoot(root, includeTerms, excludeTerms);
            ClearStrVec(includeTerms);
            ClearStrVec(excludeTerms);
            negateNext = false;
        } else if (tok.kind == 2) {
            if (static_cast<uint32_t>(tok.text.length) != 0) {
                if (negateNext) {
                    SearchQueryPushTokenStr(&excludeTerms, &tok.text, 0, tokenList);
                } else {
                    SearchQueryPushTokenStr(&includeTerms, &tok.text, 0, tokenList);
                }
                negateNext = false;
            }
        }
    }

    FlushClauseIntoRoot(root, includeTerms, excludeTerms);

    ClearStrVec(excludeTerms);
    if (excludeTerms.capAndFlags >= 0 && excludeTerms.data) {
        SearchQueryFree(excludeTerms.data, kBlzStringVecTag, kSearchFreeLine);
    }

    ClearStrVec(includeTerms);
    if (includeTerms.capAndFlags >= 0 && includeTerms.data) {
        SearchQueryFree(includeTerms.data, kBlzStringVecTag, kSearchFreeLine);
    }

    return root;
}

} // namespace wow
