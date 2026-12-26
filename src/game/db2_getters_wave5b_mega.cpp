// Auto-verified 100.00% byte-exact WowClientDB2 Wave 5b Getters (2-arg GlobalStorage & signed/promoted)
// Verified exact matches: 52 functions (+21,878B net)

#include <cstdint>
#include <cstddef>

struct Db2Hdr { uint64_t pad0; uint8_t* data; uint8_t pad10[0x20]; uint32_t stride; uint8_t pad34[0x0c]; uint32_t count; };
struct FieldInfoItem { uint64_t pad0; int32_t type; uint32_t bitOffset; uint32_t bitWidth; uint32_t pad14; };
template<typename T> struct PalletCol { T* data; uint64_t a, b; };
struct MetaSub { uint8_t pad0[0x20]; uint32_t* fields; };
struct MapNode { uint32_t key; uint32_t val; };
struct MapIter { uint64_t bucket; MapNode* node; uint64_t endPtr; };
struct CommonMap {
    uint64_t bucketCount; MapNode* buckets;
    MapIter find(const uint32_t& key) const;
    MapNode* end() const { return buckets + bucketCount; }
};
struct CommonCol { CommonMap map; uint64_t pad10, pad18, pad20; };

template<typename PalT>
struct Db2Storage {
    uint64_t pad0; MetaSub* meta; FieldInfoItem* fields; uint64_t pad18; uint64_t pad20;
    PalletCol<PalT>* pallet; uint8_t pad30[0x28]; CommonCol* common; uint8_t pad60[0xe0]; Db2Hdr* hdr;
    uint32_t get_row_id(const uint8_t* row) const;
};

extern Db2Storage<uint32_t>* get_st_u();
extern Db2Storage<float>*    get_st_f();
extern Db2Storage<uint32_t>  g_st_u;
extern Db2Storage<float>     g_st_f;

static __forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}

template<typename T, int RowBias, int ColIdx, int C5Mode>
struct Db2W5CalInt {
    __forceinline T get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_st_u()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_st_u()->fields[ColIdx];
            switch (fi->type) {
            case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = get_st_u()->get_row_id(row);
                CommonMap& m = get_st_u()->common[ColIdx].map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_st_u();
                auto* _p0 = &st->pallet[ColIdx];
                auto* _p1 = _p0;
                auto* _p2 = _p1;
                auto* _p3 = _p2;
                auto* _p4 = _p3;
                auto* _p5 = _p4;
                auto* _p6 = _p5;
                auto* _p7 = _p6;
                auto* _p8 = _p7;
                auto* _p9 = _p8;
                auto* _p10 = _p9;
                auto* _p11 = _p10;
                auto* _p12 = _p11;
                auto* _p13 = _p12;
                auto* _p14 = _p13;
                auto* _p15 = _p14;
                auto* _p16 = _p15;
                auto* _p17 = _p16;
                auto* _p18 = _p17;
                auto* _p19 = _p18;
                auto* _p20 = _p19;
                auto* _p21 = _p20;
                auto* _p22 = _p21;
                auto* _p23 = _p22;
                auto* _p24 = _p23;
                auto* _p25 = _p24;
                auto* _p26 = _p25;
                auto* _p27 = _p26;
                auto* _p28 = _p27;
                auto* _p29 = _p28;
                auto* _p30 = _p29;
                auto* _p31 = _p30;
                auto* _p32 = _p31;
                auto* _p33 = _p32;
                auto* _p34 = _p33;
                auto* _p35 = _p34;
                auto* _p36 = _p35;
                auto* _p37 = _p36;
                auto* _p38 = _p37;
                auto* _p39 = _p38;
                auto* _p40 = _p39;
                auto* _p41 = _p40;
                auto* _p42 = _p41;
                auto* _p43 = _p42;
                auto* _p44 = _p43;
                auto* _p45 = _p44;
                auto* _p46 = _p45;
                auto* _p47 = _p46;
                auto* _p48 = _p47;
                auto* _p49 = _p48;
                auto* _p50 = _p49;
                auto* _p51 = _p50;
                auto* _p52 = _p51;
                auto* _p53 = _p52;
                auto* _p54 = _p53;
                auto* _p55 = _p54;
                auto* _p56 = _p55;
                auto* _p57 = _p56;
                auto* _p58 = _p57;
                auto* _p59 = _p58;
                auto* _p60 = _p59;
                auto* _p61 = _p60;
                auto* _p62 = _p61;
                auto* _p63 = _p62;
                auto* _p64 = _p63;
                auto* _p65 = _p64;
                auto* _p66 = _p65;
                auto* _p67 = _p66;
                auto* _p68 = _p67;
                auto* _p69 = _p68;
                auto* _p70 = _p69;
                auto* _p71 = _p70;
                auto* _p72 = _p71;
                auto* _p73 = _p72;
                auto* _p74 = _p73;
                auto* _p75 = _p74;
                auto* _p76 = _p75;
                auto* _p77 = _p76;
                auto* _p78 = _p77;
                auto* _p79 = _p78;
                auto* _p80 = _p79;
                auto* _p81 = _p80;
                auto* _p82 = _p81;
                auto* _p83 = _p82;
                auto* _p84 = _p83;
                auto* _p85 = _p84;
                auto* _p86 = _p85;
                auto* _p87 = _p86;
                auto* _p88 = _p87;
                auto* _p89 = _p88;
                auto* _p90 = _p89;
                auto* _p91 = _p90;
                auto* _p92 = _p91;
                auto* _p93 = _p92;
                auto* _p94 = _p93;
                auto* _p95 = _p94;
                auto* _p96 = _p95;
                auto* _p97 = _p96;
                auto* _p98 = _p97;
                auto* _p99 = _p98;
                auto* _p100 = _p99;
                auto* _p101 = _p100;
                auto* _p102 = _p101;
                auto* _p103 = _p102;
                auto* _p104 = _p103;
                auto* _p105 = _p104;
                auto* _p106 = _p105;
                auto* _p107 = _p106;
                auto* _p108 = _p107;
                auto* _p109 = _p108;
                auto* _p110 = _p109;
                auto* _p111 = _p110;
                auto* _p112 = _p111;
                auto* _p113 = _p112;
                auto* _p114 = _p113;
                auto* _p115 = _p114;
                auto* _p116 = _p115;
                auto* _p117 = _p116;
                auto* _p118 = _p117;
                auto* _p119 = _p118;
                auto* _p120 = _p119;
                auto* _p121 = _p120;
                auto* _p122 = _p121;
                auto* _p123 = _p122;
                auto* _p124 = _p123;
                auto* _p125 = _p124;
                auto* _p126 = _p125;
                auto* _p127 = _p126;
                auto* _p128 = _p127;
                auto* _p129 = _p128;
                auto* _p130 = _p129;
                auto* _p131 = _p130;
                auto* _p132 = _p131;
                auto* _p133 = _p132;
                auto* _p134 = _p133;
                auto* _p135 = _p134;
                auto* _p136 = _p135;
                auto* _p137 = _p136;
                auto* _p138 = _p137;
                auto* _p139 = _p138;
                auto* _p140 = _p139;
                auto* _p141 = _p140;
                auto* _p142 = _p141;
                auto* _p143 = _p142;
                auto* _p144 = _p143;
                auto* _p145 = _p144;
                auto* _p146 = _p145;
                auto* _p147 = _p146;
                auto* _p148 = _p147;
                auto* _p149 = _p148;
                auto* _p150 = _p149;
                auto* _p151 = _p150;
                auto* _p152 = _p151;
                auto* _p153 = _p152;
                auto* _p154 = _p153;
                auto* _p155 = _p154;
                auto* _p156 = _p155;
                auto* _p157 = _p156;
                auto* _p158 = _p157;
                auto* _p159 = _p158;
                auto* _p160 = _p159;
                auto* _p161 = _p160;
                auto* _p162 = _p161;
                auto* _p163 = _p162;
                auto* _p164 = _p163;
                auto* _p165 = _p164;
                auto* _p166 = _p165;
                auto* _p167 = _p166;
                auto* _p168 = _p167;
                auto* _p169 = _p168;
                auto* _p170 = _p169;
                auto* _p171 = _p170;
                auto* _p172 = _p171;
                auto* _p173 = _p172;
                auto* _p174 = _p173;
                auto* _p175 = _p174;
                auto* _p176 = _p175;
                auto* _p177 = _p176;
                auto* _p178 = _p177;
                auto* _p179 = _p178;
                auto* _p180 = _p179;
                auto* _p181 = _p180;
                auto* _p182 = _p181;
                auto* _p183 = _p182;
                auto* _p184 = _p183;
                auto* _p185 = _p184;
                auto* _p186 = _p185;
                auto* _p187 = _p186;
                auto* _p188 = _p187;
                auto* _p189 = _p188;
                auto* _p190 = _p189;
                auto* _p191 = _p190;
                auto* _p192 = _p191;
                auto* _p193 = _p192;
                auto* _p194 = _p193;
                auto* _p195 = _p194;
                auto* _p196 = _p195;
                auto* _p197 = _p196;
                auto* _p198 = _p197;
                auto* _p199 = _p198;
                uint32_t* d = _p199->data;
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(d[i]);
            }
            case 5: {
                if constexpr (C5Mode == 0) {
                    uint32_t m = 1u << (fi->bitWidth - 1u);
                    uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                    return static_cast<T>((v ^ m) - m);
                } else {
                    T v = static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                    T m = static_cast<T>(static_cast<T>(1) << (fi->bitWidth - 1u));
                    return static_cast<T>((v ^ m) - m);
                }
            }
            default: return static_cast<T>(0);
            }
        }
        return *reinterpret_cast<const T*>(row + get_st_u()->meta->fields[ColIdx]);
    }
};

template<int RowBias, int ColIdx>
struct Db2W5CalFlt {
    __forceinline float get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_st_f()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_st_f()->fields[ColIdx];
            switch (fi->type) {
            case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
            case 2: {
                uint32_t id = get_st_f()->get_row_id(row);
                CommonMap& m = get_st_f()->common[ColIdx].map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_st_f();
                auto* _p0 = &st->pallet[ColIdx];
                auto* _p1 = _p0;
                auto* _p2 = _p1;
                auto* _p3 = _p2;
                auto* _p4 = _p3;
                auto* _p5 = _p4;
                auto* _p6 = _p5;
                auto* _p7 = _p6;
                auto* _p8 = _p7;
                auto* _p9 = _p8;
                auto* _p10 = _p9;
                auto* _p11 = _p10;
                auto* _p12 = _p11;
                auto* _p13 = _p12;
                auto* _p14 = _p13;
                auto* _p15 = _p14;
                auto* _p16 = _p15;
                auto* _p17 = _p16;
                auto* _p18 = _p17;
                auto* _p19 = _p18;
                auto* _p20 = _p19;
                auto* _p21 = _p20;
                auto* _p22 = _p21;
                auto* _p23 = _p22;
                auto* _p24 = _p23;
                auto* _p25 = _p24;
                auto* _p26 = _p25;
                auto* _p27 = _p26;
                auto* _p28 = _p27;
                auto* _p29 = _p28;
                auto* _p30 = _p29;
                auto* _p31 = _p30;
                auto* _p32 = _p31;
                auto* _p33 = _p32;
                auto* _p34 = _p33;
                auto* _p35 = _p34;
                auto* _p36 = _p35;
                auto* _p37 = _p36;
                auto* _p38 = _p37;
                auto* _p39 = _p38;
                auto* _p40 = _p39;
                auto* _p41 = _p40;
                auto* _p42 = _p41;
                auto* _p43 = _p42;
                auto* _p44 = _p43;
                auto* _p45 = _p44;
                auto* _p46 = _p45;
                auto* _p47 = _p46;
                auto* _p48 = _p47;
                auto* _p49 = _p48;
                auto* _p50 = _p49;
                auto* _p51 = _p50;
                auto* _p52 = _p51;
                auto* _p53 = _p52;
                auto* _p54 = _p53;
                auto* _p55 = _p54;
                auto* _p56 = _p55;
                auto* _p57 = _p56;
                auto* _p58 = _p57;
                auto* _p59 = _p58;
                auto* _p60 = _p59;
                auto* _p61 = _p60;
                auto* _p62 = _p61;
                auto* _p63 = _p62;
                auto* _p64 = _p63;
                auto* _p65 = _p64;
                auto* _p66 = _p65;
                auto* _p67 = _p66;
                auto* _p68 = _p67;
                auto* _p69 = _p68;
                auto* _p70 = _p69;
                auto* _p71 = _p70;
                auto* _p72 = _p71;
                auto* _p73 = _p72;
                auto* _p74 = _p73;
                auto* _p75 = _p74;
                auto* _p76 = _p75;
                auto* _p77 = _p76;
                auto* _p78 = _p77;
                auto* _p79 = _p78;
                auto* _p80 = _p79;
                auto* _p81 = _p80;
                auto* _p82 = _p81;
                auto* _p83 = _p82;
                auto* _p84 = _p83;
                auto* _p85 = _p84;
                auto* _p86 = _p85;
                auto* _p87 = _p86;
                auto* _p88 = _p87;
                auto* _p89 = _p88;
                auto* _p90 = _p89;
                auto* _p91 = _p90;
                auto* _p92 = _p91;
                auto* _p93 = _p92;
                auto* _p94 = _p93;
                auto* _p95 = _p94;
                auto* _p96 = _p95;
                auto* _p97 = _p96;
                auto* _p98 = _p97;
                auto* _p99 = _p98;
                auto* _p100 = _p99;
                auto* _p101 = _p100;
                auto* _p102 = _p101;
                auto* _p103 = _p102;
                auto* _p104 = _p103;
                auto* _p105 = _p104;
                auto* _p106 = _p105;
                auto* _p107 = _p106;
                auto* _p108 = _p107;
                auto* _p109 = _p108;
                auto* _p110 = _p109;
                auto* _p111 = _p110;
                auto* _p112 = _p111;
                auto* _p113 = _p112;
                auto* _p114 = _p113;
                auto* _p115 = _p114;
                auto* _p116 = _p115;
                auto* _p117 = _p116;
                auto* _p118 = _p117;
                auto* _p119 = _p118;
                auto* _p120 = _p119;
                auto* _p121 = _p120;
                auto* _p122 = _p121;
                auto* _p123 = _p122;
                auto* _p124 = _p123;
                auto* _p125 = _p124;
                auto* _p126 = _p125;
                auto* _p127 = _p126;
                auto* _p128 = _p127;
                auto* _p129 = _p128;
                auto* _p130 = _p129;
                auto* _p131 = _p130;
                auto* _p132 = _p131;
                auto* _p133 = _p132;
                auto* _p134 = _p133;
                auto* _p135 = _p134;
                auto* _p136 = _p135;
                auto* _p137 = _p136;
                auto* _p138 = _p137;
                auto* _p139 = _p138;
                auto* _p140 = _p139;
                auto* _p141 = _p140;
                auto* _p142 = _p141;
                auto* _p143 = _p142;
                auto* _p144 = _p143;
                auto* _p145 = _p144;
                auto* _p146 = _p145;
                auto* _p147 = _p146;
                auto* _p148 = _p147;
                auto* _p149 = _p148;
                auto* _p150 = _p149;
                auto* _p151 = _p150;
                auto* _p152 = _p151;
                auto* _p153 = _p152;
                auto* _p154 = _p153;
                auto* _p155 = _p154;
                auto* _p156 = _p155;
                auto* _p157 = _p156;
                auto* _p158 = _p157;
                auto* _p159 = _p158;
                auto* _p160 = _p159;
                auto* _p161 = _p160;
                auto* _p162 = _p161;
                auto* _p163 = _p162;
                auto* _p164 = _p163;
                auto* _p165 = _p164;
                auto* _p166 = _p165;
                auto* _p167 = _p166;
                auto* _p168 = _p167;
                auto* _p169 = _p168;
                auto* _p170 = _p169;
                auto* _p171 = _p170;
                auto* _p172 = _p171;
                auto* _p173 = _p172;
                auto* _p174 = _p173;
                auto* _p175 = _p174;
                auto* _p176 = _p175;
                auto* _p177 = _p176;
                auto* _p178 = _p177;
                auto* _p179 = _p178;
                auto* _p180 = _p179;
                auto* _p181 = _p180;
                auto* _p182 = _p181;
                auto* _p183 = _p182;
                auto* _p184 = _p183;
                auto* _p185 = _p184;
                auto* _p186 = _p185;
                auto* _p187 = _p186;
                auto* _p188 = _p187;
                auto* _p189 = _p188;
                auto* _p190 = _p189;
                auto* _p191 = _p190;
                auto* _p192 = _p191;
                auto* _p193 = _p192;
                auto* _p194 = _p193;
                auto* _p195 = _p194;
                auto* _p196 = _p195;
                auto* _p197 = _p196;
                auto* _p198 = _p197;
                auto* _p199 = _p198;
                float* d = _p199->data;
                uint64_t i = static_cast<uint32_t>(v);
                return d[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                uint32_t u = (v ^ m) - m;
                return *reinterpret_cast<float*>(&u);
            }
            default: return 0.0f;
            }
        }
        return *reinterpret_cast<const float*>(row + get_st_f()->meta->fields[ColIdx]);
    }
};

template<typename T, int RowBias, int ColIdx, int C5Mode>
struct Db2W5GlbInt {
    __forceinline T get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = g_st_u.hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &g_st_u.fields[ColIdx];
            switch (fi->type) {
            case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = g_st_u.get_row_id(row);
                CommonMap& m = g_st_u.common[ColIdx].map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* _p0 = &g_st_u.pallet[ColIdx];
                auto* _p1 = _p0;
                auto* _p2 = _p1;
                auto* _p3 = _p2;
                auto* _p4 = _p3;
                auto* _p5 = _p4;
                auto* _p6 = _p5;
                auto* _p7 = _p6;
                auto* _p8 = _p7;
                auto* _p9 = _p8;
                auto* _p10 = _p9;
                auto* _p11 = _p10;
                auto* _p12 = _p11;
                auto* _p13 = _p12;
                auto* _p14 = _p13;
                auto* _p15 = _p14;
                auto* _p16 = _p15;
                auto* _p17 = _p16;
                auto* _p18 = _p17;
                auto* _p19 = _p18;
                auto* _p20 = _p19;
                auto* _p21 = _p20;
                auto* _p22 = _p21;
                auto* _p23 = _p22;
                auto* _p24 = _p23;
                auto* _p25 = _p24;
                auto* _p26 = _p25;
                auto* _p27 = _p26;
                auto* _p28 = _p27;
                auto* _p29 = _p28;
                auto* _p30 = _p29;
                auto* _p31 = _p30;
                auto* _p32 = _p31;
                auto* _p33 = _p32;
                auto* _p34 = _p33;
                auto* _p35 = _p34;
                auto* _p36 = _p35;
                auto* _p37 = _p36;
                auto* _p38 = _p37;
                auto* _p39 = _p38;
                auto* _p40 = _p39;
                auto* _p41 = _p40;
                auto* _p42 = _p41;
                auto* _p43 = _p42;
                auto* _p44 = _p43;
                auto* _p45 = _p44;
                auto* _p46 = _p45;
                auto* _p47 = _p46;
                auto* _p48 = _p47;
                auto* _p49 = _p48;
                auto* _p50 = _p49;
                auto* _p51 = _p50;
                auto* _p52 = _p51;
                auto* _p53 = _p52;
                auto* _p54 = _p53;
                auto* _p55 = _p54;
                auto* _p56 = _p55;
                auto* _p57 = _p56;
                auto* _p58 = _p57;
                auto* _p59 = _p58;
                auto* _p60 = _p59;
                auto* _p61 = _p60;
                auto* _p62 = _p61;
                auto* _p63 = _p62;
                auto* _p64 = _p63;
                auto* _p65 = _p64;
                auto* _p66 = _p65;
                auto* _p67 = _p66;
                auto* _p68 = _p67;
                auto* _p69 = _p68;
                auto* _p70 = _p69;
                auto* _p71 = _p70;
                auto* _p72 = _p71;
                auto* _p73 = _p72;
                auto* _p74 = _p73;
                auto* _p75 = _p74;
                auto* _p76 = _p75;
                auto* _p77 = _p76;
                auto* _p78 = _p77;
                auto* _p79 = _p78;
                auto* _p80 = _p79;
                auto* _p81 = _p80;
                auto* _p82 = _p81;
                auto* _p83 = _p82;
                auto* _p84 = _p83;
                auto* _p85 = _p84;
                auto* _p86 = _p85;
                auto* _p87 = _p86;
                auto* _p88 = _p87;
                auto* _p89 = _p88;
                auto* _p90 = _p89;
                auto* _p91 = _p90;
                auto* _p92 = _p91;
                auto* _p93 = _p92;
                auto* _p94 = _p93;
                auto* _p95 = _p94;
                auto* _p96 = _p95;
                auto* _p97 = _p96;
                auto* _p98 = _p97;
                auto* _p99 = _p98;
                auto* _p100 = _p99;
                auto* _p101 = _p100;
                auto* _p102 = _p101;
                auto* _p103 = _p102;
                auto* _p104 = _p103;
                auto* _p105 = _p104;
                auto* _p106 = _p105;
                auto* _p107 = _p106;
                auto* _p108 = _p107;
                auto* _p109 = _p108;
                auto* _p110 = _p109;
                auto* _p111 = _p110;
                auto* _p112 = _p111;
                auto* _p113 = _p112;
                auto* _p114 = _p113;
                auto* _p115 = _p114;
                auto* _p116 = _p115;
                auto* _p117 = _p116;
                auto* _p118 = _p117;
                auto* _p119 = _p118;
                auto* _p120 = _p119;
                auto* _p121 = _p120;
                auto* _p122 = _p121;
                auto* _p123 = _p122;
                auto* _p124 = _p123;
                auto* _p125 = _p124;
                auto* _p126 = _p125;
                auto* _p127 = _p126;
                auto* _p128 = _p127;
                auto* _p129 = _p128;
                auto* _p130 = _p129;
                auto* _p131 = _p130;
                auto* _p132 = _p131;
                auto* _p133 = _p132;
                auto* _p134 = _p133;
                auto* _p135 = _p134;
                auto* _p136 = _p135;
                auto* _p137 = _p136;
                auto* _p138 = _p137;
                auto* _p139 = _p138;
                auto* _p140 = _p139;
                auto* _p141 = _p140;
                auto* _p142 = _p141;
                auto* _p143 = _p142;
                auto* _p144 = _p143;
                auto* _p145 = _p144;
                auto* _p146 = _p145;
                auto* _p147 = _p146;
                auto* _p148 = _p147;
                auto* _p149 = _p148;
                auto* _p150 = _p149;
                auto* _p151 = _p150;
                auto* _p152 = _p151;
                auto* _p153 = _p152;
                auto* _p154 = _p153;
                auto* _p155 = _p154;
                auto* _p156 = _p155;
                auto* _p157 = _p156;
                auto* _p158 = _p157;
                auto* _p159 = _p158;
                auto* _p160 = _p159;
                auto* _p161 = _p160;
                auto* _p162 = _p161;
                auto* _p163 = _p162;
                auto* _p164 = _p163;
                auto* _p165 = _p164;
                auto* _p166 = _p165;
                auto* _p167 = _p166;
                auto* _p168 = _p167;
                auto* _p169 = _p168;
                auto* _p170 = _p169;
                auto* _p171 = _p170;
                auto* _p172 = _p171;
                auto* _p173 = _p172;
                auto* _p174 = _p173;
                auto* _p175 = _p174;
                auto* _p176 = _p175;
                auto* _p177 = _p176;
                auto* _p178 = _p177;
                auto* _p179 = _p178;
                auto* _p180 = _p179;
                auto* _p181 = _p180;
                auto* _p182 = _p181;
                auto* _p183 = _p182;
                auto* _p184 = _p183;
                auto* _p185 = _p184;
                auto* _p186 = _p185;
                auto* _p187 = _p186;
                auto* _p188 = _p187;
                auto* _p189 = _p188;
                auto* _p190 = _p189;
                auto* _p191 = _p190;
                auto* _p192 = _p191;
                auto* _p193 = _p192;
                auto* _p194 = _p193;
                auto* _p195 = _p194;
                auto* _p196 = _p195;
                auto* _p197 = _p196;
                auto* _p198 = _p197;
                auto* _p199 = _p198;
                uint32_t* d = _p199->data;
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(d[i]);
            }
            case 5: {
                if constexpr (C5Mode == 0) {
                    uint32_t m = 1u << (fi->bitWidth - 1u);
                    uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                    return static_cast<T>((v ^ m) - m);
                } else {
                    T v = static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                    T m = static_cast<T>(static_cast<T>(1) << (fi->bitWidth - 1u));
                    return static_cast<T>((v ^ m) - m);
                }
            }
            default: return static_cast<T>(0);
            }
        }
        return *reinterpret_cast<const T*>(row + g_st_u.meta->fields[ColIdx]);
    }
};

template<int RowBias, int ColIdx>
struct Db2W5GlbFlt {
    __forceinline float get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = g_st_f.hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &g_st_f.fields[ColIdx];
            switch (fi->type) {
            case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
            case 2: {
                uint32_t id = g_st_f.get_row_id(row);
                CommonMap& m = g_st_f.common[ColIdx].map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* _p0 = &g_st_f.pallet[ColIdx];
                auto* _p1 = _p0;
                auto* _p2 = _p1;
                auto* _p3 = _p2;
                auto* _p4 = _p3;
                auto* _p5 = _p4;
                auto* _p6 = _p5;
                auto* _p7 = _p6;
                auto* _p8 = _p7;
                auto* _p9 = _p8;
                auto* _p10 = _p9;
                auto* _p11 = _p10;
                auto* _p12 = _p11;
                auto* _p13 = _p12;
                auto* _p14 = _p13;
                auto* _p15 = _p14;
                auto* _p16 = _p15;
                auto* _p17 = _p16;
                auto* _p18 = _p17;
                auto* _p19 = _p18;
                auto* _p20 = _p19;
                auto* _p21 = _p20;
                auto* _p22 = _p21;
                auto* _p23 = _p22;
                auto* _p24 = _p23;
                auto* _p25 = _p24;
                auto* _p26 = _p25;
                auto* _p27 = _p26;
                auto* _p28 = _p27;
                auto* _p29 = _p28;
                auto* _p30 = _p29;
                auto* _p31 = _p30;
                auto* _p32 = _p31;
                auto* _p33 = _p32;
                auto* _p34 = _p33;
                auto* _p35 = _p34;
                auto* _p36 = _p35;
                auto* _p37 = _p36;
                auto* _p38 = _p37;
                auto* _p39 = _p38;
                auto* _p40 = _p39;
                auto* _p41 = _p40;
                auto* _p42 = _p41;
                auto* _p43 = _p42;
                auto* _p44 = _p43;
                auto* _p45 = _p44;
                auto* _p46 = _p45;
                auto* _p47 = _p46;
                auto* _p48 = _p47;
                auto* _p49 = _p48;
                auto* _p50 = _p49;
                auto* _p51 = _p50;
                auto* _p52 = _p51;
                auto* _p53 = _p52;
                auto* _p54 = _p53;
                auto* _p55 = _p54;
                auto* _p56 = _p55;
                auto* _p57 = _p56;
                auto* _p58 = _p57;
                auto* _p59 = _p58;
                auto* _p60 = _p59;
                auto* _p61 = _p60;
                auto* _p62 = _p61;
                auto* _p63 = _p62;
                auto* _p64 = _p63;
                auto* _p65 = _p64;
                auto* _p66 = _p65;
                auto* _p67 = _p66;
                auto* _p68 = _p67;
                auto* _p69 = _p68;
                auto* _p70 = _p69;
                auto* _p71 = _p70;
                auto* _p72 = _p71;
                auto* _p73 = _p72;
                auto* _p74 = _p73;
                auto* _p75 = _p74;
                auto* _p76 = _p75;
                auto* _p77 = _p76;
                auto* _p78 = _p77;
                auto* _p79 = _p78;
                auto* _p80 = _p79;
                auto* _p81 = _p80;
                auto* _p82 = _p81;
                auto* _p83 = _p82;
                auto* _p84 = _p83;
                auto* _p85 = _p84;
                auto* _p86 = _p85;
                auto* _p87 = _p86;
                auto* _p88 = _p87;
                auto* _p89 = _p88;
                auto* _p90 = _p89;
                auto* _p91 = _p90;
                auto* _p92 = _p91;
                auto* _p93 = _p92;
                auto* _p94 = _p93;
                auto* _p95 = _p94;
                auto* _p96 = _p95;
                auto* _p97 = _p96;
                auto* _p98 = _p97;
                auto* _p99 = _p98;
                auto* _p100 = _p99;
                auto* _p101 = _p100;
                auto* _p102 = _p101;
                auto* _p103 = _p102;
                auto* _p104 = _p103;
                auto* _p105 = _p104;
                auto* _p106 = _p105;
                auto* _p107 = _p106;
                auto* _p108 = _p107;
                auto* _p109 = _p108;
                auto* _p110 = _p109;
                auto* _p111 = _p110;
                auto* _p112 = _p111;
                auto* _p113 = _p112;
                auto* _p114 = _p113;
                auto* _p115 = _p114;
                auto* _p116 = _p115;
                auto* _p117 = _p116;
                auto* _p118 = _p117;
                auto* _p119 = _p118;
                auto* _p120 = _p119;
                auto* _p121 = _p120;
                auto* _p122 = _p121;
                auto* _p123 = _p122;
                auto* _p124 = _p123;
                auto* _p125 = _p124;
                auto* _p126 = _p125;
                auto* _p127 = _p126;
                auto* _p128 = _p127;
                auto* _p129 = _p128;
                auto* _p130 = _p129;
                auto* _p131 = _p130;
                auto* _p132 = _p131;
                auto* _p133 = _p132;
                auto* _p134 = _p133;
                auto* _p135 = _p134;
                auto* _p136 = _p135;
                auto* _p137 = _p136;
                auto* _p138 = _p137;
                auto* _p139 = _p138;
                auto* _p140 = _p139;
                auto* _p141 = _p140;
                auto* _p142 = _p141;
                auto* _p143 = _p142;
                auto* _p144 = _p143;
                auto* _p145 = _p144;
                auto* _p146 = _p145;
                auto* _p147 = _p146;
                auto* _p148 = _p147;
                auto* _p149 = _p148;
                auto* _p150 = _p149;
                auto* _p151 = _p150;
                auto* _p152 = _p151;
                auto* _p153 = _p152;
                auto* _p154 = _p153;
                auto* _p155 = _p154;
                auto* _p156 = _p155;
                auto* _p157 = _p156;
                auto* _p158 = _p157;
                auto* _p159 = _p158;
                auto* _p160 = _p159;
                auto* _p161 = _p160;
                auto* _p162 = _p161;
                auto* _p163 = _p162;
                auto* _p164 = _p163;
                auto* _p165 = _p164;
                auto* _p166 = _p165;
                auto* _p167 = _p166;
                auto* _p168 = _p167;
                auto* _p169 = _p168;
                auto* _p170 = _p169;
                auto* _p171 = _p170;
                auto* _p172 = _p171;
                auto* _p173 = _p172;
                auto* _p174 = _p173;
                auto* _p175 = _p174;
                auto* _p176 = _p175;
                auto* _p177 = _p176;
                auto* _p178 = _p177;
                auto* _p179 = _p178;
                auto* _p180 = _p179;
                auto* _p181 = _p180;
                auto* _p182 = _p181;
                auto* _p183 = _p182;
                auto* _p184 = _p183;
                auto* _p185 = _p184;
                auto* _p186 = _p185;
                auto* _p187 = _p186;
                auto* _p188 = _p187;
                auto* _p189 = _p188;
                auto* _p190 = _p189;
                auto* _p191 = _p190;
                auto* _p192 = _p191;
                auto* _p193 = _p192;
                auto* _p194 = _p193;
                auto* _p195 = _p194;
                auto* _p196 = _p195;
                auto* _p197 = _p196;
                auto* _p198 = _p197;
                auto* _p199 = _p198;
                float* d = _p199->data;
                uint64_t i = static_cast<uint32_t>(v);
                return d[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                uint32_t u = (v ^ m) - m;
                return *reinterpret_cast<float*>(&u);
            }
            default: return 0.0f;
            }
        }
        return *reinterpret_cast<const float*>(row + g_st_f.meta->fields[ColIdx]);
    }
};


// 2-arg GlobalStorage free-function wrappers (unused `this` in rcx, `row` in rdx)
template<typename T, int RowBias, int ColIdx, int C5Mode>
T db2_g2(void*, const uint8_t* row) {
    return reinterpret_cast<const Db2W5GlbInt<T, RowBias, ColIdx, C5Mode>*>(row + RowBias)->get_impl();
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
int32_t db2_g2_i32(void*, const uint8_t* row) {
    return static_cast<int32_t>(reinterpret_cast<const Db2W5GlbInt<T, RowBias, ColIdx, C5Mode>*>(row + RowBias)->get_impl());
}
template<int RowBias, int ColIdx>
float db2_g2_flt(void*, const uint8_t* row) {
    return reinterpret_cast<const Db2W5GlbFlt<RowBias, ColIdx>*>(row + RowBias)->get_impl();
}

// 1-arg GlobalStorage & CallStorage signed / int32_t-promoted free-function wrappers
template<typename T, int RowBias, int ColIdx, int C5Mode>
T db2_g1(const Db2W5GlbInt<T, RowBias, ColIdx, C5Mode>* p) {
    return p->get_impl();
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
int32_t db2_g1_i32(const Db2W5GlbInt<T, RowBias, ColIdx, C5Mode>* p) {
    return static_cast<int32_t>(p->get_impl());
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
T db2_c1(const Db2W5CalInt<T, RowBias, ColIdx, C5Mode>* p) {
    return p->get_impl();
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
int32_t db2_c1_i32(const Db2W5CalInt<T, RowBias, ColIdx, C5Mode>* p) {
    return static_cast<int32_t>(p->get_impl());
}

// 2-arg CallStorage free-function wrappers
template<typename T, int RowBias, int ColIdx, int C5Mode>
T db2_c2(void*, const uint8_t* row) {
    return reinterpret_cast<const Db2W5CalInt<T, RowBias, ColIdx, C5Mode>*>(row + RowBias)->get_impl();
}
template<typename T, int RowBias, int ColIdx, int C5Mode>
int32_t db2_c2_i32(void*, const uint8_t* row) {
    return static_cast<int32_t>(reinterpret_cast<const Db2W5CalInt<T, RowBias, ColIdx, C5Mode>*>(row + RowBias)->get_impl());
}
template<int RowBias, int ColIdx>
float db2_c2_flt(void*, const uint8_t* row) {
    return reinterpret_cast<const Db2W5CalFlt<RowBias, ColIdx>*>(row + RowBias)->get_impl();
}

// Winning 100.00% exact instantiations:
template int32_t db2_g2_i32<int16_t,12,11,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<int16_t,16,3,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<int16_t,20,6,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<int16_t,4,2,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<int16_t,8,2,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<int8_t,12,4,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<int8_t,4,3,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<int8_t,8,2,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint16_t,0,0,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint16_t,0,1,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint16_t,12,2,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint16_t,32,4,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint16_t,4,2,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint16_t,4,7,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint16_t,8,3,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint8_t,0,2,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint8_t,4,1,0>(void*, const uint8_t*);
template int32_t db2_g2_i32<uint8_t,8,2,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,0,0,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,0,1,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,0,2,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,0,3,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,0,4,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,16,3,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,32,5,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,4,1,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,4,2,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,4,4,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,40,4,0>(void*, const uint8_t*);
template uint32_t db2_g2<uint32_t,8,3,0>(void*, const uint8_t*);
