// WoW Classic 1.14.2 PHYS Physics Asset Chunk Loader (Tier 2/3 World/Physics).
// Rebuilds PhysAsset::Load: IDA 0x1414A97D0 -> REAL_VA ~0x1414AA3D0 (3,006B, prot=0).
#include "wow/phys_asset_loader.h"

namespace wow {

extern "C" {
    u8   casc_read_file_1405AEA90(i32 file_data_id, void** out_data, u32* out_size, i32 a4, i32 a5);
    void phys_upgrade_legacy_1414A9720(PhysAsset* self, const PhysLegacyChunks* legacy);
}

namespace {

constexpr u32 kFourCC_PHYS = 0x50485953u;
constexpr u32 kFourCC_PHYT = 0x50485954u;
constexpr u32 kFourCC_PHYV = 0x50485956u;
constexpr u32 kFourCC_PLYT = 0x504C5954u;
constexpr u32 kFourCC_BODY = 0x424F4459u;
constexpr u32 kFourCC_BDY2 = 0x42445932u;
constexpr u32 kFourCC_BDY3 = 0x42445933u;
constexpr u32 kFourCC_BDY4 = 0x42445934u;
constexpr u32 kFourCC_BOXS = 0x424F5853u;
constexpr u32 kFourCC_CAPS = 0x43415053u;
constexpr u32 kFourCC_SPHS = 0x53504853u;
constexpr u32 kFourCC_SPHJ = 0x5350484Au;
constexpr u32 kFourCC_SHAP = 0x53484150u;
constexpr u32 kFourCC_SHP2 = 0x53485032u;
constexpr u32 kFourCC_SHOJ = 0x53484F4Au;
constexpr u32 kFourCC_SHJ2 = 0x53484A32u;
constexpr u32 kFourCC_WELJ = 0x57454C4Au;
constexpr u32 kFourCC_WLJ2 = 0x574C4A32u;
constexpr u32 kFourCC_WLJ3 = 0x574C4A33u;
constexpr u32 kFourCC_REVJ = 0x5245564Au;
constexpr u32 kFourCC_REV2 = 0x52455632u;
constexpr u32 kFourCC_PRSJ = 0x5052534Au;
constexpr u32 kFourCC_PRS2 = 0x50525332u;
constexpr u32 kFourCC_DSTJ = 0x4453544Au;
constexpr u32 kFourCC_JOIN = 0x4A4F494Eu;

} // namespace

u32 phys_asset_load_1414AA3D0(PhysAsset* self, i32 file_data_id) {
    if (!casc_read_file_1405AEA90(file_data_id, &self->raw_data, &self->raw_size, 0, 20)) {
        self->raw_data = nullptr;
        self->raw_size = 0;
        return 0;
    }

    auto* base = static_cast<u8*>(self->raw_data);
    u8* end = base + self->raw_size;
    auto* hdr = reinterpret_cast<PhysFileHeader*>(base);
    if (hdr->chunk.fourcc != kFourCC_PHYS || hdr->version > 6u) {
        return 0;
    }

    self->version = hdr->version;
    u8* cur = base + sizeof(PhysChunkHeader) + hdr->chunk.size;
    PhysLegacyChunks legacy{};
    bool needs_upgrade = false;

    while (cur < end) {
        auto* ch = reinterpret_cast<PhysChunkHeader*>(cur);
        u8* payload = cur + sizeof(PhysChunkHeader);
        u32 sz = ch->size;

        switch (ch->fourcc) {
        case kFourCC_BOXS:
            self->box_count = sz / 60u;
            self->boxes = payload;
            break;
        case kFourCC_CAPS:
            self->capsule_count = sz / 28u;
            self->capsules = payload;
            break;
        case kFourCC_SPHS:
            self->sphere_count = sz / 16u;
            self->spheres = payload;
            break;
        case kFourCC_PLYT: {
            u32 count = payload[0];
            self->poly_count = count;
            self->polys = reinterpret_cast<PhysPolyhedron*>(payload + 4);
            u8* cursor = payload + 4 + count * sizeof(PhysPolyhedron);
            for (u32 i = 0; i < count; ++i) {
                PhysPolyhedron& p = self->polys[i];
                p.verts = cursor;
                cursor += p.vert_count * 12u;
                p.planes = cursor;
                cursor += p.plane_count * 16u;
                p.flags = cursor;
                cursor += p.plane_count;
                p.indices = cursor;
                cursor += p.index_count * 4u;
            }
            break;
        }
        case kFourCC_SHAP:
            legacy.shap = payload;
            needs_upgrade = true;
            self->shape_count = sz / 20u;
            break;
        case kFourCC_SHP2:
            self->shape_count = sz / 32u;
            self->shapes = payload;
            break;
        case kFourCC_BODY:
            legacy.body = payload;
            needs_upgrade = true;
            self->body_count = sz / 28u;
            break;
        case kFourCC_BDY2:
            legacy.bdy2 = payload;
            needs_upgrade = true;
            self->body_count = sz / 32u;
            break;
        case kFourCC_BDY3:
            legacy.bdy3 = payload;
            needs_upgrade = true;
            self->body_count = sz / 44u;
            break;
        case kFourCC_BDY4:
            self->body_count = sz / 48u;
            self->bodies = payload;
            break;
        case kFourCC_SPHJ:
            self->sphj_count = sz / 28u;
            self->sphj = payload;
            break;
        case kFourCC_SHOJ:
            legacy.shoj = payload;
            needs_upgrade = true;
            self->shj_count = sz / 116u;
            break;
        case kFourCC_SHJ2:
            self->shj_count = sz / 124u;
            self->shj = payload;
            break;
        case kFourCC_WELJ:
            legacy.welj = payload;
            needs_upgrade = true;
            self->wlj_count = sz / 104u;
            break;
        case kFourCC_WLJ2:
            legacy.wlj2 = payload;
            needs_upgrade = true;
            self->wlj_count = sz / 112u;
            break;
        case kFourCC_WLJ3:
            self->wlj_count = sz / 116u;
            self->wlj = payload;
            break;
        case kFourCC_REVJ:
            legacy.revj = payload;
            needs_upgrade = true;
            self->rev_count = sz / 112u;
            break;
        case kFourCC_REV2:
            self->rev_count = sz / 120u;
            self->rev = payload;
            break;
        case kFourCC_PRSJ:
            legacy.prsj = payload;
            needs_upgrade = true;
            self->prs_count = sz / 120u;
            break;
        case kFourCC_PRS2:
            self->prs_count = sz / 128u;
            self->prs = payload;
            break;
        case kFourCC_DSTJ:
            self->dstj_count = sz / 28u;
            self->dstj = payload;
            break;
        case kFourCC_JOIN:
            self->join_count = sz / 16u;
            self->joins = payload;
            break;
        case kFourCC_PHYV:
            self->phyv_count = sz / 24u;
            self->phyv = payload;
            break;
        case kFourCC_PHYT:
            self->phyt_flags = *reinterpret_cast<const u32*>(payload);
            break;
        default:
            break;
        }

        cur = payload + sz;
    }

    if (needs_upgrade) {
        phys_upgrade_legacy_1414A9720(self, &legacy);
    }
    return 1;
}

} // namespace wow
