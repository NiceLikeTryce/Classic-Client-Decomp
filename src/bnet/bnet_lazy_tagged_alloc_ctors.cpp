#include "wow/bnet.h"
#include <cstdint>

static std::uint32_t ComputeBnetFnv1a(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

using u32 = std::uint32_t;
extern void* sub_14020A0E0(std::size_t sz, int align, const char* file, u32 hash, int line); // 0x14020A0E0
extern void* w96f_cr_id_ctor_141d8fdc0(void* mem); // 0x141D8FDC0
extern void* w96h_fr_id_ctor_141da0e60(void* mem); // 0x141DA0E60
extern void* BnetSubObj_Ctor_141DC67F0(void* mem); // 0x141DC67F0
extern void* BnetSubObj_Ctor_141E3BBC0(void* mem); // 0x141E3BBC0
extern void* BnetSubObj_Ctor_141F00690(void* mem); // 0x141F00690
extern void* BnetSubObj_Ctor_141F4EAB0(void* mem); // 0x141F4EAB0

// 0x141931350 (129B)
void* BnetMsg_EnsureSub_141931350(std::uint8_t* msg) {
    struct Layout {
        std::uint8_t pad00[0x10];
        std::uint32_t hasBits;
        std::uint8_t pad14[0x2C];
        void* subPtr;
    };
    Layout* self = reinterpret_cast<Layout*>(msg);
    self->hasBits |= 0x8u;
    if (self->subPtr == nullptr) {
        static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_stream.pb.h";
        void* mem = sub_14020A0E0(0x30u, 11, kTag, ComputeBnetFnv1a(kTag), 0x950);
        self->subPtr = (mem != nullptr) ? BnetSubObj_Ctor_141DC67F0(mem) : nullptr;
    }
    return self->subPtr;
}

// 0x1419313E0 (129B)
void* BnetMsg_EnsureSub_1419313E0(std::uint8_t* msg) {
    struct Layout {
        std::uint8_t pad00[0x10];
        std::uint32_t hasBits;
        std::uint8_t pad14[0x4];
        void* subPtr;
    };
    Layout* self = reinterpret_cast<Layout*>(msg);
    self->hasBits |= 0x1u;
    if (self->subPtr == nullptr) {
        static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member_id.pb.h";
        void* mem = sub_14020A0E0(0x20u, 11, kTag, ComputeBnetFnv1a(kTag), 0xA7);
        self->subPtr = (mem != nullptr) ? w96h_fr_id_ctor_141da0e60(mem) : nullptr;
    }
    return self->subPtr;
}

// 0x141BE5F30 (129B)
void* BnetMsg_EnsureSub_141BE5F30(std::uint8_t* msg) {
    struct Layout {
        std::uint8_t pad00[0x10];
        std::uint32_t hasBits;
        std::uint8_t pad14[0x4];
        void* subPtr;
    };
    Layout* self = reinterpret_cast<Layout*>(msg);
    self->hasBits |= 0x1u;
    if (self->subPtr == nullptr) {
        static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
        void* mem = sub_14020A0E0(0x28u, 11, kTag, ComputeBnetFnv1a(kTag), 0x2A86);
        self->subPtr = (mem != nullptr) ? w96f_cr_id_ctor_141d8fdc0(mem) : nullptr;
    }
    return self->subPtr;
}

// 0x141C11EC0 (129B)
void* BnetMsg_EnsureSub_141C11EC0(std::uint8_t* msg) {
    struct Layout {
        std::uint8_t pad00[0x10];
        std::uint32_t hasBits;
        std::uint8_t pad14[0xC];
        void* subPtr;
    };
    Layout* self = reinterpret_cast<Layout*>(msg);
    self->hasBits |= 0x2u;
    if (self->subPtr == nullptr) {
        static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\notification_types.pb.h";
        void* mem = sub_14020A0E0(0x28u, 11, kTag, ComputeBnetFnv1a(kTag), 0x38B);
        self->subPtr = (mem != nullptr) ? BnetSubObj_Ctor_141E3BBC0(mem) : nullptr;
    }
    return self->subPtr;
}

// 0x141C18040 (129B)
void* BnetMsg_EnsureSub_141C18040(std::uint8_t* msg) {
    struct Layout {
        std::uint8_t pad00[0x10];
        std::uint32_t hasBits;
        std::uint8_t pad14[0x1C];
        void* subPtr;
    };
    Layout* self = reinterpret_cast<Layout*>(msg);
    self->hasBits |= 0x10u;
    if (self->subPtr == nullptr) {
        static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\api\\client\\v2\\report_types.pb.h";
        void* mem = sub_14020A0E0(0x28u, 11, kTag, ComputeBnetFnv1a(kTag), 0x36E);
        self->subPtr = (mem != nullptr) ? BnetSubObj_Ctor_141F00690(mem) : nullptr;
    }
    return self->subPtr;
}

// 0x141F05080 (129B)
void* BnetMsg_EnsureSub_141F05080(std::uint8_t* msg) {
    struct Layout {
        std::uint8_t pad00[0x10];
        std::uint32_t hasBits;
        std::uint8_t pad14[0x4];
        void* subPtr;
    };
    Layout* self = reinterpret_cast<Layout*>(msg);
    self->hasBits |= 0x1u;
    if (self->subPtr == nullptr) {
        static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\api\\client\\v2\\report_service.pb.h";
        void* mem = sub_14020A0E0(0x20u, 11, kTag, ComputeBnetFnv1a(kTag), 0xDD);
        self->subPtr = (mem != nullptr) ? w96h_fr_id_ctor_141da0e60(mem) : nullptr;
    }
    return self->subPtr;
}

// 0x141F1AD90 (129B)
void* BnetMsg_EnsureSub_141F1AD90(std::uint8_t* msg) {
    struct Layout {
        std::uint8_t pad00[0x10];
        std::uint32_t hasBits;
        std::uint8_t pad14[0x4];
        void* subPtr;
    };
    Layout* self = reinterpret_cast<Layout*>(msg);
    self->hasBits |= 0x1u;
    if (self->subPtr == nullptr) {
        static constexpr const char kTag[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\global_extensions\\field_options.pb.h";
        void* mem = sub_14020A0E0(0x28u, 11, kTag, ComputeBnetFnv1a(kTag), 0x8E9);
        self->subPtr = (mem != nullptr) ? BnetSubObj_Ctor_141F4EAB0(mem) : nullptr;
    }
    return self->subPtr;
}
