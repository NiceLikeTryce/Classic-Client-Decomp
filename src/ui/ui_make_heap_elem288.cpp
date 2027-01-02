// 0x141895E60 (412B) - UiMakeHeapElem288
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1406DB640(void* obj); // 0x1406DB640
extern void sub_140C4A3E0(void* obj); // 0x140C4A3E0
extern void sub_141895A70(void* begin, int64_t hole, int64_t bottom, void* val, void* pred); // 0x141895A70
extern void sub_141896750(void* obj); // 0x141896750
extern void sub_141896900(void* dst, void* src); // 0x141896900
extern char g_uiFreeTagA_142BE7368[]; // 0x142BE7368
extern char g_uiFreeTagB_142BEE740[]; // 0x142BEE740
extern char g_uiFreeTagC_142BE7C68[]; // 0x142BE7C68
}

namespace {

struct HeapSubElem78 {
    void* ptrA;
    uint8_t pad08[0x18];
    void* ptrB;
    uint8_t pad28[8];
    int64_t capB;
    void* ptrC;
    uint8_t pad40[8];
    int64_t capC;
    uint8_t pad50[0x18];
    int64_t capA;
    uint8_t pad70[8];
};
static_assert(sizeof(HeapSubElem78) == 0x78, "HeapSubElem78");

struct HeapElem288 {
    uint8_t head[8];
    uint8_t link[0xB8];
    HeapSubElem78 subs[3];
    uint8_t tail[0x60];
};
static_assert(sizeof(HeapElem288) == 0x288, "HeapElem288");

} // namespace

// 0x141895E60 (412B) - UiMakeHeapElem288
extern "C" void UiMakeHeapElem288(HeapElem288* first, HeapElem288* last, void* pred) {
    int64_t count = last - first;
    if (count < 2) {
        return;
    }
    int64_t hole = count / 2 - 1;
    HeapElem288* mid = first + hole;
    for (;;) {
        HeapElem288 tmp{};
        sub_140C4A3E0(tmp.link);
        for (int i = 0; i < 3; ++i) {
            sub_140C4A3E0(&tmp.subs[i]);
        }
        sub_141896900(&tmp, mid);
        sub_141895A70(first, hole, count, &tmp, pred);
        sub_141896750(&tmp);
        if (hole == 0) {
            break;
        }
        --hole;
        --mid;
    }
}
