// 0x1418348d0 (328B) - ui_lua_gm_survey_get_answer  [real=0x1418348d0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t g_uiGmSurveyLocaleDb[];
extern uint8_t g_uiGmSurveyDb[];
extern uint8_t g_uiGmSurveyQuestionDb[];

int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
uint32_t sub_1408A4EE0();
const void* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_141839460(const void* localeRec);
uint8_t sub_141839690(const void* surveyRec, int64_t questionIdx);
const int32_t* sub_14076BDF0(uint32_t questionId, int32_t answerIdx);
void sub_14058FC10(void* luaState, const char* str);
void sub_14058FBD0(void* luaState);
}

int32_t ui_lua_gm_survey_get_answer(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0 && sub_14058F500(luaState, 2) == 0) {
        sub_140591520(luaState, "Usage: GMSurveyGetAnswer(questionIndex, answerIndex)");
        return 0;
    }

    const int32_t questionIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1));
    const int32_t answerIdx = static_cast<int32_t>(sub_1405909C0(luaState, 2));
    if (questionIdx < 1 || questionIdx > 15) {
        sub_14058FBD0(luaState);
        return 1;
    }

    uint8_t outIdx = 0u;
    const void* const locRec = sub_1408638B0(g_uiGmSurveyLocaleDb, sub_1408A4EE0(), 0u, &outIdx);
    const uint32_t surveyId = (locRec != nullptr) ? sub_141839460(locRec) : 0u;

    uint8_t outIdx2 = 0u;
    const void* const surveyRec = sub_1408638B0(g_uiGmSurveyDb, surveyId, 0u, &outIdx2);
    if (surveyRec == nullptr) {
        sub_14058FBD0(luaState);
        return 1;
    }

    const uint8_t questionId = sub_141839690(surveyRec, static_cast<int64_t>(questionIdx) - 1);
    if (questionId == 0u || sub_1408638B0(g_uiGmSurveyQuestionDb, questionId, 0u, &outIdx) == nullptr) {
        sub_14058FBD0(luaState);
        return 1;
    }

    const int32_t* const answerRec = sub_14076BDF0(questionId, answerIdx);
    if (answerRec == nullptr) {
        sub_14058FBD0(luaState);
        return 1;
    }

    const char* text = "";
    if (*answerRec != 0) {
        text = reinterpret_cast<const char*>(answerRec) + *answerRec;
    }
    sub_14058FC10(luaState, text);
    return 1;
}
