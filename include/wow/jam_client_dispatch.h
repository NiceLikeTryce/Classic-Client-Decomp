#pragma once
// Clean exact-layout packet & element structs for the master JAM client packet dispatcher
// (Engine/Source/Base/DynamicString.h / JamClientDispatch, IDA 0x140A45CA0 -> REAL_VA 0x140A468A0, 45,968B).
#include "wow/jam_dispatch.h"
#include <cstddef>
#include <cstdint>

namespace wow {

template <typename T>
struct JamClientVec {
    T*      data;
    u64     count;
    int64_t cap_bits;
};
static_assert(sizeof(JamClientVec<void>) == 24, "JamClientVec must be 24 bytes");

// Generic packet buffer with clean aligned storage for simple/single-dtor/single-vec cases
template <size_t Bytes>
struct JamPacketStorage {
    alignas(8) u8 storage[Bytes];
};

template <size_t VecOffset>
struct JamSingleVecPacket {
    u8           head[VecOffset];
    JamClientVec<void> vec;
    u8           tail[256];
};

// Nested array element structs for complex SMSG packets
struct JamAvailableCharTemplateSet {
    u8           pad00[1096];
    JamClientVec<void> classes;
};
static_assert(sizeof(JamAvailableCharTemplateSet) == 1120, "JamAvailableCharTemplateSet must be 1120 bytes");
static_assert(offsetof(JamAvailableCharTemplateSet, classes) == 1096, "classes at +1096");

struct JamTradeItem {
    u8 pad00[8];
    u8 item_instance[152];
    u8 extra_obj[64];
};
static_assert(sizeof(JamTradeItem) == 224, "JamTradeItem must be 224 bytes");
static_assert(offsetof(JamTradeItem, item_instance) == 8, "item_instance at +8");
static_assert(offsetof(JamTradeItem, extra_obj) == 160, "extra_obj at +160");

struct JamClientCharListEntry {
    u8           pad00[80];
    JamClientVec<void> customizations;
    u8           pad68[96];
    u8           sub_obj[24];
    JamClientVec<void> extra_ids;
    u8           padF8[384];
};
static_assert(sizeof(JamClientCharListEntry) == 632, "JamClientCharListEntry must be 632 bytes");
static_assert(offsetof(JamClientCharListEntry, customizations) == 80, "customizations at +80");
static_assert(offsetof(JamClientCharListEntry, sub_obj) == 200, "sub_obj at +200");
static_assert(offsetof(JamClientCharListEntry, extra_ids) == 224, "extra_ids at +224");

struct JamCliVendorItem {
    u8 pad00[8];
    u8 item_instance[160];
};
static_assert(sizeof(JamCliVendorItem) == 168, "JamCliVendorItem must be 168 bytes");
static_assert(offsetof(JamCliVendorItem, item_instance) == 8, "item_instance at +8");

struct JamTalentGroupInfo {
    u8 pad00[8];
    u8 talents[24];
    u8 glyphs[24];
};
static_assert(sizeof(JamTalentGroupInfo) == 56, "JamTalentGroupInfo must be 56 bytes");
static_assert(offsetof(JamTalentGroupInfo, talents) == 8, "talents at +8");
static_assert(offsetof(JamTalentGroupInfo, glyphs) == 32, "glyphs at +32");

struct JamCliPartyPlayerInfo {
    u8           pad00[56];
    JamDynString name;
    u8           pad48[24];
};
static_assert(sizeof(JamCliPartyPlayerInfo) == 96, "JamCliPartyPlayerInfo must be 96 bytes");
static_assert(offsetof(JamCliPartyPlayerInfo, name) == 56, "name at +56");

struct JamMythicPlusMap {
    u8 data[112];
};
static_assert(sizeof(JamMythicPlusMap) == 112, "JamMythicPlusMap must be 112 bytes");

struct JamMythicPlusSeason {
    u8 pad00[8];
    u8 body[112];
};
static_assert(sizeof(JamMythicPlusSeason) == 120, "JamMythicPlusSeason must be 120 bytes");
static_assert(offsetof(JamMythicPlusSeason, body) == 8, "body at +8");

struct JamSeasonDebugData {
    u8           pad00[112];
    JamDynString label;
    u8           sub_obj[24];
};
static_assert(sizeof(JamSeasonDebugData) == 152, "JamSeasonDebugData must be 152 bytes");
static_assert(offsetof(JamSeasonDebugData, label) == 112, "label at +112");
static_assert(offsetof(JamSeasonDebugData, sub_obj) == 128, "sub_obj at +128");

struct JamLootItem {
    u8 pad00[16];
    u8 item_instance[120];
};
static_assert(sizeof(JamLootItem) == 136, "JamLootItem must be 136 bytes");
static_assert(offsetof(JamLootItem, item_instance) == 16, "item_instance at +16");

struct ClientBlackMarketItem {
    u8 pad00[8];
    u8 item_instance[168];
};
static_assert(sizeof(ClientBlackMarketItem) == 176, "ClientBlackMarketItem must be 176 bytes");
static_assert(offsetof(ClientBlackMarketItem, item_instance) == 8, "item_instance at +8");

struct ScenarioBlobData {
    u8           pad00[32];
    JamClientVec<void> points;
};
static_assert(sizeof(ScenarioBlobData) == 56, "ScenarioBlobData must be 56 bytes");
static_assert(offsetof(ScenarioBlobData, points) == 32, "points at +32");

struct ScenarioPOIData {
    u64                      id;
    JamClientVec<ScenarioBlobData> blobs;
};
static_assert(sizeof(ScenarioPOIData) == 32, "ScenarioPOIData must be 32 bytes");
static_assert(offsetof(ScenarioPOIData, blobs) == 8, "blobs at +8");

struct JamCliAddOnInfo {
    JamDynString name;
    JamDynString url;
    u8           pad20[8];
};
static_assert(sizeof(JamCliAddOnInfo) == 40, "JamCliAddOnInfo must be 40 bytes");
static_assert(offsetof(JamCliAddOnInfo, url) == 16, "url at +16");

// Complex SMSG packet layouts (exact offsets verified against IDA stack frame)
struct JamPkt9581 {
    u8                                  header[48];
    JamClientVec<void>                        virtual_realms;
    u8                                  pad48[16];
    u8                                  realm_sub[24];
    JamClientVec<JamAvailableCharTemplateSet> template_sets;
    u8                                  tail[64];
};
static_assert(offsetof(JamPkt9581, virtual_realms) == 48, "virtual_realms at +48");
static_assert(offsetof(JamPkt9581, realm_sub) == 88, "realm_sub at +88");
static_assert(offsetof(JamPkt9581, template_sets) == 112, "template_sets at +112");

struct JamPkt9592 {
    u8           header[56];
    JamClientVec<void> phases;
    u8           pad50[272];
    u8           list_a[48];
    u8           list_b[48];
    u8           list_c[48];
    u8           tail[64];
};
static_assert(offsetof(JamPkt9592, phases) == 56, "phases at +56");
static_assert(offsetof(JamPkt9592, list_a) == 352, "list_a at +352");
static_assert(offsetof(JamPkt9592, list_b) == 400, "list_b at +400");
static_assert(offsetof(JamPkt9592, list_c) == 448, "list_c at +448");

struct JamPkt9601 {
    u8                   header[72];
    JamClientVec<JamTradeItem> items;
    u8                   tail[64];
};
static_assert(offsetof(JamPkt9601, items) == 72, "items at +72");

struct JamPkt9603 {
    u8                             header[40];
    JamClientVec<JamClientCharListEntry> characters;
    u8                             pad40[24];
    JamClientVec<void>                   race_unlocks;
    JamClientVec<void>                   unlocked_appearances;
    u8                             tail[64];
};
static_assert(offsetof(JamPkt9603, characters) == 40, "characters at +40");
static_assert(offsetof(JamPkt9603, race_unlocks) == 88, "race_unlocks at +88");
static_assert(offsetof(JamPkt9603, unlocked_appearances) == 112, "unlocked_appearances at +112");

struct JamPktThreeVecs40 {
    u8           header[40];
    JamClientVec<void> v0;
    JamClientVec<void> v1;
    JamClientVec<void> v2;
    u8           tail[64];
};
static_assert(offsetof(JamPktThreeVecs40, v0) == 40, "v0 at +40");
static_assert(offsetof(JamPktThreeVecs40, v1) == 64, "v1 at +64");
static_assert(offsetof(JamPktThreeVecs40, v2) == 88, "v2 at +88");

struct JamPktTwoVecs40 {
    u8           header[40];
    JamClientVec<void> v0;
    JamClientVec<void> v1;
    u8           tail[64];
};
static_assert(offsetof(JamPktTwoVecs40, v0) == 40, "v0 at +40");
static_assert(offsetof(JamPktTwoVecs40, v1) == 64, "v1 at +64");

struct JamPkt9653 {
    u8                       header[56];
    JamClientVec<JamCliVendorItem> items;
    u8                       tail[64];
};
static_assert(offsetof(JamPkt9653, items) == 56, "items at +56");

struct JamPkt9680 {
    u8                         header[40];
    JamClientVec<JamTalentGroupInfo> groups;
    u8                         tail[64];
};
static_assert(offsetof(JamPkt9680, groups) == 40, "groups at +40");

struct JamPkt9710 {
    u8                            header[80];
    JamClientVec<JamCliPartyPlayerInfo> players;
    u8                            tail[64];
};
static_assert(offsetof(JamPkt9710, players) == 80, "players at +80");

struct JamPkt9733 {
    u8                          header[32];
    JamClientVec<JamMythicPlusMap>    maps;
    JamClientVec<JamMythicPlusSeason> seasons;
    JamClientVec<void>                rewards;
    u8                          tail[64];
};
static_assert(offsetof(JamPkt9733, maps) == 32, "maps at +32");
static_assert(offsetof(JamPkt9733, seasons) == 56, "seasons at +56");
static_assert(offsetof(JamPkt9733, rewards) == 80, "rewards at +80");

struct JamPkt9737 {
    u8                         header[296];
    JamClientVec<JamSeasonDebugData> entries;
    u8                         tail[64];
};
static_assert(offsetof(JamPkt9737, entries) == 296, "entries at +296");

struct JamPkt9741 {
    u8                  header[80];
    JamClientVec<JamLootItem> items;
    JamClientVec<void>        currencies;
    u8                  tail[64];
};
static_assert(offsetof(JamPkt9741, items) == 80, "items at +80");
static_assert(offsetof(JamPkt9741, currencies) == 104, "currencies at +104");

struct JamPkt9760 {
    u8                            header[40];
    JamClientVec<ClientBlackMarketItem> items;
    u8                            tail[64];
};
static_assert(offsetof(JamPkt9760, items) == 40, "items at +40");

struct JamPkt9764 {
    u8           header[64];
    u8           sub_a[24];
    JamClientVec<void> bonus_objectives;
    JamClientVec<void> picked_steps;
    u8           sub_b[32];
    u8           tail[64];
};
static_assert(offsetof(JamPkt9764, sub_a) == 64, "sub_a at +64");
static_assert(offsetof(JamPkt9764, bonus_objectives) == 88, "bonus_objectives at +88");
static_assert(offsetof(JamPkt9764, picked_steps) == 112, "picked_steps at +112");
static_assert(offsetof(JamPkt9764, sub_b) == 136, "sub_b at +136");

struct JamPkt9772 {
    u8                      header[32];
    JamClientVec<ScenarioPOIData> pois;
    u8                      tail[64];
};
static_assert(offsetof(JamPkt9772, pois) == 32, "pois at +32");

struct JamPkt9774 {
    u8           header[32];
    JamDynString text;
    u8           tail[64];
};
static_assert(offsetof(JamPkt9774, text) == 32, "text at +32");

struct JamPkt9786 {
    u8                      header[56];
    JamClientVec<JamCliAddOnInfo> addons;
    u8                      tail[64];
};
static_assert(offsetof(JamPkt9786, addons) == 56, "addons at +56");

} // namespace wow
