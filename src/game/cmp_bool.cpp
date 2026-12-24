// Auto-matched deref-predicate comparator clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
namespace wow {
extern unsigned char cmp_pred_u8(const void* p);
extern signed char cmp_pred_i8(const void* p);
extern unsigned short cmp_pred_u16(const void* p);
struct CmpSub { bool pred() const; };
struct CmpOff_8 { unsigned char pad[8]; CmpSub sub; };
struct CmpOff_12 { unsigned char pad[12]; CmpSub sub; };
struct CmpOff_4 { unsigned char pad[4]; CmpSub sub; };
bool cmp_bool_140717dd0(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_140741690(const CmpOff_8* const* a, const CmpOff_8* const* b) {
    const CmpOff_8* pa = *a;
    const CmpOff_8* pb = *b;
    unsigned char va = pa->sub.pred();
    return va < pb->sub.pred();
}
bool cmp_bool_1407427a0(const CmpOff_12* const* a, const CmpOff_12* const* b) {
    const CmpOff_12* pa = *a;
    const CmpOff_12* pb = *b;
    unsigned char va = pa->sub.pred();
    return va < pb->sub.pred();
}
bool cmp_bool_140750e80(const void* const* a, const void* const* b) {
    const void* pb = *b;
    signed char va = cmp_pred_i8(*a);
    return va < cmp_pred_i8(pb);
}
bool cmp_bool_140765420(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_14076c220(const CmpOff_4* const* a, const CmpOff_4* const* b) {
    const CmpOff_4* pa = *a;
    const CmpOff_4* pb = *b;
    unsigned char va = pa->sub.pred();
    return va < pb->sub.pred();
}
bool cmp_bool_140770960(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_140781c40(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_14078beb0(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_14078ca90(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned short va = cmp_pred_u16(*a);
    return va < cmp_pred_u16(pb);
}
bool cmp_bool_1407961c0(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_1407ab4d0(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_1407ad9c0(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned short va = cmp_pred_u16(*a);
    return va < cmp_pred_u16(pb);
}
bool cmp_bool_1407b9050(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_1407bcc80(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_1407c9ae0(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_1407cd680(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_1407e0a80(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_1407e72c0(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_140811760(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_1408170f0(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va < cmp_pred_u8(pb);
}
bool cmp_bool_140831db0(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned short va = cmp_pred_u16(*a);
    return va < cmp_pred_u16(pb);
}
bool cmp_bool_140835950(const void* const* a, const void* const* b) {
    const void* pb = *b;
    signed char va = cmp_pred_i8(*a);
    return va > cmp_pred_i8(pb);
}
bool cmp_bool_140836330(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned short va = cmp_pred_u16(*a);
    return va < cmp_pred_u16(pb);
}
bool cmp_bool_1408a1f70(const CmpOff_8* const* a, const CmpOff_8* const* b) {
    const CmpOff_8* pa = *a;
    const CmpOff_8* pb = *b;
    unsigned char va = pa->sub.pred();
    return va < pb->sub.pred();
}
bool cmp_bool_142386e50(const void* const* a, const void* const* b) {
    const void* pb = *b;
    unsigned char va = cmp_pred_u8(*a);
    return va > cmp_pred_u8(pb);
}
} // namespace wow
