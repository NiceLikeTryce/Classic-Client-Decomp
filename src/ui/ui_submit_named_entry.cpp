#include "wow/ui.h"

struct NamedEntryRef {
    const char* text;
    size_t length;
};

struct SmallString {
    char* data;
    size_t length;
    int64_t capacityOrInline;
    char inlineBuf[0x10];
};

struct NamedEntryPacket {
    uint32_t kind;     // 0x00
    uint32_t pad04;
    SmallString name;  // 0x08
    uint32_t paramA;   // 0x30
    uint32_t paramB;   // 0x34
    uint32_t paramC;   // 0x38
};

extern uint8_t g_namedEntryRegistry_1431F09C0[]; // 0x1431F09C0

// 0x1401FEB10
extern "C" void sub_1401FEB10(void* str, size_t len);
// 0x1404FF230
extern "C" void sub_1404FF230(void* dst, const void* src, size_t size);
// 0x1418F7BE0
extern "C" void sub_1418F7BE0(void* registry, const NamedEntryPacket* packet);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x1418f6eb0 (243B) - ui_submit_named_entry
extern "C" void sub_1418F6EB0(void* /*unused*/, uint32_t kind, const NamedEntryRef* ref,
                              uint32_t paramA, uint32_t paramB, uint32_t paramC) {
    NamedEntryPacket packet = {};
    packet.kind = kind;
    packet.name.data = packet.name.inlineBuf;
    packet.name.length = 0;
    packet.name.capacityOrInline = static_cast<int64_t>(0x800000000000000FULL);
    packet.name.inlineBuf[0] = '\0';

    ptrdiff_t offset = ref->text - packet.name.inlineBuf;
    sub_1401FEB10(&packet.name, ref->length);
    if (ref->length != 0) {
        if (static_cast<size_t>(offset) < static_cast<size_t>(packet.name.capacityOrInline)) {
            sub_1404FF230(packet.name.data, packet.name.data + offset, ref->length);
        } else {
            sub_1404FF230(packet.name.data, ref->text, ref->length);
        }
    }
    packet.name.data[ref->length] = '\0';
    packet.name.length = ref->length;
    packet.paramA = paramA;
    packet.paramB = paramB;
    packet.paramC = paramC;

    sub_1418F7BE0(g_namedEntryRegistry_1431F09C0, &packet);

    if (packet.name.capacityOrInline >= 0) {
        sub_14020B190(packet.name.data, ".D", -6, 0);
    }
}
