// Shared Blizzard sorting, heap, and fill template instantiations verified 100% mm=0
#include "wow/sort_algorithms.h"
#include "wow/stub.h"

namespace wow {

template void sort_insertion_fn<u32, SortLessVal>(u32*, u32*, SortLessVal) noexcept;                          // 0x1403676A0 (67B)
template u32* sort_med3_fn<u32, SortLessVal>(u32*, u32*, u32*, SortLessVal) noexcept;                         // 0x1403676F0 (50B)
template void sort_insertion_fn<u64, SortLessVal>(u64*, u64*, SortLessVal) noexcept;                          // 0x1404F5680 (69B)
template u64* sort_med3_fn<u64, SortLessVal>(u64*, u64*, u64*, SortLessVal) noexcept;                         // 0x1404F56D0 (50B)
template void sort_insertion_fn<SortKeyedElem<8, i32>, SortLessKey>(SortKeyedElem<8, i32>*, SortKeyedElem<8, i32>*, SortLessKey) noexcept; // 0x1405F5700 (69B)
template SortKeyedElem<8, i32>* sort_ninther_fn<SortKeyedElem<8, i32>, SortLessKey>(SortKeyedElem<8, i32>*, SortKeyedElem<8, i32>*, SortLessKey) noexcept; // 0x1405F5790 (318B)
template void sort_insertion_fn<i32, bool(*)(i32, i32)>(i32*, i32*, bool(*)(i32, i32)) noexcept;              // 0x140703430 (135B)
template void sort_make_heap_fn<i32, bool(*)(i32, i32)>(i32*, i32*, bool(*)(i32, i32)) noexcept;              // 0x140704CA0 (250B)
template void sort_sort_heap_fn<i32, bool(*)(i32, i32)>(i32*, i32*, bool(*)(i32, i32)) noexcept;              // 0x140704F50 (238B)
template void sort_insertion_fn<SortPair16II, bool(*)(const SortPair16II&, const SortPair16II&)>(SortPair16II*, SortPair16II*, bool(*)(const SortPair16II&, const SortPair16II&)) noexcept; // 0x14087DFF0 (139B)
template void sort_insertion_fn<SortKeyedElem<8, u32>, SortLessKey>(SortKeyedElem<8, u32>*, SortKeyedElem<8, u32>*, SortLessKey) noexcept; // 0x14087E120 (69B)
template void sort_insertion_fn<SortKeyedElem<16, u32>, SortLessKey>(SortKeyedElem<16, u32>*, SortKeyedElem<16, u32>*, SortLessKey) noexcept; // 0x14087E1C0 (78B)
template u16* sort_med3_fn<u16, SortLessVal>(u16*, u16*, u16*, SortLessVal) noexcept;                         // 0x14087E250 (58B)
template SortKeyedElem<8, u32>* sort_ninther_fn<SortKeyedElem<8, u32>, SortLessKey>(SortKeyedElem<8, u32>*, SortKeyedElem<8, u32>*, SortLessKey) noexcept; // 0x14087E640 (318B)
template SortKeyedElem<16, u32>* sort_ninther_fn<SortKeyedElem<16, u32>, SortLessKey>(SortKeyedElem<16, u32>*, SortKeyedElem<16, u32>*, SortLessKey) noexcept; // 0x14087E8B0 (324B)
template SortKeyedElem<48, i32>* sort_ninther_fn<SortKeyedElem<48, i32>, SortLessKey>(SortKeyedElem<48, i32>*, SortKeyedElem<48, i32>*, SortLessKey) noexcept; // 0x1408CCFF0 (364B)
template SortKeyedElem<40, i32>* sort_ninther_fn<SortKeyedElem<40, i32>, SortLessKey>(SortKeyedElem<40, i32>*, SortKeyedElem<40, i32>*, SortLessKey) noexcept; // 0x1409E4970 (365B)
template void sort_insertion_fn<SortKeyedElem<20, u64>, SortLessKey>(SortKeyedElem<20, u64>*, SortKeyedElem<20, u64>*, SortLessKey) noexcept; // 0x141170EC0 (104B)
template void sort_insertion_fn<SortOffsetKeyElem<16, 8, float>, SortGreaterKey>(SortOffsetKeyElem<16, 8, float>*, SortOffsetKeyElem<16, 8, float>*, SortGreaterKey) noexcept; // 0x1412FADB0 (92B)
template void sort_insertion_fn<SortRawElem<12>, bool(*)(const SortRawElem<12>&, const SortRawElem<12>&)>(SortRawElem<12>*, SortRawElem<12>*, bool(*)(const SortRawElem<12>&, const SortRawElem<12>&)) noexcept; // 0x141308B40 (172B)
template void sort_insertion_fn<i32, SortLessVal>(i32*, i32*, SortLessVal) noexcept;                          // 0x1416A0380 (67B)
template void sort_insertion_fn<i32, bool(*)(const i32&, const i32&)>(i32*, i32*, bool(*)(const i32&, const i32&)) noexcept; // 0x1417B5230 (135B)
template void sort_insertion_fn<SortRawElem<20>, bool(*)(const SortRawElem<20>&, const SortRawElem<20>&)>(SortRawElem<20>*, SortRawElem<20>*, bool(*)(const SortRawElem<20>&, const SortRawElem<20>&)) noexcept; // 0x141808CB0 (168B)
template void sort_insertion_fn<SortRawElem<32>, bool(*)(const SortRawElem<32>&, const SortRawElem<32>&)>(SortRawElem<32>*, SortRawElem<32>*, bool(*)(const SortRawElem<32>&, const SortRawElem<32>&)) noexcept; // 0x14181DFC0 (172B)
template void sort_insertion_fn<SortI64, bool(*)(const SortI64&, const SortI64&)>(SortI64*, SortI64*, bool(*)(const SortI64&, const SortI64&)) noexcept; // 0x1418A0E70 (139B)
template void sort_fill_fn<float>(float*, float*, const float*) noexcept;                                     // 0x1419FBC00 (132B)
template SortKeyedElem<20, u64>* sort_ninther_fn<SortKeyedElem<20, u64>, SortLessKey>(SortKeyedElem<20, u64>*, SortKeyedElem<20, u64>*, SortLessKey) noexcept; // 0x141B10A50 (370B)
template void sort_insertion_fn<SortKeyedElem<12, u32>, SortLessKey>(SortKeyedElem<12, u32>*, SortKeyedElem<12, u32>*, SortLessKey) noexcept; // 0x141B72AB0 (119B)
template SortKeyedElem<12, u32>* sort_ninther_fn<SortKeyedElem<12, u32>, SortLessKey>(SortKeyedElem<12, u32>*, SortKeyedElem<12, u32>*, SortLessKey) noexcept; // 0x141B72B30 (368B)
template void sort_insertion_fn<SortKeyedElem<12, u64>, SortLessKey>(SortKeyedElem<12, u64>*, SortKeyedElem<12, u64>*, SortLessKey) noexcept; // 0x142165F00 (79B)
template SortKeyedElem<12, u64>* sort_ninther_fn<SortKeyedElem<12, u64>, SortLessKey>(SortKeyedElem<12, u64>*, SortKeyedElem<12, u64>*, SortLessKey) noexcept; // 0x142165F50 (330B)

} // namespace wow
