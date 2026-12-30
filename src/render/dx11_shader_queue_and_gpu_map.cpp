#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct RayPipeStr {
    char* data;                     // +0x00
    std::uint64_t len;              // +0x08
    std::uint64_t cap_or_flag;      // +0x10
    char inline_buf[16];            // +0x18..+0x27
};

struct RayPipelineEntry {
    std::uint8_t header[32];        // +0x00..+0x1F
    RayPipeStr name0;               // +0x20..+0x47 (ptr at +32, len at +40, cap at +48, buf at +56)
    std::uint8_t pad48[0x10];       // +0x48..+0x57
    RayPipeStr name1;               // +0x58..+0x7F (ptr at +88, len at +96, cap at +104, buf at +112)
    std::uint8_t pad80[0x70];       // +0x80..+0xEF
    void* pso_obj;                  // +0xF0 (240)
};
static_assert(sizeof(RayPipelineEntry) == 248, "RayPipelineEntry size");

struct RayPipelineVec {
    RayPipelineEntry* data;
    std::uint64_t count;
    std::int64_t cap_or_flag;
};

struct Dx11ShaderAllocVtable {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free)(void* self, void* ptr);
};

struct Dx11ShaderAllocator {
    const Dx11ShaderAllocVtable* vtable;
};

struct Dx11ShaderDevVtable {
    std::uint64_t pad00[12];
    std::int32_t (*create_vs)(void* self, const void* bc, std::size_t len, void* lnk, void** out); // +96
    std::int32_t (*create_gs)(void* self, const void* bc, std::size_t len, void* lnk, void** out); // +104
    std::uint64_t pad70[1];
    std::int32_t (*create_ps)(void* self, const void* bc, std::size_t len, void* lnk, void** out); // +120
    std::int32_t (*create_hs)(void* self, const void* bc, std::size_t len, void* lnk, void** out); // +128
    std::int32_t (*create_ds)(void* self, const void* bc, std::size_t len, void* lnk, void** out); // +136
    std::int32_t (*create_cs)(void* self, const void* bc, std::size_t len, void* lnk, void** out); // +144
    std::uint64_t pad98[5];
    std::int32_t (*create_query)(void* self, void* desc, void** out);                              // +192
    std::uint64_t padC8[14];
    std::int32_t (*get_removed_reason)(void* self);                                                // +312
};

struct Dx11ShaderDevObj {
    const Dx11ShaderDevVtable* vtable;
};

struct Dx11CtxVtable {
    std::uint64_t pad00[28];
    void (*end_query)(void* self, void* query); // +224
};

struct Dx11ImmCtxObj {
    const Dx11CtxVtable* vtable;
};

struct Dx11RefObjVtable {
    std::uint64_t pad00[1];
    void (*add_ref)(void* self);
};

struct Dx11RefObj {
    const Dx11RefObjVtable* vtable;
};

struct Dx11ShaderDevice {
    std::uint8_t pad00[0x10];
    Dx11ShaderAllocator* allocator; // +0x10 (16)
    std::uint8_t pad18[0x40];
    Dx11ShaderDevObj* device;       // +0x58 (88)
    std::uint8_t pad60[0x20];
    Dx11ImmCtxObj* imm_ctx;         // +0x80 (128)
    std::uint64_t field88;          // +0x88 (136)
    std::uint64_t field90;          // +0x90 (144)
    std::uint64_t field98;          // +0x98 (152)
    std::uint8_t padA0[0x238];
    Dx11RefObj* shared_res;         // +0x2D8 (728)
    std::uint8_t pad2E0[0x60];
    std::uint8_t skip_end_query;    // +0x340 (832)
};
static_assert(offsetof(Dx11ShaderDevice, imm_ctx) == 128, "imm_ctx");
static_assert(offsetof(Dx11ShaderDevice, field98) == 152, "field98");
static_assert(offsetof(Dx11ShaderDevice, shared_res) == 728, "shared_res");
static_assert(offsetof(Dx11ShaderDevice, skip_end_query) == 832, "skip_end_query");

struct Dx11ErrVal {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct Dx11ShaderBlobHeader {
    std::uint32_t version;          // +0x00 (must be 3)
    std::uint32_t pad04;            // +0x04
    std::uint64_t meta08;           // +0x08
    std::uint64_t meta10;           // +0x10
    std::uint64_t pad18[2];         // +0x18..+0x27
    std::uint64_t meta28;           // +0x28 (40)
    std::uint32_t bytecode_size;    // +0x30 (48)
    std::int32_t bytecode_offset;   // +0x34 (52)
};

struct Dx11ShaderCreateDesc {
    std::uint8_t pad00;
    std::uint8_t stage;             // +0x01
    std::uint8_t pad02[6];
    const Dx11ShaderBlobHeader* blob; // +0x08
};

struct Dx11ShaderObj {
    void* d3d_shader;               // +0x00
    std::uint64_t meta08;           // +0x08
    std::uint64_t meta10;           // +0x10
    std::uint64_t meta28;           // +0x18
    const void* bytecode;           // +0x20
    std::uint32_t bytecode_size;    // +0x28
    std::uint32_t pad2C;            // +0x2C
    std::uint64_t layout_ref;       // +0x30 (48)
    std::uint8_t pad38[0x20];
};
static_assert(sizeof(Dx11ShaderObj) == 88, "Dx11ShaderObj size");

struct Dx11ComputeQueue {
    std::uint8_t pad00[0x28];
    std::uint64_t field28;          // +0x28 (40)
    Dx11RefObj* shared_res;         // +0x30 (48)
    std::int32_t queue_id;          // +0x38 (56)
    std::uint32_t pad3C;
    Dx11ShaderDevice* dev;          // +0x40 (64)
    std::uint64_t field48;          // +0x48 (72)
    void* query;                    // +0x50 (80)
};
static_assert(offsetof(Dx11ComputeQueue, shared_res) == 48, "shared_res");
static_assert(offsetof(Dx11ComputeQueue, dev) == 64, "dev");
static_assert(offsetof(Dx11ComputeQueue, query) == 80, "query");

struct GpuHashNode {
    GpuHashNode* next;              // +0x00
    std::uint64_t key;              // +0x08
    std::uint8_t data[488];         // +0x10..+0x1F7
    std::uint64_t bucket_cap;       // +0x1F8 (504)
    std::uint64_t field200;         // +0x200 (512)
    std::uint64_t field208;         // +0x208 (520)
    float load_factor;              // +0x210 (528)
    std::uint32_t pad214;
};
static_assert(sizeof(GpuHashNode) == 536, "GpuHashNode size");

struct GpuHashMap {
    std::uint64_t bucket_count;     // [0]
    GpuHashNode** buckets;          // [1]
    std::uint64_t size;             // [2]
};

struct Dx11MiscHooks {
    void* (*alloc_tagged)(std::size_t size, std::uint32_t align, const char* type_name,
                          std::uint32_t hash, std::int32_t flags, std::uint32_t zero);
    void (*free_tagged)(void* ptr, const char* type_name, std::uint32_t flags);
    void (*move_ray_str)(RayPipeStr* dst, RayPipeStr* src);
    void (*destroy_ray_vec)(RayPipelineEntry* begin, RayPipelineEntry* end, std::uint8_t flag);
    void (*init_shader_refl)(std::uint64_t* layout_ref, std::uint64_t refl_token);
    void (*cleanup_shader_guard)(void* guard);
    void (*format_hr)(std::uint64_t* out_code, std::uint32_t hr);
    void (*report_err)(void* dev, Dx11ErrVal* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    void (*init_gpu_buckets)(GpuHashMap* map, std::uint64_t count);
    void (*rehash_gpu_map)(GpuHashMap* map);
};

static Dx11MiscHooks g_hooks = {};

static std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = (h ^ static_cast<std::uint8_t>(*s++)) * 16777619u;
    }
    return h;
}

static std::uint64_t mix64_gpu(std::uint64_t v) {
    v = (v ^ (v >> 33)) * 0xFF51AFD7ED558CCDULL;
    v = (v ^ (v >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return v ^ (v >> 33);
}

} // namespace

// 0x140472330 (816B) - gxDx12Backend::RayPipelineVector::Reserve
std::uint64_t ray_pipeline_vector_reserve(RayPipelineVec* vec, std::uint64_t required) {
    const std::uint64_t cur_cap = static_cast<std::uint64_t>(vec->cap_or_flag) & 0x7FFFFFFFFFFFFFFFULL;
    if (required <= cur_cap) {
        return cur_cap;
    }
    std::uint64_t new_cap = cur_cap + ((static_cast<std::uint64_t>(vec->cap_or_flag) >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (new_cap < required) {
        new_cap = required;
    }
    vec->cap_or_flag = static_cast<std::int64_t>(
        (static_cast<std::uint64_t>(vec->cap_or_flag) & 0x8000000000000000ULL) | (new_cap & 0x7FFFFFFFFFFFFFFFULL));
    static constexpr const char kType[] = ".?AURayPipeline@RtPipeline@gxDx12Backend@@";
    auto* new_buf = static_cast<RayPipelineEntry*>(
        g_hooks.alloc_tagged(sizeof(RayPipelineEntry) * new_cap, 11u, kType, fnv1a_cstr(kType), -6, 0u));

    for (std::uint64_t i = 0; i < vec->count; ++i) {
        RayPipelineEntry& src = vec->data[i];
        RayPipelineEntry& dst = new_buf[i];
        std::memcpy(dst.header, src.header, sizeof(dst.header));
        dst.name0.data = dst.name0.inline_buf;
        dst.name0.len = 0;
        dst.name0.cap_or_flag = 0x8000000000000001ULL;
        g_hooks.move_ray_str(&dst.name0, &src.name0);
        dst.name1.data = dst.name1.inline_buf;
        dst.name1.len = 0;
        dst.name1.cap_or_flag = 0x8000000000000004ULL;
        g_hooks.move_ray_str(&dst.name1, &src.name1);
        dst.pso_obj = src.pso_obj;
        src.pso_obj = nullptr;
    }

    g_hooks.destroy_ray_vec(vec->data, vec->data + vec->count, 0u);
    if (vec->cap_or_flag >= 0) {
        g_hooks.free_tagged(vec->data, kType, 0xFFFFFFFAu);
    }
    vec->data = new_buf;
    const std::uint64_t final_cap = static_cast<std::uint64_t>(vec->cap_or_flag) & 0x7FFFFFFFFFFFFFFFULL;
    vec->cap_or_flag = static_cast<std::int64_t>(final_cap);
    return final_cap;
}

// 0x140485A10 (805B) - pm_dx11::Device::CreateShader
Dx11ErrVal* dx11_create_shader(Dx11ShaderDevice* dev, Dx11ErrVal* out_err,
                               const Dx11ShaderCreateDesc* desc, Dx11ShaderObj** out_shader,
                               std::uint64_t refl_token) {
    const Dx11ShaderBlobHeader* blob = desc->blob;
    if (blob->version != 3u) {
        g_hooks.report_err(dev, out_err, 2, "pm_dx11::Device::CreateShader",
                           1u, "Invalid Shader Version: %u", blob->version);
        return out_err;
    }

    auto* shader = static_cast<Dx11ShaderObj*>(
        dev->allocator->vtable->alloc(dev->allocator, sizeof(Dx11ShaderObj), 8u));
    if (shader) {
        std::memset(shader, 0, sizeof(Dx11ShaderObj));
        shader->layout_ref = 1;
    }
    struct Guard {
        std::uint64_t refl;
        Dx11ShaderDevice* dev;
        Dx11ShaderObj** obj_ptr;
        std::uint8_t active;
    } guard = { refl_token, dev, &shader, 1 };

    shader->meta08 = blob->meta08;
    shader->meta10 = blob->meta10;
    shader->meta28 = blob->meta28;
    const void* bc = reinterpret_cast<const std::uint8_t*>(blob) + blob->bytecode_offset + 52;
    const std::uint32_t bc_sz = blob->bytecode_size;

    std::int32_t hr = 0;
    switch (desc->stage) {
        case 0:
            hr = dev->device->vtable->create_vs(dev->device, bc, bc_sz, nullptr, &shader->d3d_shader);
            g_hooks.init_shader_refl(&shader->layout_ref, refl_token);
            shader->bytecode = bc;
            shader->bytecode_size = bc_sz;
            break;
        case 1:
            hr = dev->device->vtable->create_hs(dev->device, bc, bc_sz, nullptr, &shader->d3d_shader);
            break;
        case 2:
            hr = dev->device->vtable->create_ds(dev->device, bc, bc_sz, nullptr, &shader->d3d_shader);
            break;
        case 3:
            hr = dev->device->vtable->create_gs(dev->device, bc, bc_sz, nullptr, &shader->d3d_shader);
            g_hooks.init_shader_refl(&shader->layout_ref, refl_token);
            shader->bytecode = bc;
            shader->bytecode_size = bc_sz;
            break;
        case 6:
            hr = dev->device->vtable->create_ps(dev->device, bc, bc_sz, nullptr, &shader->d3d_shader);
            break;
        case 7:
            hr = dev->device->vtable->create_cs(dev->device, bc, bc_sz, nullptr, &shader->d3d_shader);
            break;
        default:
            g_hooks.report_err(dev, out_err, 2, "pm_dx11::Device::CreateShader",
                               1u, "CreateShader Failed: Invalid shader type %d", desc->stage);
            g_hooks.cleanup_shader_guard(&guard);
            return out_err;
    }

    if (hr >= 0) {
        if (desc->stage && refl_token) {
            const std::uint64_t ptr_val = *reinterpret_cast<const std::uint64_t*>(refl_token);
            const std::uint64_t clean = (ptr_val & 1u) ? (ptr_val & ~1ull) : refl_token;
            if (clean) {
                reinterpret_cast<Dx11RefObj*>(clean)->vtable->add_ref(reinterpret_cast<void*>(clean));
            }
        }
        guard.active = 0;
        *out_shader = shader;
        out_err->code = 0;
        out_err->hresult = 0;
    } else {
        if (hr == -2005270523) {
            hr = dev->device->vtable->get_removed_reason(dev->device);
        }
        std::uint64_t code = 0;
        g_hooks.format_hr(&code, static_cast<std::uint32_t>(hr));
        g_hooks.report_err(dev, out_err, 2, "pm_dx11::Device::CreateShader", code, "CreateShader Failed");
    }
    g_hooks.cleanup_shader_guard(&guard);
    return out_err;
}

// 0x140493110 (803B) - pm_dx11::ComputeCmdQueue::Init
Dx11ErrVal* dx11_compute_cmd_queue_init(Dx11ComputeQueue* q, Dx11ErrVal* out_err, const std::int32_t* id_ptr) {
    q->queue_id = *id_ptr;
    Dx11ShaderDevice* dev = q->dev;
    q->field48 = dev->field98;
    std::uint64_t qdesc = 0;
    std::int32_t hr = dev->device->vtable->create_query(dev->device, &qdesc, &q->query);
    if (hr >= 0) {
        if (!dev->skip_end_query) {
            dev->imm_ctx->vtable->end_query(dev->imm_ctx, q->query);
        }
    } else {
        if (hr == -2005270523) {
            hr = dev->device->vtable->get_removed_reason(dev->device);
        }
        std::uint64_t code = 0;
        g_hooks.format_hr(&code, static_cast<std::uint32_t>(hr));
        Dx11ErrVal tmp = {};
        g_hooks.report_err(q, &tmp, 2, "pm_dx11::CmdQueueImpl<struct pm_dx11::ComputeCmdQueueTraits>::Init",
                           code, "CreateQuery Failed");
        if (tmp.code & 0xFFu) {
            *out_err = tmp;
            return out_err;
        }
    }
    Dx11RefObj* shared = q->dev->shared_res;
    if (shared) {
        shared->vtable->add_ref(shared);
    }
    q->shared_res = shared;
    q->field28 = q->dev->field88;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x1404C5100 (800B) - pm_api::GpuDeviceMap::FindOrInsert
void* pm_gpu_device_map_find_or_insert(GpuHashMap* map, const std::uint64_t* key_ptr) {
    if (!map->buckets) {
        g_hooks.init_gpu_buckets(map, map->bucket_count);
    }
    const std::uint64_t key = *key_ptr;
    const std::uint64_t bucket_idx = (map->bucket_count - 1u) & mix64_gpu(key);
    GpuHashNode** head = &map->buckets[bucket_idx];
    for (GpuHashNode* n = *head; n; n = n->next) {
        if (n->key == key) {
            return n->data;
        }
    }
    static constexpr const char kType[] =
        ".?AU?$chained_hash_node@U?$pair@QEBUGpu@pm_api@@UDeviceData@2@@blz@@@blz@@";
    auto* node = static_cast<GpuHashNode*>(
        g_hooks.alloc_tagged(sizeof(GpuHashNode), 11u, kType, fnv1a_cstr(kType), -6, 0u));
    if (node) {
        std::memset(node, 0, sizeof(GpuHashNode));
        node->next = *head;
        node->key = key;
        node->bucket_cap = 8;
        node->load_factor = 1.0f;
    }
    *head = node;
    ++map->size;
    g_hooks.rehash_gpu_map(map);
    return node->data;
}

} // namespace wow::render
