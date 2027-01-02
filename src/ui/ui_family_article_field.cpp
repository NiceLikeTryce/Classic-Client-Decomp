#include "wow/ui.h"

extern "C" {
extern void* sub_1401FE590(void* obj); // 0x1401fe590
extern uint8_t* sub_140981A90(void* node, const char* key); // 0x140981a90
}

static uint64_t UiReadArticleField(const uint8_t* node, const char* childKey) {
    if (*reinterpret_cast<const uint32_t*>(node + 8) != 2u) {
        return 0ULL;
    }
    void* raw = *reinterpret_cast<void* const*>(node + 0x40);
    if (raw == nullptr) {
        return 0ULL;
    }
    void* root = sub_1401FE590(raw);
    if (root == nullptr) {
        return 0ULL;
    }
    uint8_t* article = sub_140981A90(root, "Article");
    if (article == nullptr) {
        return 0ULL;
    }
    uint8_t* field = sub_140981A90(article, childKey);
    if (field == nullptr) {
        return 0ULL;
    }
    return *reinterpret_cast<const uint64_t*>(field + 0x48);
}

// 0x14171ca60 (85B) - ui_article_get_keyword
extern "C" uint64_t sub_14171CA60(const uint8_t* node) {
    return UiReadArticleField(node, "keyword");
}

// 0x14171ce40 (85B) - ui_article_get_subject
extern "C" uint64_t sub_14171CE40(const uint8_t* node) {
    return UiReadArticleField(node, "subject");
}

// 0x14171cea0 (85B) - ui_article_get_subject_alt
extern "C" uint64_t sub_14171CEA0(const uint8_t* node) {
    return UiReadArticleField(node, "subjectAlt");
}

// 0x14171cf10 (85B) - ui_article_get_text
extern "C" uint64_t sub_14171CF10(const uint8_t* node) {
    return UiReadArticleField(node, "ArticleText");
}
