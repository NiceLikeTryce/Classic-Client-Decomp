#include "wow/ui.h"

#include <cstdint>

namespace {

struct KbCategoryNode {
    uint8_t pad00[0x08];
    KbCategoryNode* parent;
    KbCategoryNode* firstChild;
    uint8_t pad18[0x68];
    KbCategoryNode* next;
};

struct KbRootNode {
    uint8_t pad00[0x10];
    KbCategoryNode* firstChild;
};

}  // namespace

extern "C" {
extern uint32_t g_kbSetupState;          // 0x142BB84B8
extern void* g_kbSetupDoc;               // 0x142BB84F0
extern KbCategoryNode* g_kbLangCursor;   // 0x142BB8520
extern int32_t g_kbLangIndex;            // 0x142BB8528

void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_1401FE590(void* doc);
KbRootNode* sub_140981A90(void* root, const char* tag);
const char* sub_1409819D0(KbCategoryNode* node, const char* attr);
int32_t sub_140529284(const char* text);
void sub_14058FBF0(void* luaState, double val);
void sub_14058FC10(void* luaState, const char* str);
}

// 0x14171A430 (517B) - ui_lua_kb_setup_get_language_data
int32_t ui_lua_kb_setup_get_language_data(void* luaState) {
    if (g_kbSetupState != 2) {
        sub_140591520(luaState, "KBSetup_GetLanguageData() failed because setup is not loaded");
        return 0;
    }

    const int32_t idx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
    if (g_kbSetupState != 2 || g_kbSetupDoc == nullptr) {
        return 0;
    }

    KbCategoryNode* cur = g_kbLangCursor;
    int32_t curIdx = g_kbLangIndex;
    if (cur == nullptr) {
        void* root = sub_1401FE590(g_kbSetupDoc);
        if (root != nullptr) {
            KbRootNode* langs = sub_140981A90(root, "Languages");
            if (langs != nullptr) {
                cur = langs->firstChild;
                curIdx = 0;
                g_kbLangCursor = cur;
                g_kbLangIndex = 0;
            }
        }
    }

    if (cur != nullptr) {
        if (curIdx == idx - 1) {
            cur = cur->next;
            g_kbLangCursor = cur;
            g_kbLangIndex = curIdx + 1;
        } else if (curIdx != idx) {
            if (idx < 0) {
                g_kbLangCursor = nullptr;
                g_kbLangIndex = 0;
                sub_140591520(luaState, "KBSetup_GetLanguageData() called with invalid category index");
                return 0;
            }
            if (curIdx > idx) {
                cur = (cur->parent != nullptr) ? cur->parent->firstChild : nullptr;
                g_kbLangCursor = cur;
                g_kbLangIndex = 0;
                curIdx = 0;
            }
            while (curIdx < idx && cur != nullptr) {
                cur = cur->next;
                ++curIdx;
                g_kbLangIndex = curIdx;
            }
            g_kbLangCursor = cur;
        }
    }

    if (cur == nullptr) {
        return 0;
    }

    int32_t langId = 0;
    if (g_kbSetupState == 2 && g_kbSetupDoc != nullptr) {
        const char* idStr = sub_1409819D0(cur, "id");
        if (idStr != nullptr) {
            langId = sub_140529284(idStr);
        }
    }
    sub_14058FBF0(luaState, static_cast<double>(langId));

    const char* caption = nullptr;
    if (g_kbSetupState == 2 && g_kbSetupDoc != nullptr) {
        caption = sub_1409819D0(cur, "caption");
    }
    sub_14058FC10(luaState, caption);
    return 2;
}
