#include "wow/types.h"

namespace wow {

struct R268 { u64 a; u64 b; };
struct H268 { void* vtbl; void* fn; u8 flag; };
struct N457 { N457* next; u64 key; u8 val[1]; };
struct L457 { u64 pad[4]; };
struct F457 { u64 a; u64 b; };
struct O59 { void* vtbl; u64 f8; u64 f10; O59* child; };
struct O88 { void* vtbl; u64 f8; u64 f10; O88* c1; O88* c2; };
struct S110 { void* data; u64 len; std::int64_t cap; };
struct O110 { void* vtbl; u64 f8; u64 f10; S110* s; };
struct N86 { N86* next; i32 key; };
struct CI175 { u8* vtbl; u8* cur; u8* end; u8 p[0x0c]; u8 legit; u8 p2[0x13]; i32 depth; i32 max_depth; };
static __forceinline u8* pb_write_tag(u32 tag, u8* out, u8*(*slow)(u32, u8*)) { if (tag < 0x80) { out[0] = (u8)tag; return out + 1; } if (tag < 0x4000) { out[0] = (u8)(tag | 0x80); out[1] = (u8)(tag >> 7); return out + 2; } return slow(tag, out); }

extern bool rvs_sub_1403AA130(CI175*, u32*); extern i32 pl_sub_1403AA130(CI175*, i32); extern bool mp_sub_1403AA130(void*, CI175*); extern void ppl_sub_1403AA130(CI175*, i32);
bool sub_1403AA130(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_1403AA130(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_1403AA130(in, (i32)len); if (!mp_sub_1403AA130(msg, in) || !in->legit) return false; ppl_sub_1403AA130(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141D90870(CI175*, u32*); extern i32 pl_sub_141D90870(CI175*, i32); extern bool mp_sub_141D90870(void*, CI175*); extern void ppl_sub_141D90870(CI175*, i32);
bool sub_141D90870(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141D90870(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141D90870(in, (i32)len); if (!mp_sub_141D90870(msg, in) || !in->legit) return false; ppl_sub_141D90870(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141D9F820(CI175*, u32*); extern i32 pl_sub_141D9F820(CI175*, i32); extern bool mp_sub_141D9F820(void*, CI175*); extern void ppl_sub_141D9F820(CI175*, i32);
bool sub_141D9F820(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141D9F820(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141D9F820(in, (i32)len); if (!mp_sub_141D9F820(msg, in) || !in->legit) return false; ppl_sub_141D9F820(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141D9F980(CI175*, u32*); extern i32 pl_sub_141D9F980(CI175*, i32); extern bool mp_sub_141D9F980(void*, CI175*); extern void ppl_sub_141D9F980(CI175*, i32);
bool sub_141D9F980(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141D9F980(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141D9F980(in, (i32)len); if (!mp_sub_141D9F980(msg, in) || !in->legit) return false; ppl_sub_141D9F980(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141D9FA30(CI175*, u32*); extern i32 pl_sub_141D9FA30(CI175*, i32); extern bool mp_sub_141D9FA30(void*, CI175*); extern void ppl_sub_141D9FA30(CI175*, i32);
bool sub_141D9FA30(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141D9FA30(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141D9FA30(in, (i32)len); if (!mp_sub_141D9FA30(msg, in) || !in->legit) return false; ppl_sub_141D9FA30(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141D9FAE0(CI175*, u32*); extern i32 pl_sub_141D9FAE0(CI175*, i32); extern bool mp_sub_141D9FAE0(void*, CI175*); extern void ppl_sub_141D9FAE0(CI175*, i32);
bool sub_141D9FAE0(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141D9FAE0(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141D9FAE0(in, (i32)len); if (!mp_sub_141D9FAE0(msg, in) || !in->legit) return false; ppl_sub_141D9FAE0(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141DC5810(CI175*, u32*); extern i32 pl_sub_141DC5810(CI175*, i32); extern bool mp_sub_141DC5810(void*, CI175*); extern void ppl_sub_141DC5810(CI175*, i32);
bool sub_141DC5810(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141DC5810(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141DC5810(in, (i32)len); if (!mp_sub_141DC5810(msg, in) || !in->legit) return false; ppl_sub_141DC5810(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141DD6E80(CI175*, u32*); extern i32 pl_sub_141DD6E80(CI175*, i32); extern bool mp_sub_141DD6E80(void*, CI175*); extern void ppl_sub_141DD6E80(CI175*, i32);
bool sub_141DD6E80(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141DD6E80(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141DD6E80(in, (i32)len); if (!mp_sub_141DD6E80(msg, in) || !in->legit) return false; ppl_sub_141DD6E80(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141DFFF50(CI175*, u32*); extern i32 pl_sub_141DFFF50(CI175*, i32); extern bool mp_sub_141DFFF50(void*, CI175*); extern void ppl_sub_141DFFF50(CI175*, i32);
bool sub_141DFFF50(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141DFFF50(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141DFFF50(in, (i32)len); if (!mp_sub_141DFFF50(msg, in) || !in->legit) return false; ppl_sub_141DFFF50(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141EB5290(CI175*, u32*); extern i32 pl_sub_141EB5290(CI175*, i32); extern bool mp_sub_141EB5290(void*, CI175*); extern void ppl_sub_141EB5290(CI175*, i32);
bool sub_141EB5290(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141EB5290(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141EB5290(in, (i32)len); if (!mp_sub_141EB5290(msg, in) || !in->legit) return false; ppl_sub_141EB5290(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141F12590(CI175*, u32*); extern i32 pl_sub_141F12590(CI175*, i32); extern bool mp_sub_141F12590(void*, CI175*); extern void ppl_sub_141F12590(CI175*, i32);
bool sub_141F12590(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141F12590(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141F12590(in, (i32)len); if (!mp_sub_141F12590(msg, in) || !in->legit) return false; ppl_sub_141F12590(in, old_lim); if (in->depth > 0) --in->depth; return true; }
extern bool rvs_sub_141F12930(CI175*, u32*); extern i32 pl_sub_141F12930(CI175*, i32); extern bool mp_sub_141F12930(void*, CI175*); extern void ppl_sub_141F12930(CI175*, i32);
bool sub_141F12930(CI175* in, void* msg) { u32 len; u8* p = in->cur; if (p < in->end && *p < 0x80) { len = *p; in->cur = p + 1; } else if (!rvs_sub_141F12930(in, &len)) { return false; } if (++in->depth > in->max_depth) return false; i32 old_lim = pl_sub_141F12930(in, (i32)len); if (!mp_sub_141F12930(msg, in) || !in->legit) return false; ppl_sub_141F12930(in, old_lim); if (in->depth > 0) --in->depth; return true; }

} // namespace wow
