#include "wow/types.h"

namespace wow {

struct R268 { u64 a; u64 b; };
struct H268 { void* vtbl; void* fn; u8 flag; };
struct N457 { N457* next; u64 key; u8 val[1]; };
struct L457 { u64 pad[4]; };
struct F457 { u64 a; u64 b; };
struct O59 { void* vtbl; u64 f8; u64 f10; O59* child; };
struct N86 { N86* next; i32 key; };

struct M_sub_1408625B0 { u8 pad[208]; u64 bc; N86** b; u64 cnt; }; extern u8 gt_sub_1408625B0; extern void dn_sub_1408625B0(N86*, u32); extern void fn_sub_1408625B0(N86*, u8*, i32, u64);
void sub_1408625B0(M_sub_1408625B0* m, i32 key) { if (!m->b) return; u64 h = (std::int64_t)key; h ^= h >> 0x21; h *= 0xff51afd7ed558ccdULL; h ^= h >> 0x21; h *= 0xc4ceb9fe1a85ec53ULL; h ^= h >> 0x21; N86** p = &m->b[h & (m->bc - 1)]; for (N86* n = *p; n; p = &n->next, n = *p) { if (key == n->key) break; } if (N86* v = *p) { N86* nxt = v->next; dn_sub_1408625B0(v, 0); fn_sub_1408625B0(v, &gt_sub_1408625B0, -6, 0); *p = nxt; --m->cnt; } }

} // namespace wow
