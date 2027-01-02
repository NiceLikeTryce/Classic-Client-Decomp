#include "wow/ui.h"

namespace {

struct Element72 {
    uint8_t bytes[0x48];
};

struct Element72Vector {
    Element72* data;
    size_t count;
    size_t capacity;
};

} // namespace

// 0x14168CDE0
extern "C" void sub_14168CDE0(Element72Vector* vec, size_t minCapacity);

// 0x14168c6c0 (225B) - ui_push_back_element72
extern "C" void sub_14168C6C0(Element72Vector* vec, const Element72* item) {
    size_t index = static_cast<size_t>(item - vec->data);
    size_t cap = vec->capacity & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) {
        sub_14168CDE0(vec, cap + 1);
    }
    if (index < vec->count) {
        vec->data[vec->count] = vec->data[index];
    } else {
        vec->data[vec->count] = *item;
    }
    ++vec->count;
}
