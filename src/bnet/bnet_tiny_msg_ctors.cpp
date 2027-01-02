#include "wow/bnet.h"
#include <cstdint>

struct BnetTinyMsgBase { void* vtable; };
extern void BnetTinyMsg_Init_140210890(void* self); // 0x140210890

// 0x140210660 (30B)
BnetTinyMsgBase* BnetTinyMsg_Ctor_140210660(BnetTinyMsgBase* self) {
    self->vtable = nullptr;
    BnetTinyMsg_Init_140210890(self);
    return self;
}

