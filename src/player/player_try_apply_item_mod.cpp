#include "wow/player.h"

namespace {

struct SmallStringField {
    void* buffer;
    uint8_t pad08[0x08];
    int64_t inlineFlag;
};

struct JamItemModPacket {
    uint8_t pad00[0x10];
    SmallStringField fieldA; // 0x10
    uint8_t pad28[0x08];
    SmallStringField fieldB; // 0x30
    SmallStringField fieldC; // 0x48
    uint8_t tail[0x20];
};

} // namespace

// 0x140C497E0
extern "C" void sub_140C497E0(void* packet);
// 0x14132C410
extern "C" void sub_14132C410(void* item, JamItemModPacket* packet);
// 0x141265510
extern "C" bool sub_141265510(void* owner, const JamItemModPacket* packet, uint32_t* outError, uint32_t flags);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x141265340 (223B) - player_try_apply_item_mod
extern "C" int32_t sub_141265340(void* owner, void* item, uint32_t* outError) {
    if (item == nullptr) {
        *outError = 0xBAu;
        return 0;
    }

    JamItemModPacket packet = {};
    sub_140C497E0(&packet);
    sub_14132C410(item, &packet);
    int32_t ok = sub_141265510(owner, &packet, outError, 0) ? 1 : 0;

    if (packet.fieldC.inlineFlag >= 0) {
        sub_14020B190(packet.fieldC.buffer, ".I", -6, 0);
        packet.fieldC.buffer = nullptr;
    }
    if (packet.fieldB.inlineFlag >= 0) {
        sub_14020B190(packet.fieldB.buffer, ".?AUJamItemMod@@", -6, 0);
        packet.fieldB.buffer = nullptr;
    }
    if (packet.fieldA.inlineFlag >= 0) {
        sub_14020B190(packet.fieldA.buffer, ".H", -6, 0);
    }
    return ok;
}
