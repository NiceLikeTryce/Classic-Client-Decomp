#include "wow/types.h"

namespace wow {

struct Obj18 {
    u8 pad[0x98];
    void* ptr;
};

extern void forward18(Obj18* self, void* p, u32 a, u32 b, u32 c, u32 d, void* e);

void sub_140496080(Obj18* self, u32 a, u32 b, u32 c, u32 d, void* e) {
    forward18(self, self->ptr, a, b, c, d, e);
}

struct Obj18_90 {
    u8 pad[0x90];
    void* ptr;
};

void sub_140496B70(Obj18_90* self, u32 a, u32 b, u32 c, u32 d, void* e) {
    forward18(reinterpret_cast<Obj18*>(self), self->ptr, a, b, c, d, e);
}

struct Child18 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void on_event(void* item);
};
struct Item18 {
    u64 f00;
    u64 key;
};
struct Self18 {
    u64 f00, f08;
    Child18* child;
    u8 pad[0x718];
    u8 map[1];
};
extern void remove18(void* map, u64 key);

void sub_1404B0B70(Self18* self, Item18* item) {
    if (!item) return;
    remove18(self->map, item->key);
    self->child->on_event(item);
}

} // namespace wow
