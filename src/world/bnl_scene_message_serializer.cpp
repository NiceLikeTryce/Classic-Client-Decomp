#include "wow/world.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

namespace wow {

namespace {

struct SceneRectI32 {
    i32 x;
    i32 y;
    i32 w;
    i32 h;
};
static_assert(sizeof(SceneRectI32) == 16, "SceneRectI32 must be 16 bytes");

struct SceneJsonField {
    const char* key;
    i32 int_val;
    bool has_value;
};

struct SceneMouseButtonEvent {
    u32 button;
    u32 event_type;
    i32 x;
    i32 y;
    i32 modifiers;
};

struct SceneSurfaceCreateParams {
    i32 surface_id;
    SceneRectI32 rect;
    u64 handle;
};

struct SceneLaunchConfig {
    u32 client_id;
    u32 uid;
    u32 width;
    u32 height;
    const char* cache_path;
    const char* error_path;
    const char* crash_report_path;
    bool no_crash_report;
    bool no_crash_dialog;
    bool crash_me;
    bool use_shared_texture;
    u64 gpu_luid;
};

struct SceneRectNode {
    u8 pad00[0x18];
    void* heap_buf;
    u8 pad20[0x08];
    std::int64_t capacity_tag;
};
static_assert(sizeof(SceneRectNode) == 0x30, "SceneRectNode must be 48 bytes");
static_assert(offsetof(SceneRectNode, heap_buf) == 0x18, "SceneRectNode::heap_buf offset mismatch");

struct SceneRectPair {
    SceneRectNode* rect;
    void* payload;
};
static_assert(sizeof(SceneRectPair) == 16, "SceneRectPair must be 16 bytes");

struct SceneParsedHttp {
    std::string status_line;
    std::vector<std::pair<std::string, std::string>> headers;
};

static inline const SceneJsonField* find_scene_field(
    const SceneJsonField* fields,
    u64 count,
    const char* name) noexcept {
    if (!fields || !name) {
        return nullptr;
    }
    for (u64 i = 0; i < count; ++i) {
        if (fields[i].key && std::strcmp(fields[i].key, name) == 0) {
            return fields + i;
        }
    }
    return nullptr;
}

static inline std::vector<std::string> split_csv_tokens(const std::string& input) {
    std::vector<std::string> out;
    std::size_t start = 0;
    while (start <= input.size()) {
        const std::size_t comma = input.find(',', start);
        if (comma == std::string::npos) {
            out.push_back(input.substr(start));
            break;
        }
        out.push_back(input.substr(start, comma - start));
        start = comma + 1;
    }
    return out;
}

} // namespace

// 0x142281F50 (1714B)
bool bnl_scene_deserialize_update_buffer_texture(
    const SceneJsonField* fields,
    u64 count,
    u32* out_id,
    SceneRectI32* out_rect) noexcept {
    if (!fields || !out_id || !out_rect) {
        return false;
    }
    const SceneJsonField* f_id = find_scene_field(fields, count, "id");
    const SceneJsonField* f_x = find_scene_field(fields, count, "rect_x");
    const SceneJsonField* f_y = find_scene_field(fields, count, "rect_y");
    const SceneJsonField* f_w = find_scene_field(fields, count, "rect_w");
    const SceneJsonField* f_h = find_scene_field(fields, count, "rect_h");
    if (!f_id || !f_x || !f_y || !f_w || !f_h) {
        return false;
    }
    *out_id = static_cast<u32>(f_id->int_val);
    out_rect->x = f_x->int_val;
    out_rect->y = f_y->int_val;
    out_rect->w = f_w->int_val;
    out_rect->h = f_h->int_val;
    return true;
}

// 0x142260950 (1262B)
bool bnl_scene_validate_guid16_token(const char* data, u64 length) noexcept {
    if (!data || length == 0) {
        return false;
    }
    u64 decoded = 0;
    u64 non_pad = 0;
    for (u64 i = 0; i < length; ++i) {
        if (data[i] != '=') {
            ++non_pad;
        }
    }
    decoded = (non_pad * 3u) / 4u;
    return decoded == 16u;
}

// 0x142271230 (1184B)
SceneRectPair* bnl_scene_move_rect_pair_range(
    SceneRectPair* first,
    SceneRectPair* last,
    SceneRectPair* dst) noexcept {
    while (first != last) {
        dst->rect = first->rect;
        first->rect = nullptr;
        dst->payload = first->payload;
        first->payload = nullptr;
        ++first;
        ++dst;
    }
    return dst;
}

// 0x142260E70 (1163B)
bool bnl_scene_negotiate_csv_header(
    const std::string& requested,
    const std::vector<std::string>& supported_values,
    std::string* out_selected) {
    if (!out_selected) {
        return false;
    }
    if (supported_values.empty()) {
        if (!requested.empty()) {
            return false;
        }
        out_selected->clear();
        return true;
    }
    const std::vector<std::string> req_tokens = split_csv_tokens(requested);
    std::unordered_set<std::string> req_set(req_tokens.begin(), req_tokens.end());
    for (const std::string& candidate_line : supported_values) {
        const std::vector<std::string> cand_tokens = split_csv_tokens(candidate_line);
        for (const std::string& tok : cand_tokens) {
            if (req_set.find(tok) != req_set.end()) {
                *out_selected = tok;
                return true;
            }
        }
    }
    return false;
}

// 0x142283180 (1035B)
u64 bnl_scene_serialize_create_surface(
    const SceneSurfaceCreateParams* params,
    SceneJsonField* out_fields,
    u64 max_fields) noexcept {
    if (!params || !out_fields || max_fields < 7u) {
        return 0;
    }
    out_fields[0] = {"type", 15, true};
    out_fields[1] = {"id", params->surface_id, true};
    out_fields[2] = {"x_pos", params->rect.x, true};
    out_fields[3] = {"y_pos", params->rect.y, true};
    out_fields[4] = {"width", params->rect.w, true};
    out_fields[5] = {"height", params->rect.h, true};
    out_fields[6] = {"handle", static_cast<i32>(params->handle & 0xFFFFFFFFu), true};
    return 7;
}

// 0x14227F3B0 (1024B)
bool bnl_scene_deserialize_mouse_button_event(
    const SceneJsonField* fields,
    u64 count,
    SceneMouseButtonEvent* out_event) noexcept {
    if (!fields || !out_event) {
        return false;
    }
    const SceneJsonField* f_btn = find_scene_field(fields, count, "button");
    const SceneJsonField* f_type = find_scene_field(fields, count, "event_type");
    const SceneJsonField* f_x = find_scene_field(fields, count, "x_pos");
    const SceneJsonField* f_y = find_scene_field(fields, count, "y_pos");
    const SceneJsonField* f_mod = find_scene_field(fields, count, "modifiers");
    if (!f_btn || !f_type || !f_x || !f_y || !f_mod) {
        return false;
    }
    const u32 button = static_cast<u32>(f_btn->int_val);
    const u32 ev_type = static_cast<u32>(f_type->int_val);
    if (button > 2u || ev_type > 1u) {
        return false;
    }
    out_event->button = button;
    out_event->event_type = ev_type;
    out_event->x = f_x->int_val;
    out_event->y = f_y->int_val;
    out_event->modifiers = f_mod->int_val;
    return true;
}

// 0x14227B960 (1020B)
bool bnl_scene_serialize_message_envelope(
    u64 buffer_cap,
    const u8* payload,
    u64 payload_size,
    u8* out_buf,
    u64* out_written) noexcept {
    if (!out_buf || !out_written || buffer_cap < 24u) {
        return false;
    }
    const u64 hdr_size = 24u;
    const u64 copy_len = (payload && payload_size <= buffer_cap - hdr_size) ? payload_size : 0u;
    std::memset(out_buf, 0, hdr_size);
    const u64 avail = buffer_cap - hdr_size;
    std::memcpy(out_buf, &avail, sizeof(avail));
    if (copy_len > 0) {
        std::memcpy(out_buf + hdr_size, payload, static_cast<std::size_t>(copy_len));
    }
    *out_written = hdr_size + copy_len;
    return true;
}

// 0x14228C0B0 (1019B)
void bnl_scene_build_launch_params(
    const SceneLaunchConfig* cfg,
    std::unordered_map<std::string, std::string>& out_map) {
    if (!cfg) {
        return;
    }
    out_map.clear();
    out_map["client"] = std::to_string(cfg->client_id);
    out_map["uid"] = std::to_string(cfg->uid);
    out_map["width"] = std::to_string(cfg->width);
    out_map["height"] = std::to_string(cfg->height);
    if (cfg->cache_path && cfg->cache_path[0] != '\0') {
        out_map["cachepath"] = cfg->cache_path;
    }
    if (cfg->error_path && cfg->error_path[0] != '\0') {
        out_map["blizzarderrorpath"] = cfg->error_path;
    }
    if (cfg->crash_report_path && cfg->crash_report_path[0] != '\0') {
        out_map["crashreportpath"] = cfg->crash_report_path;
    }
    if (!cfg->no_crash_report) {
        out_map["nocrashreport"] = "";
    }
    if (!cfg->no_crash_dialog) {
        out_map["nocrashdialog"] = "";
    }
    if (cfg->crash_me) {
        out_map["crashme"] = "";
    }
    if (cfg->use_shared_texture) {
        out_map["usesharedtexture"] = "";
    }
    if (cfg->gpu_luid != 0) {
        out_map["gpuluid"] = std::to_string(cfg->gpu_luid);
    }
}

// 0x142262F50 (1010B)
i32 bnl_scene_parse_http_headers(const char* raw, u64 length, SceneParsedHttp* out) {
    if (!raw || !out) {
        return 2;
    }
    std::string text(raw, static_cast<std::size_t>(length));
    std::size_t pos = 0;
    while (pos < text.size()) {
        const std::size_t end = text.find("\r\n", pos);
        if (end == std::string::npos) {
            return 0;
        }
        const std::string line = text.substr(pos, end - pos);
        pos = end + 2;
        if (out->status_line.empty()) {
            out->status_line = line;
            continue;
        }
        if (line.empty()) {
            break;
        }
        const std::size_t colon = line.find(':');
        if (colon == std::string::npos || colon + 1 >= line.size()) {
            return 2;
        }
        out->headers.emplace_back(line.substr(0, colon), line.substr(colon + 2));
    }
    return 0;
}

} // namespace wow
