#include "wow/core.h"
#include <cstdint>

using u64 = std::uint64_t;
extern void sub_140200210(void* strObj, const char* s, u64 len); // 0x140200210

struct CoreStrOwner_8 { std::uint8_t pad00[0x8]; const char* ptr; std::uint64_t len; };
struct CoreStrOwner_10 { std::uint8_t pad00[0x10]; const char* ptr; std::uint64_t len; };
struct CoreStrOwner_30 { std::uint8_t pad00[0x30]; const char* ptr; std::uint64_t len; };
struct CoreStrOwner_58 { std::uint8_t pad00[0x58]; const char* ptr; std::uint64_t len; };
struct CoreStrOwner_80 { std::uint8_t pad00[0x80]; const char* ptr; std::uint64_t len; };
struct CoreStrOwner_A8 { std::uint8_t pad00[0xA8]; const char* ptr; std::uint64_t len; };
struct CoreStrOwner_238 { std::uint8_t pad00[0x238]; const char* ptr; std::uint64_t len; };
struct CoreStrOwner_250 { std::uint8_t pad00[0x250]; const char* ptr; std::uint64_t len; };

// 0x1402B06D0 (40B)
void* CoreStr_CopyField_1402B06D0(const CoreStrOwner_238* self, void* outStr) {
    sub_140200210(outStr, self->ptr, self->len);
    return outStr;
}

// 0x14038A600 (40B)
void* CoreStr_CopyField_14038A600(const CoreStrOwner_A8* self, void* outStr) {
    sub_140200210(outStr, self->ptr, self->len);
    return outStr;
}

// 0x14038BF40 (34B)
void* CoreStr_CopyField_14038BF40(const CoreStrOwner_58* self, void* outStr) {
    sub_140200210(outStr, self->ptr, self->len);
    return outStr;
}

// 0x14038BF70 (40B)
void* CoreStr_CopyField_14038BF70(const CoreStrOwner_80* self, void* outStr) {
    sub_140200210(outStr, self->ptr, self->len);
    return outStr;
}

// 0x14038C010 (34B)
void* CoreStr_CopyField_14038C010(const CoreStrOwner_8* self, void* outStr) {
    sub_140200210(outStr, self->ptr, self->len);
    return outStr;
}

// 0x14038C040 (34B)
void* CoreStr_CopyField_14038C040(const CoreStrOwner_30* self, void* outStr) {
    sub_140200210(outStr, self->ptr, self->len);
    return outStr;
}

// 0x1417041D0 (40B)
void* CoreStr_CopyField_1417041D0(const CoreStrOwner_250* self, void* outStr) {
    sub_140200210(outStr, self->ptr, self->len);
    return outStr;
}

// 0x141F99470 (34B)
void* CoreStr_CopyField_141F99470(const CoreStrOwner_10* self, void* outStr) {
    sub_140200210(outStr, self->ptr, self->len);
    return outStr;
}

