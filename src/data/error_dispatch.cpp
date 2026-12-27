// Tier 1 data module: /Od /Ob1 /Oi /Os dispatch handler
// - od_dispatch_141252C04 (0x141252C04, 1,796/1,796B mm=0, /Od /Ob1 /Oi /Os /Gy /GS-)
#include "wow/data.h"
#include "wow/stub.h"

namespace wow {

extern "C" {
    OdDispatchKey* init_tmp_140427050(OdDispatchKey* out);
    void* find_obj_1406f4ec0(void* map, u32* handle, OdDispatchKey* tmp, u32 a, void* b, void* c);
    void* find_obj_1406f2e50(void* map, OdDispatchMsg* msg, OdDispatchKey* tmp, u32 a, void* b, void* c);
    void* find_obj_1406f1440(void* map, OdDispatchMsg* msg, OdDispatchKey* tmp, u32 a, void* b, void* c);
    void iter_init_1417b6720(OdDispatchIter* it, void* obj);
    void iter_next_1417c9110(OdDispatchIter* it);
    OdDispatchEntry* iter_cur_1402db5c0(OdDispatchIter* it);
    OdDispatchEntry* iter_end_1401ff190(OdDispatchIter* it);
    void dispatch_1415d9a00(u32 id, ...);
    void release_14109c1a0(u32 handle);
    void* db_lookup_1408644b0(void* db, u32 id, u32 a, u32* out_flag);
    const char* rec_str_141204a20(void* rec);
    u32 get_id_1409635f0(u32 a);
    const char* obj_str_a_141245dd0(void* obj, u32 id);
    const char* obj_str_b_141245d60(void* obj, u32 id);

    extern u8 g_map_a[1];
    extern u8 g_map_b[1];
    extern u8 g_map_c[1];
    extern u8 g_db_142cf2060[1];
}

__forceinline const char* OdDispatchRecord::get_str() noexcept {
    return rec_str_141204a20(inner);
}

static __forceinline OdDispatchRecord* lookup_record(u32 id) noexcept {
    bool found;
    return static_cast<OdDispatchRecord*>(
        db_lookup_1408644b0(g_db_142cf2060, id, 0, reinterpret_cast<u32*>(&found)));
}

static __forceinline bool has_flag8(const OdDispatchEntry* e) noexcept {
    return (e->flags & 8) != 0;
}

extern "C" u32 od_dispatch_141252C04(u32 handle, OdDispatchMsg* msg) {
    OdDispatchKey t1;
    void* obj = find_obj_1406f4ec0(g_map_a, &handle, init_tmp_140427050(&t1), 0, nullptr, nullptr);
    if (obj != nullptr) {
        if (msg->kind == 9) {
            OdDispatchIter it;
            iter_init_1417b6720(&it, obj);
            for (; iter_cur_1402db5c0(&it) != iter_end_1401ff190(&it); iter_next_1417c9110(&it)) {
                OdDispatchEntry* e = iter_cur_1402db5c0(&it);
                if (e != nullptr && e->kind == msg->kind) {
                    bool flag = has_flag8(e);
                    if (!flag) {
                        dispatch_1415d9a00(0x121, msg->code, e->value);
                    }
                    release_14109c1a0(handle);
                    return 1;
                }
            }
        } else if (msg->kind == 0xd) {
            OdDispatchIter it;
            iter_init_1417b6720(&it, obj);
            for (; iter_cur_1402db5c0(&it) != iter_end_1401ff190(&it); iter_next_1417c9110(&it)) {
                OdDispatchEntry* e = iter_cur_1402db5c0(&it);
                if (e != nullptr && e->kind == msg->kind) {
                    bool flag = has_flag8(e);
                    if (!flag) {
                        dispatch_1415d9a00(0x3d7, msg->code, e->value);
                    }
                    release_14109c1a0(handle);
                    return 1;
                }
            }
        } else {
            OdDispatchIter it;
            iter_init_1417b6720(&it, obj);
            for (; iter_cur_1402db5c0(&it) != iter_end_1401ff190(&it); iter_next_1417c9110(&it)) {
                OdDispatchEntry* e = iter_cur_1402db5c0(&it);
                if (e != nullptr && e->kind == msg->kind) {
                    bool flag = has_flag8(e);
                    if (e->filter_id <= 0 || e->filter_id == static_cast<i32>(msg->id)) {
                        switch (e->kind) {
                        case 0xa:
                        case 0xb:
                        case 0xc:
                        case 0xf:
                        case 0x13:
                        case 0x14:
                            if (e->text[0] != 0) {
                                if (!flag) {
                                    dispatch_1415d9a00(0x11c, e->text);
                                }
                                release_14109c1a0(handle);
                            }
                            return 1;
                        case 0xe:
                            if (!flag) {
                                const char* s = &e->text[0];
                                if (*s == 0) {
                                    OdDispatchRecord* rec = lookup_record(e->filter_id);
                                    if (rec != nullptr) {
                                        s = rec->get_str();
                                    }
                                }
                                if (*s != 0) {
                                    dispatch_1415d9a00(0x11f, s, 1, 1);
                                }
                            }
                            release_14109c1a0(handle);
                            return 1;
                        default:
                            if (e->text[0] != 0) {
                                if (!flag) {
                                    dispatch_1415d9a00(0x11f, e->text, msg->code, msg->arg);
                                }
                                release_14109c1a0(handle);
                                return 1;
                            }
                            break;
                        }
                    }
                }
            }
        }
    }

    switch (msg->kind) {
    case 2: {
        OdDispatchKey t2;
        void* o2 = find_obj_1406f2e50(g_map_b, reinterpret_cast<OdDispatchMsg*>(&msg->id), init_tmp_140427050(&t2), 0, nullptr, nullptr);
        if (o2 != nullptr) {
            u32 id = get_id_1409635f0(msg->arg);
            dispatch_1415d9a00(0x11f, obj_str_a_141245dd0(o2, id), msg->code, msg->arg);
            release_14109c1a0(handle);
        }
        break;
    }
    case 0:
    case 3: {
        OdDispatchKey t3;
        void* o3 = find_obj_1406f1440(g_map_c, reinterpret_cast<OdDispatchMsg*>(&msg->id), init_tmp_140427050(&t3), 0, nullptr, nullptr);
        if (o3 != nullptr) {
            u32 id = get_id_1409635f0(msg->arg);
            dispatch_1415d9a00(0x11e, obj_str_b_141245d60(o3, id), msg->code, msg->arg);
            release_14109c1a0(handle);
        }
        break;
    }
    default:
        break;
    }
    return 1;
}

} // namespace wow
