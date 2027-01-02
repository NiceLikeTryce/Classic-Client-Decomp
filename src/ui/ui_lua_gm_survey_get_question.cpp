// 0x1418347a0 (293B) - ui_lua_gm_survey_get_question  [real=0x1418347a0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t g_uiGmSurveyQustLocaleDb[];
extern uint8_t g_uiGmSurveyQustDb[];
extern uint8_t g_uiGmSurveyQustTextDb[];

int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
uint32_t sub_1408A4EE0();
const void* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_141839460(const void* localeRec);
uint8_t sub_141839690(const void* surveyRec, int64_t questionIdx);
void sub_14058FC10(void* luaState, const char* str);
void sub_14058FBD0(void* luaState);
}

int32_t ui_lua_gm_survey_get_question(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GMSurveyGetQuestion(index)");
        return 0;
    }

    const int32_t questionIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1));
    if (questionIdx < 1 || questionIdx > 15) {
        sub_14058FBD0(luaState);
        return 1;
    }

    uint8_t outIdx = 0u;
    const void* const locRec = sub_1408638B0(g_uiGmSurveyQustLocaleDb, sub_1408A4EE0(), 0u, &outIdx);
    const uint32_t surveyId = (locRec != nullptr) ? sub_141839460(locRec) : 0u;

    uint8_t outIdx2 = 0u;
    const void* const surveyRec = sub_1408638B0(g_uiGmSurveyQustDb, surveyId, 0u, &outIdx2);
    if (surveyRec == nullptr) {
        sub_14058FBD0(luaState);
        return 1;
    }

    const int64_t zeroIdx = static_cast<int64_t>(questionIdx) - 1;
    if (sub_141839690(surveyRec, zeroIdx) == 0u) {
        sub_14058FBD0(luaState);
        return 1;
    }

    const uint32_t questionId = sub_141839690(surveyRec, zeroIdx);
    const auto* textRec = static_cast<const int32_t*>(sub_1408638B0(g_uiGmSurveyQustTextDb, questionId, 0u, &outIdx));
    if (textRec == nullptr) {
        sub_14058FBD0(luaState);
        return 1;
    }

    const char* text = "";
    if (*textRec != 0) {
        text = reinterpret_cast<const char*>(textRec) + *textRec;
    }
    sub_14058FC10(luaState, text);
    return 1;
}
