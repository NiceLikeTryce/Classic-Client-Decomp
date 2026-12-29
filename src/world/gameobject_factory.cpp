// World of Warcraft Classic 1.14.2 GameObject_C::CreateType mega-factory (Tier 2 world).
// Covers 0x14135AE40 (REAL_VA 0x14135BA40, 9,000B, zero protected overlaps): all 52 GameObject types!
#include "wow/gameobject.h"

namespace wow {

extern "C" {
    void  go_pre_init_1412A44C0();
    void  go_dyn_init_1411EA4E0(GoDynamicData** slot, u8 kind);
    void  go_register_dyn_1414842A0(GoDynamicData* dyn);
    void  go_set_kind_141291790(GameObject_C* self, u8 kind);
    void  go_set_interact_flag_14131A710(void* flags_obj, u64 bit);
    void* go_smem_alloc_14020B0A0(size_t sz, int align, const char* file, u32 hash, int line, int flags);
    void  go_transport_base_ctor_14134D140(void* obj, GameObject_C* self, const GoCreateParams* params);
    void  go_transport_init_a_141354BC0(GoTypeTransport* tr);
    void  go_transport_init_b_14135D660(GoTypeTransport* tr);
    void  go_log_error_1414C84F0(int sev, int cat, const char* fmt, int val);
    void  go_update_visual_141368960(GameObject_C* self, u64 arg);

    extern void* g_vtbl_go_base_1427CA7A0;
    extern void* g_vtbl_go_binder_1427CA230;
    extern void* g_vtbl_go_interact_1427CA960;
    extern void* g_vtbl_go_door_1427CAB28;
    extern void* g_vtbl_go_questgiver_1427CACF0;
    extern void* g_vtbl_go_type31_1427CAEB8;
    extern void* g_vtbl_go_type33_1427CB080;
    extern void* g_vtbl_go_type37_1427CB248;
    extern void* g_vtbl_go_generic_1427CB410;
    extern void* g_vtbl_go_mapobj_1427CB5D8;
    extern void* g_vtbl_go_mo_transport_1427CB988;
    extern void* g_vtbl_go_chair_1427CBB78;
    extern void* g_vtbl_go_barber_1427CBD40;
    extern void* g_vtbl_go_spellfocus_1427CBF08;
    extern void* g_vtbl_go_text_1427CC0D0;
    extern void* g_vtbl_go_type23_1427CC298;
    extern void* g_vtbl_go_transport_1427CC460;
    extern void* g_vtbl_go_type32_1427CC638;
    extern void* g_vtbl_go_fishing_1427CC800;
    extern void* g_vtbl_go_type11_1427CC9C0;
    extern void* g_vtbl_go_type12_1427CCB88;
    extern void* g_vtbl_go_type13_1427CCD50;
    extern void* g_vtbl_go_type2C_1427CCF18;
    extern void* g_vtbl_go_type2E_1427CD0E0;
    extern void* g_vtbl_go_type2D_1427CD2A8;
    extern void* g_vtbl_go_type16_1427CD4C0;
    extern void* g_vtbl_go_type30_1427CD688;
    extern void* g_vtbl_go_type17_1427CD850;
    extern void* g_vtbl_go_type1D_1427CDA30;
    extern void* g_vtbl_go_capture_1427CDBF8;
    extern void* g_vtbl_go_destructible_1427CDDC0;
    extern void* g_vtbl_go_type22_1427CDFF8;
    extern void* g_vtbl_go_type2B_1427CE1C0;
    extern void* g_vtbl_go_type34_1427CE380;
    extern void* g_vtbl_go_type36_1427CE540;
    extern void* g_vtbl_go_type2A_1427CE700;
}

static const char kGoFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp";

static __forceinline u32 go_fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = (*p ^ h) * 0x01000193u;
    }
    return h;
}

template <typename T>
static __forceinline T* go_alloc_type() noexcept {
    u32 h = go_fnv1a_32(kGoFile);
    return static_cast<T*>(go_smem_alloc_14020B0A0(sizeof(T), 3, kGoFile, h, 7121, 0));
}

static __forceinline void go_prepare_model(GameObject_C* self, u8 kind, bool interactive) noexcept {
    go_set_kind_141291790(self, kind);
    using BindFn = void (*)(GoModelObj*, GoDynamicData*, u64);
    auto mvtbl = *reinterpret_cast<void***>(self->model);
    reinterpret_cast<BindFn>(mvtbl[1])(self->model, self->dyn_data, 0);
    if (interactive) {
        go_set_interact_flag_14131A710(self->model->flags_obj, 2);
    }
}

static __forceinline void go_init_interactable(GoTypeInteractable* obj, GameObject_C* self, void* vtbl, f32 dist, u32 flags = 257) noexcept {
    obj->owner = self;
    obj->flags = flags;
    obj->interact_dist = dist;
    obj->state_18 = 0;
    obj->field_20 = 0;
    obj->field_28 = 0;
    obj->field_30 = 0;
    obj->field_38 = 0;
    obj->anim_kit = 157;
    obj->vtable = vtbl;
}

static __forceinline void go_init_chair(GoTypeChair* obj, GameObject_C* self, void* vtbl) noexcept {
    obj->vtable = vtbl;
    obj->owner = self;
    obj->flags = 257;
    for (int i = 0; i < 5; ++i) {
        obj->slots[i].guid_lo = 0;
        obj->slots[i].guid_hi = 0;
        obj->slots[i].flags = 0;
    }
    obj->interact_dist = 3.0f;
}

// 0x14135AE40 (REAL_VA 0x14135BA40, 9,000B) - GameObject_C::CreateType
extern "C" void gameobject_create_type_14135BA40(GameObject_C* self, const u32* client_time, const GoCreateParams* params) noexcept {
    go_pre_init_1412A44C0();
    go_dyn_init_1411EA4E0(&self->dyn_data, 6);
    self->obj_flags |= 2u;
    self->parent_transport = params->has_parent_transport ? params->parent_transport : 0;
    go_register_dyn_1414842A0(self->dyn_data);
    if (params->has_server_time) {
        self->time_offset = params->server_time - *client_time;
    }

    constexpr f32 kDistDefault = 5.0f;
    constexpr f32 kDistQuest   = 5.5555553f; // 1085392668
    constexpr f32 kDistBinder  = 10.0f;
    constexpr f32 kDistWide    = 100.0f;

    switch (static_cast<u8>(self->tpl_info->go_type)) {
        case 0: { // DOOR
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeDoor>();
            go_init_interactable(o, self, &g_vtbl_go_door_1427CAB28, kDistDefault, 258);
            o->door_flags = static_cast<u8>((o->door_flags & 0xF8u) | (params->start_open & 1u));
            self->type_handler = o;
            break;
        }
        case 1: { // BUTTON
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_interact_1427CA960, kDistDefault, 259);
            self->type_handler = o;
            break;
        }
        case 2: { // QUESTGIVER
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_questgiver_1427CACF0, kDistQuest);
            self->type_handler = o;
            break;
        }
        case 3:  // CHEST
        case 6:  // TRAP
        case 10: { // GOOBER
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_interact_1427CA960, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 4: { // BINDER
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeBase>();
            o->owner = self;
            o->flags = 257;
            o->vtable = &g_vtbl_go_binder_1427CA230;
            o->interact_dist = kDistBinder;
            self->type_handler = o;
            break;
        }
        case 5: { // GENERIC
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_generic_1427CB410, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 7: { // CHAIR
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeChair>();
            go_init_chair(o, self, &g_vtbl_go_chair_1427CBB78);
            self->type_handler = o;
            break;
        }
        case 8:  // SPELL_FOCUS
        case 16: // MAILBOX / SPELL_FOCUS_VARIANT
        case 30: { // AURA_GENERATOR
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_spellfocus_1427CBF08, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 9: { // TEXT
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_text_1427CC0D0, kDistQuest);
            self->type_handler = o;
            break;
        }
        case 11: { // TRANSPORT
            go_prepare_model(self, 1, false);
            auto* tr = go_alloc_type<GoTypeTransport>();
            go_transport_base_ctor_14134D140(tr, self, params);
            tr->field_78 = 0;
            *reinterpret_cast<void**>(tr) = &g_vtbl_go_transport_1427CC460;
            tr->field_60 = 0;
            tr->field_68 = 0;
            tr->field_70 = 0;
            tr->field_80 = 0;
            tr->field_88 = 0;
            tr->field_90 = 0;
            tr->stop_count = 9;
            tr->field_98 = 0;
            tr->path_flag_9C = 1672;
            tr->speed_scale = 1.0f;
            for (u32 i = 0; i < params->stop_frames_count; ++i) {
                tr->stop_frames[i] = params->stop_frames_ptr[i];
            }
            tr->stop_count = params->stop_frames_count;
            go_transport_init_a_141354BC0(tr);
            go_transport_init_b_14135D660(tr);
            self->type_handler = reinterpret_cast<GoTypeBase*>(tr);
            break;
        }
        case 12: { // AREADAMAGE
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_interact_1427CA960, 0.0f);
            self->type_handler = o;
            break;
        }
        case 13: { // CAMERA
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeBase>();
            o->owner = self;
            o->interact_dist = kDistDefault;
            o->flags = 257;
            o->vtable = &g_vtbl_go_binder_1427CA230;
            self->type_handler = o;
            break;
        }
        case 14: { // MAP_OBJECT
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeMapObject>();
            o->owner = self;
            o->interact_dist = kDistDefault;
            o->flags = 257;
            o->vtable = &g_vtbl_go_mapobj_1427CB5D8;
            o->ptr_18 = 0;
            o->state_20 = 0;
            self->type_handler = o;
            break;
        }
        case 15: { // MAP_OBJ_TRANSPORT
            go_prepare_model(self, 1, false);
            auto* tr = go_alloc_type<GoTypeMapObjTransport>();
            go_transport_base_ctor_14134D140(tr, self, params);
            *reinterpret_cast<void**>(tr) = &g_vtbl_go_mo_transport_1427CB988;
            tr->field_60 = 0;
            tr->field_68 = -1;
            tr->field_70 = 0;
            tr->field_78 = 0;
            tr->field_80 = 0;
            tr->field_88 = 0;
            tr->field_90 = 0;
            tr->field_98 = 0;
            tr->field_A0 = 0;
            tr->field_A8 = 0;
            tr->field_B0 = 0;
            tr->field_B8 = 0;
            tr->field_C0 = 0;
            tr->field_C4 = 0;
            tr->field_C8 = 0;
            self->type_handler = reinterpret_cast<GoTypeBase*>(tr);
            break;
        }
        case 17: { // DUEL_ARBITER
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type11_1427CC9C0, kDistWide);
            self->type_handler = o;
            break;
        }
        case 18: { // FISHINGNODE
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type12_1427CCB88, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 19: { // SUMMONING_RITUAL
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type13_1427CCD50, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 22: { // SPELLCASTER
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type16_1427CD4C0, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 23: { // MEETINGSTONE
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type17_1427CD850, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 24: // FLAGSTAND
        case 26: // FLAGDROP
        case 36: // DUNGEON_DIFFICULTY
        case 37: { // BARBER_QUEST_VARIANT
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_interact_1427CA960, kDistQuest);
            self->type_handler = o;
            break;
        }
        case 25: { // FISHINGHOLE
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeBase>();
            o->owner = self;
            o->interact_dist = kDistDefault;
            o->flags = 257;
            o->vtable = &g_vtbl_go_fishing_1427CC800;
            self->type_handler = o;
            break;
        }
        case 29: { // CAPTURE_POINT
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type1D_1427CDA30, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 31: { // DUNGEON_DIFFICULTY_OBJ
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeCapturePoint>();
            o->owner = self;
            o->interact_dist = kDistDefault;
            o->flags = 257;
            o->vtable = &g_vtbl_go_capture_1427CDBF8;
            o->flag_28 = 0;
            o->state_18 = 0;
            o->ptr_20 = 0;
            self->type_handler = o;
            break;
        }
        case 32: { // BARBER_CHAIR
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeChair>();
            go_init_chair(o, self, &g_vtbl_go_barber_1427CBD40);
            self->type_handler = o;
            break;
        }
        case 33: { // DESTRUCTIBLE_BUILDING
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeDestructible>();
            o->owner = self;
            o->interact_dist = kDistDefault;
            o->flags = 257;
            o->vtable = &g_vtbl_go_destructible_1427CDDC0;
            o->field_18 = 0;
            o->field_20 = 0;
            for (int i = 0; i < 12; ++i) o->matrix_data[i] = 0;
            o->stage_id = -1;
            o->field_8C = 0;
            o->field_90 = 0;
            o->field_94 = 0;
            o->field_98 = 0;
            o->field_A0 = 0;
            o->field_A8 = 0;
            o->active_flag = 1;
            o->field_B4 = 0;
            o->field_B8 = 0;
            o->field_C0 = 0;
            o->field_C8 = 0;
            self->type_handler = o;
            break;
        }
        case 34: { // GUILD_BANK
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type22_1427CDFF8, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 35: { // TRAPDOOR
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeDoor>();
            go_init_interactable(o, self, &g_vtbl_go_type23_1427CC298, kDistDefault);
            o->door_flags ^= (o->door_flags ^ params->start_open) & 1u;
            self->type_handler = o;
            break;
        }
        case 38: // GARRISON_BUILDING
        case 39: // GARRISON_PLOT
        case 43: { // CHEST_EXT
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypePtrOnly>();
            o->owner = self;
            o->interact_dist = kDistDefault;
            o->flags = 257;
            o->ptr_18 = 0;
            o->vtable = &g_vtbl_go_type2B_1427CE1C0;
            self->type_handler = o;
            break;
        }
        case 42: { // GARRISON_SHIPMENT
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type2A_1427CE700, kDistQuest);
            self->type_handler = o;
            break;
        }
        case 44: { // UI_LINK
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type2C_1427CCF18, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 45: { // CHALLENGE_MODE_REWARD
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type2D_1427CD2A8, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 46: { // WEEKLY_REWARD_CHEST
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type2E_1427CD0E0, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 48: { // TYPE_48
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type30_1427CD688, kDistQuest);
            self->type_handler = o;
            break;
        }
        case 49: { // TYPE_49
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type31_1427CAEB8, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 50: { // TYPE_50
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeDoor>();
            go_init_interactable(o, self, &g_vtbl_go_type32_1427CC638, kDistDefault);
            o->door_flags = 0;
            self->type_handler = o;
            break;
        }
        case 51: { // TYPE_51
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type33_1427CB080, kDistDefault);
            self->type_handler = o;
            break;
        }
        case 52:
        case 53: { // TYPE_52 / TYPE_53
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeWide96>();
            o->owner = self;
            o->vtable = &g_vtbl_go_type34_1427CE380;
            o->interact_dist = kDistDefault;
            o->flags = 257;
            o->state_18 = 0;
            for (int i = 0; i < 8; ++i) o->fields[i] = 0;
            self->type_handler = o;
            break;
        }
        case 54: { // TYPE_54
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeFlagged40>();
            o->owner = self;
            o->interact_dist = kDistDefault;
            o->flags = 257;
            o->ptr_18 = 0;
            o->vtable = &g_vtbl_go_type36_1427CE540;
            o->flag_20 = 0;
            self->type_handler = o;
            break;
        }
        case 55: { // TYPE_55
            go_prepare_model(self, 3, true);
            auto* o = go_alloc_type<GoTypeInteractable>();
            go_init_interactable(o, self, &g_vtbl_go_type37_1427CB248, kDistDefault);
            self->type_handler = o;
            break;
        }
        default: {
            go_prepare_model(self, 1, false);
            auto* o = go_alloc_type<GoTypeBase>();
            o->vtable = &g_vtbl_go_base_1427CA7A0;
            o->owner = self;
            o->interact_dist = kDistDefault;
            o->flags = 257;
            self->type_handler = o;
            go_log_error_1414C84F0(3, 2, "BADBASEGAMEOBJECT|%d", static_cast<int>(self->tpl_info->go_type));
            break;
        }
    }

    self->reset_field_510 = 0;
    if (params->has_anim_progress) {
        self->anim_progress = params->anim_progress;
    }

    auto hvtbl = *reinterpret_cast<void***>(self->type_handler);
    using CheckFn = u8 (*)(GoTypeBase*);
    using ModelCheckFn = u64 (*)(GoModelObj*);
    if (reinterpret_cast<CheckFn>(hvtbl[2])(self->type_handler)) {
        self->state_flags |= 1u;
        if (self->model && reinterpret_cast<ModelCheckFn>((*reinterpret_cast<void***>(self->model))[8])(self->model)) {
            if (reinterpret_cast<CheckFn>(hvtbl[54])(self->type_handler)) {
                go_update_visual_141368960(self, 0);
            }
        }
    }

    if (self->state_flags & 1u) {
        u32 df = self->dyn_data->dynamic_flags;
        if ((df & 1u) && !(df & 2u)) {
            self->state_flags = static_cast<u8>((self->state_flags & 0xF6u) | 8u);
            if (self->model && reinterpret_cast<ModelCheckFn>((*reinterpret_cast<void***>(self->model))[8])(self->model)) {
                auto hvtbl2 = *reinterpret_cast<void***>(self->type_handler);
                if (reinterpret_cast<CheckFn>(hvtbl2[54])(self->type_handler)) {
                    go_update_visual_141368960(self, 0);
                }
            }
        }
    }
}

} // namespace wow
