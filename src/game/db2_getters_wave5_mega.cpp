// Auto-verified 100.00% byte-exact WowClientDB2 Wave 5 (Full ColIdx 0..70 EDX Alias-Chain, MSVC 14.28).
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

float    w5_cflt_0_8(const Db2W5CalFlt<0x0, 8>* r) { return r->get_impl(); }
float    w5_cflt_0_9(const Db2W5CalFlt<0x0, 9>* r) { return r->get_impl(); }
float    w5_cflt_0_10(const Db2W5CalFlt<0x0, 10>* r) { return r->get_impl(); }
float    w5_cflt_0_11(const Db2W5CalFlt<0x0, 11>* r) { return r->get_impl(); }
float    w5_cflt_0_12(const Db2W5CalFlt<0x0, 12>* r) { return r->get_impl(); }
float    w5_cflt_0_13(const Db2W5CalFlt<0x0, 13>* r) { return r->get_impl(); }
float    w5_cflt_0_14(const Db2W5CalFlt<0x0, 14>* r) { return r->get_impl(); }
float    w5_cflt_0_15(const Db2W5CalFlt<0x0, 15>* r) { return r->get_impl(); }
float    w5_cflt_0_16(const Db2W5CalFlt<0x0, 16>* r) { return r->get_impl(); }
float    w5_cflt_0_17(const Db2W5CalFlt<0x0, 17>* r) { return r->get_impl(); }
float    w5_cflt_0_18(const Db2W5CalFlt<0x0, 18>* r) { return r->get_impl(); }
float    w5_cflt_0_19(const Db2W5CalFlt<0x0, 19>* r) { return r->get_impl(); }
float    w5_cflt_0_20(const Db2W5CalFlt<0x0, 20>* r) { return r->get_impl(); }
float    w5_cflt_0_21(const Db2W5CalFlt<0x0, 21>* r) { return r->get_impl(); }
float    w5_cflt_0_22(const Db2W5CalFlt<0x0, 22>* r) { return r->get_impl(); }
float    w5_cflt_0_23(const Db2W5CalFlt<0x0, 23>* r) { return r->get_impl(); }
float    w5_cflt_0_24(const Db2W5CalFlt<0x0, 24>* r) { return r->get_impl(); }
float    w5_cflt_0_25(const Db2W5CalFlt<0x0, 25>* r) { return r->get_impl(); }
float    w5_cflt_0_26(const Db2W5CalFlt<0x0, 26>* r) { return r->get_impl(); }
float    w5_cflt_0_27(const Db2W5CalFlt<0x0, 27>* r) { return r->get_impl(); }
float    w5_cflt_0_28(const Db2W5CalFlt<0x0, 28>* r) { return r->get_impl(); }
float    w5_cflt_0_29(const Db2W5CalFlt<0x0, 29>* r) { return r->get_impl(); }
float    w5_cflt_0_30(const Db2W5CalFlt<0x0, 30>* r) { return r->get_impl(); }
float    w5_cflt_0_31(const Db2W5CalFlt<0x0, 31>* r) { return r->get_impl(); }
float    w5_cflt_0_32(const Db2W5CalFlt<0x0, 32>* r) { return r->get_impl(); }
float    w5_cflt_0_33(const Db2W5CalFlt<0x0, 33>* r) { return r->get_impl(); }
float    w5_cflt_0_34(const Db2W5CalFlt<0x0, 34>* r) { return r->get_impl(); }
float    w5_cflt_0_35(const Db2W5CalFlt<0x0, 35>* r) { return r->get_impl(); }
float    w5_cflt_0_36(const Db2W5CalFlt<0x0, 36>* r) { return r->get_impl(); }
float    w5_cflt_0_37(const Db2W5CalFlt<0x0, 37>* r) { return r->get_impl(); }
float    w5_cflt_0_39(const Db2W5CalFlt<0x0, 39>* r) { return r->get_impl(); }
float    w5_cflt_0_42(const Db2W5CalFlt<0x0, 42>* r) { return r->get_impl(); }
float    w5_cflt_0_43(const Db2W5CalFlt<0x0, 43>* r) { return r->get_impl(); }
float    w5_cflt_0_44(const Db2W5CalFlt<0x0, 44>* r) { return r->get_impl(); }
float    w5_cflt_0_46(const Db2W5CalFlt<0x0, 46>* r) { return r->get_impl(); }
float    w5_cflt_0_47(const Db2W5CalFlt<0x0, 47>* r) { return r->get_impl(); }
float    w5_cflt_0_52(const Db2W5CalFlt<0x0, 52>* r) { return r->get_impl(); }
float    w5_cflt_0_53(const Db2W5CalFlt<0x0, 53>* r) { return r->get_impl(); }
float    w5_cflt_4_9(const Db2W5CalFlt<0x4, 9>* r) { return r->get_impl(); }
float    w5_cflt_4_11(const Db2W5CalFlt<0x4, 11>* r) { return r->get_impl(); }
float    w5_cflt_4_15(const Db2W5CalFlt<0x4, 15>* r) { return r->get_impl(); }
float    w5_cflt_4_18(const Db2W5CalFlt<0x4, 18>* r) { return r->get_impl(); }
float    w5_cflt_4_19(const Db2W5CalFlt<0x4, 19>* r) { return r->get_impl(); }
float    w5_cflt_4_20(const Db2W5CalFlt<0x4, 20>* r) { return r->get_impl(); }
float    w5_cflt_4_21(const Db2W5CalFlt<0x4, 21>* r) { return r->get_impl(); }
float    w5_cflt_8_9(const Db2W5CalFlt<0x8, 9>* r) { return r->get_impl(); }
float    w5_cflt_8_10(const Db2W5CalFlt<0x8, 10>* r) { return r->get_impl(); }
float    w5_cflt_8_13(const Db2W5CalFlt<0x8, 13>* r) { return r->get_impl(); }
float    w5_cflt_8_15(const Db2W5CalFlt<0x8, 15>* r) { return r->get_impl(); }
float    w5_cflt_c_8(const Db2W5CalFlt<0xc, 8>* r) { return r->get_impl(); }
float    w5_cflt_c_9(const Db2W5CalFlt<0xc, 9>* r) { return r->get_impl(); }
float    w5_cflt_10_8(const Db2W5CalFlt<0x10, 8>* r) { return r->get_impl(); }
float    w5_cflt_10_9(const Db2W5CalFlt<0x10, 9>* r) { return r->get_impl(); }
float    w5_cflt_10_10(const Db2W5CalFlt<0x10, 10>* r) { return r->get_impl(); }
float    w5_cflt_10_11(const Db2W5CalFlt<0x10, 11>* r) { return r->get_impl(); }
float    w5_cflt_14_8(const Db2W5CalFlt<0x14, 8>* r) { return r->get_impl(); }
float    w5_cflt_14_9(const Db2W5CalFlt<0x14, 9>* r) { return r->get_impl(); }
float    w5_cflt_14_10(const Db2W5CalFlt<0x14, 10>* r) { return r->get_impl(); }
float    w5_cflt_14_11(const Db2W5CalFlt<0x14, 11>* r) { return r->get_impl(); }
float    w5_cflt_14_13(const Db2W5CalFlt<0x14, 13>* r) { return r->get_impl(); }
float    w5_cflt_14_14(const Db2W5CalFlt<0x14, 14>* r) { return r->get_impl(); }
float    w5_cflt_14_15(const Db2W5CalFlt<0x14, 15>* r) { return r->get_impl(); }
float    w5_cflt_14_16(const Db2W5CalFlt<0x14, 16>* r) { return r->get_impl(); }
float    w5_cflt_14_17(const Db2W5CalFlt<0x14, 17>* r) { return r->get_impl(); }
float    w5_cflt_14_18(const Db2W5CalFlt<0x14, 18>* r) { return r->get_impl(); }
float    w5_cflt_14_19(const Db2W5CalFlt<0x14, 19>* r) { return r->get_impl(); }
float    w5_cflt_14_20(const Db2W5CalFlt<0x14, 20>* r) { return r->get_impl(); }
float    w5_cflt_14_23(const Db2W5CalFlt<0x14, 23>* r) { return r->get_impl(); }
float    w5_cflt_14_24(const Db2W5CalFlt<0x14, 24>* r) { return r->get_impl(); }
float    w5_cflt_14_25(const Db2W5CalFlt<0x14, 25>* r) { return r->get_impl(); }
float    w5_cflt_14_26(const Db2W5CalFlt<0x14, 26>* r) { return r->get_impl(); }
float    w5_cflt_14_27(const Db2W5CalFlt<0x14, 27>* r) { return r->get_impl(); }
float    w5_cflt_14_28(const Db2W5CalFlt<0x14, 28>* r) { return r->get_impl(); }
float    w5_cflt_14_29(const Db2W5CalFlt<0x14, 29>* r) { return r->get_impl(); }
float    w5_cflt_14_30(const Db2W5CalFlt<0x14, 30>* r) { return r->get_impl(); }
float    w5_cflt_14_31(const Db2W5CalFlt<0x14, 31>* r) { return r->get_impl(); }
float    w5_cflt_14_33(const Db2W5CalFlt<0x14, 33>* r) { return r->get_impl(); }
float    w5_cflt_18_8(const Db2W5CalFlt<0x18, 8>* r) { return r->get_impl(); }
float    w5_cflt_18_9(const Db2W5CalFlt<0x18, 9>* r) { return r->get_impl(); }
float    w5_cflt_18_10(const Db2W5CalFlt<0x18, 10>* r) { return r->get_impl(); }
float    w5_cflt_18_11(const Db2W5CalFlt<0x18, 11>* r) { return r->get_impl(); }
float    w5_cflt_18_12(const Db2W5CalFlt<0x18, 12>* r) { return r->get_impl(); }
float    w5_cflt_18_13(const Db2W5CalFlt<0x18, 13>* r) { return r->get_impl(); }
float    w5_cflt_18_14(const Db2W5CalFlt<0x18, 14>* r) { return r->get_impl(); }
float    w5_cflt_18_15(const Db2W5CalFlt<0x18, 15>* r) { return r->get_impl(); }
float    w5_cflt_18_17(const Db2W5CalFlt<0x18, 17>* r) { return r->get_impl(); }
float    w5_cflt_18_18(const Db2W5CalFlt<0x18, 18>* r) { return r->get_impl(); }
float    w5_cflt_18_19(const Db2W5CalFlt<0x18, 19>* r) { return r->get_impl(); }
float    w5_cflt_18_20(const Db2W5CalFlt<0x18, 20>* r) { return r->get_impl(); }
float    w5_cflt_18_21(const Db2W5CalFlt<0x18, 21>* r) { return r->get_impl(); }
float    w5_cflt_18_22(const Db2W5CalFlt<0x18, 22>* r) { return r->get_impl(); }
float    w5_cflt_18_23(const Db2W5CalFlt<0x18, 23>* r) { return r->get_impl(); }
float    w5_cflt_18_24(const Db2W5CalFlt<0x18, 24>* r) { return r->get_impl(); }
float    w5_cflt_18_25(const Db2W5CalFlt<0x18, 25>* r) { return r->get_impl(); }
float    w5_cflt_18_26(const Db2W5CalFlt<0x18, 26>* r) { return r->get_impl(); }
float    w5_cflt_18_27(const Db2W5CalFlt<0x18, 27>* r) { return r->get_impl(); }
float    w5_cflt_18_36(const Db2W5CalFlt<0x18, 36>* r) { return r->get_impl(); }
float    w5_cflt_18_37(const Db2W5CalFlt<0x18, 37>* r) { return r->get_impl(); }
float    w5_cflt_18_38(const Db2W5CalFlt<0x18, 38>* r) { return r->get_impl(); }
float    w5_cflt_18_39(const Db2W5CalFlt<0x18, 39>* r) { return r->get_impl(); }
float    w5_cflt_18_40(const Db2W5CalFlt<0x18, 40>* r) { return r->get_impl(); }
float    w5_cflt_18_45(const Db2W5CalFlt<0x18, 45>* r) { return r->get_impl(); }
float    w5_cflt_18_46(const Db2W5CalFlt<0x18, 46>* r) { return r->get_impl(); }
float    w5_cflt_18_47(const Db2W5CalFlt<0x18, 47>* r) { return r->get_impl(); }
float    w5_cflt_18_48(const Db2W5CalFlt<0x18, 48>* r) { return r->get_impl(); }
float    w5_cflt_18_49(const Db2W5CalFlt<0x18, 49>* r) { return r->get_impl(); }
float    w5_cflt_18_50(const Db2W5CalFlt<0x18, 50>* r) { return r->get_impl(); }
float    w5_cflt_18_52(const Db2W5CalFlt<0x18, 52>* r) { return r->get_impl(); }
float    w5_cflt_18_53(const Db2W5CalFlt<0x18, 53>* r) { return r->get_impl(); }
float    w5_cflt_1c_8(const Db2W5CalFlt<0x1c, 8>* r) { return r->get_impl(); }
float    w5_cflt_1c_9(const Db2W5CalFlt<0x1c, 9>* r) { return r->get_impl(); }
float    w5_cflt_1c_10(const Db2W5CalFlt<0x1c, 10>* r) { return r->get_impl(); }
float    w5_cflt_1c_11(const Db2W5CalFlt<0x1c, 11>* r) { return r->get_impl(); }
float    w5_cflt_1c_12(const Db2W5CalFlt<0x1c, 12>* r) { return r->get_impl(); }
float    w5_cflt_1c_13(const Db2W5CalFlt<0x1c, 13>* r) { return r->get_impl(); }
float    w5_cflt_1c_14(const Db2W5CalFlt<0x1c, 14>* r) { return r->get_impl(); }
uint8_t  w5_craw8_0_7(const Db2W5CalInt<uint32_t, 0x0, 7, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_0_9(const Db2W5CalInt<uint32_t, 0x0, 9, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_0_10(const Db2W5CalInt<uint32_t, 0x0, 10, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_0_11(const Db2W5CalInt<uint32_t, 0x0, 11, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_0_12(const Db2W5CalInt<uint32_t, 0x0, 12, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_0_14(const Db2W5CalInt<uint32_t, 0x0, 14, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_0_21(const Db2W5CalInt<uint32_t, 0x0, 21, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_4_7(const Db2W5CalInt<uint32_t, 0x4, 7, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_8_8(const Db2W5CalInt<uint32_t, 0x8, 8, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_c_7(const Db2W5CalInt<uint32_t, 0xc, 7, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_c_10(const Db2W5CalInt<uint32_t, 0xc, 10, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_18_7(const Db2W5CalInt<uint32_t, 0x18, 7, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_18_8(const Db2W5CalInt<uint32_t, 0x18, 8, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_18_9(const Db2W5CalInt<uint32_t, 0x18, 9, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint8_t  w5_craw8_18_10(const Db2W5CalInt<uint32_t, 0x18, 10, 0>* r) { return static_cast<uint8_t>(r->get_impl()); }
uint16_t w5_cu16b_0_9(const Db2W5CalInt<uint16_t, 0x0, 9, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_0_10(const Db2W5CalInt<uint16_t, 0x0, 10, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_0_11(const Db2W5CalInt<uint16_t, 0x0, 11, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_0_12(const Db2W5CalInt<uint16_t, 0x0, 12, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_0_13(const Db2W5CalInt<uint16_t, 0x0, 13, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_0_14(const Db2W5CalInt<uint16_t, 0x0, 14, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_0_16(const Db2W5CalInt<uint16_t, 0x0, 16, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_0_17(const Db2W5CalInt<uint16_t, 0x0, 17, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_0_30(const Db2W5CalInt<uint16_t, 0x0, 30, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_0_48(const Db2W5CalInt<uint16_t, 0x0, 48, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_4_9(const Db2W5CalInt<uint16_t, 0x4, 9, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_4_10(const Db2W5CalInt<uint16_t, 0x4, 10, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_4_11(const Db2W5CalInt<uint16_t, 0x4, 11, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_4_12(const Db2W5CalInt<uint16_t, 0x4, 12, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_4_13(const Db2W5CalInt<uint16_t, 0x4, 13, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_8_9(const Db2W5CalInt<uint16_t, 0x8, 9, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_8_10(const Db2W5CalInt<uint16_t, 0x8, 10, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_8_11(const Db2W5CalInt<uint16_t, 0x8, 11, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_8_12(const Db2W5CalInt<uint16_t, 0x8, 12, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_8_17(const Db2W5CalInt<uint16_t, 0x8, 17, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_8_19(const Db2W5CalInt<uint16_t, 0x8, 19, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_8_20(const Db2W5CalInt<uint16_t, 0x8, 20, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_8_30(const Db2W5CalInt<uint16_t, 0x8, 30, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_c_10(const Db2W5CalInt<uint16_t, 0xc, 10, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_c_11(const Db2W5CalInt<uint16_t, 0xc, 11, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_c_22(const Db2W5CalInt<uint16_t, 0xc, 22, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_c_38(const Db2W5CalInt<uint16_t, 0xc, 38, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_c_39(const Db2W5CalInt<uint16_t, 0xc, 39, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_c_41(const Db2W5CalInt<uint16_t, 0xc, 41, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_10_11(const Db2W5CalInt<uint16_t, 0x10, 11, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_10_12(const Db2W5CalInt<uint16_t, 0x10, 12, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_10_13(const Db2W5CalInt<uint16_t, 0x10, 13, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_10_14(const Db2W5CalInt<uint16_t, 0x10, 14, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_14_9(const Db2W5CalInt<uint16_t, 0x14, 9, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_14_11(const Db2W5CalInt<uint16_t, 0x14, 11, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_14_14(const Db2W5CalInt<uint16_t, 0x14, 14, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_14_15(const Db2W5CalInt<uint16_t, 0x14, 15, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_7(const Db2W5CalInt<uint16_t, 0x18, 7, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_9(const Db2W5CalInt<uint16_t, 0x18, 9, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_10(const Db2W5CalInt<uint16_t, 0x18, 10, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_11(const Db2W5CalInt<uint16_t, 0x18, 11, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_12(const Db2W5CalInt<uint16_t, 0x18, 12, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_13(const Db2W5CalInt<uint16_t, 0x18, 13, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_14(const Db2W5CalInt<uint16_t, 0x18, 14, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_15(const Db2W5CalInt<uint16_t, 0x18, 15, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_16(const Db2W5CalInt<uint16_t, 0x18, 16, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_17(const Db2W5CalInt<uint16_t, 0x18, 17, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_18(const Db2W5CalInt<uint16_t, 0x18, 18, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_29(const Db2W5CalInt<uint16_t, 0x18, 29, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_31(const Db2W5CalInt<uint16_t, 0x18, 31, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_33(const Db2W5CalInt<uint16_t, 0x18, 33, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_54(const Db2W5CalInt<uint16_t, 0x18, 54, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_55(const Db2W5CalInt<uint16_t, 0x18, 55, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_56(const Db2W5CalInt<uint16_t, 0x18, 56, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_57(const Db2W5CalInt<uint16_t, 0x18, 57, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_58(const Db2W5CalInt<uint16_t, 0x18, 58, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_59(const Db2W5CalInt<uint16_t, 0x18, 59, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_18_60(const Db2W5CalInt<uint16_t, 0x18, 60, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_1c_10(const Db2W5CalInt<uint16_t, 0x1c, 10, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_20_9(const Db2W5CalInt<uint16_t, 0x20, 9, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_20_10(const Db2W5CalInt<uint16_t, 0x20, 10, 1>* r) { return r->get_impl(); }
uint16_t w5_cu16b_28_9(const Db2W5CalInt<uint16_t, 0x28, 9, 1>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_3(const Db2W5CalInt<uint32_t, 0x0, 3, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_4(const Db2W5CalInt<uint32_t, 0x0, 4, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_5(const Db2W5CalInt<uint32_t, 0x0, 5, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_6(const Db2W5CalInt<uint32_t, 0x0, 6, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_7(const Db2W5CalInt<uint32_t, 0x0, 7, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_8(const Db2W5CalInt<uint32_t, 0x0, 8, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_9(const Db2W5CalInt<uint32_t, 0x0, 9, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_10(const Db2W5CalInt<uint32_t, 0x0, 10, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_11(const Db2W5CalInt<uint32_t, 0x0, 11, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_12(const Db2W5CalInt<uint32_t, 0x0, 12, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_13(const Db2W5CalInt<uint32_t, 0x0, 13, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_14(const Db2W5CalInt<uint32_t, 0x0, 14, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_15(const Db2W5CalInt<uint32_t, 0x0, 15, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_16(const Db2W5CalInt<uint32_t, 0x0, 16, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_17(const Db2W5CalInt<uint32_t, 0x0, 17, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_18(const Db2W5CalInt<uint32_t, 0x0, 18, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_19(const Db2W5CalInt<uint32_t, 0x0, 19, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_20(const Db2W5CalInt<uint32_t, 0x0, 20, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_21(const Db2W5CalInt<uint32_t, 0x0, 21, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_22(const Db2W5CalInt<uint32_t, 0x0, 22, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_23(const Db2W5CalInt<uint32_t, 0x0, 23, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_24(const Db2W5CalInt<uint32_t, 0x0, 24, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_25(const Db2W5CalInt<uint32_t, 0x0, 25, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_26(const Db2W5CalInt<uint32_t, 0x0, 26, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_27(const Db2W5CalInt<uint32_t, 0x0, 27, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_28(const Db2W5CalInt<uint32_t, 0x0, 28, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_29(const Db2W5CalInt<uint32_t, 0x0, 29, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_30(const Db2W5CalInt<uint32_t, 0x0, 30, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_31(const Db2W5CalInt<uint32_t, 0x0, 31, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_32(const Db2W5CalInt<uint32_t, 0x0, 32, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_33(const Db2W5CalInt<uint32_t, 0x0, 33, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_34(const Db2W5CalInt<uint32_t, 0x0, 34, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_35(const Db2W5CalInt<uint32_t, 0x0, 35, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_36(const Db2W5CalInt<uint32_t, 0x0, 36, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_37(const Db2W5CalInt<uint32_t, 0x0, 37, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_38(const Db2W5CalInt<uint32_t, 0x0, 38, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_39(const Db2W5CalInt<uint32_t, 0x0, 39, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_40(const Db2W5CalInt<uint32_t, 0x0, 40, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_41(const Db2W5CalInt<uint32_t, 0x0, 41, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_45(const Db2W5CalInt<uint32_t, 0x0, 45, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_0_51(const Db2W5CalInt<uint32_t, 0x0, 51, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_3(const Db2W5CalInt<uint32_t, 0x4, 3, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_4(const Db2W5CalInt<uint32_t, 0x4, 4, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_5(const Db2W5CalInt<uint32_t, 0x4, 5, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_6(const Db2W5CalInt<uint32_t, 0x4, 6, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_7(const Db2W5CalInt<uint32_t, 0x4, 7, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_8(const Db2W5CalInt<uint32_t, 0x4, 8, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_9(const Db2W5CalInt<uint32_t, 0x4, 9, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_10(const Db2W5CalInt<uint32_t, 0x4, 10, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_11(const Db2W5CalInt<uint32_t, 0x4, 11, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_4_12(const Db2W5CalInt<uint32_t, 0x4, 12, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_3(const Db2W5CalInt<uint32_t, 0x8, 3, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_4(const Db2W5CalInt<uint32_t, 0x8, 4, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_5(const Db2W5CalInt<uint32_t, 0x8, 5, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_6(const Db2W5CalInt<uint32_t, 0x8, 6, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_7(const Db2W5CalInt<uint32_t, 0x8, 7, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_8(const Db2W5CalInt<uint32_t, 0x8, 8, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_9(const Db2W5CalInt<uint32_t, 0x8, 9, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_10(const Db2W5CalInt<uint32_t, 0x8, 10, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_13(const Db2W5CalInt<uint32_t, 0x8, 13, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_8_14(const Db2W5CalInt<uint32_t, 0x8, 14, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_3(const Db2W5CalInt<uint32_t, 0xc, 3, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_4(const Db2W5CalInt<uint32_t, 0xc, 4, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_5(const Db2W5CalInt<uint32_t, 0xc, 5, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_6(const Db2W5CalInt<uint32_t, 0xc, 6, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_7(const Db2W5CalInt<uint32_t, 0xc, 7, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_8(const Db2W5CalInt<uint32_t, 0xc, 8, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_9(const Db2W5CalInt<uint32_t, 0xc, 9, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_10(const Db2W5CalInt<uint32_t, 0xc, 10, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_11(const Db2W5CalInt<uint32_t, 0xc, 11, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_12(const Db2W5CalInt<uint32_t, 0xc, 12, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_13(const Db2W5CalInt<uint32_t, 0xc, 13, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_15(const Db2W5CalInt<uint32_t, 0xc, 15, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_16(const Db2W5CalInt<uint32_t, 0xc, 16, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_17(const Db2W5CalInt<uint32_t, 0xc, 17, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_18(const Db2W5CalInt<uint32_t, 0xc, 18, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_19(const Db2W5CalInt<uint32_t, 0xc, 19, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_21(const Db2W5CalInt<uint32_t, 0xc, 21, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_26(const Db2W5CalInt<uint32_t, 0xc, 26, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_29(const Db2W5CalInt<uint32_t, 0xc, 29, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_30(const Db2W5CalInt<uint32_t, 0xc, 30, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_31(const Db2W5CalInt<uint32_t, 0xc, 31, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_32(const Db2W5CalInt<uint32_t, 0xc, 32, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_33(const Db2W5CalInt<uint32_t, 0xc, 33, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_36(const Db2W5CalInt<uint32_t, 0xc, 36, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_37(const Db2W5CalInt<uint32_t, 0xc, 37, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_42(const Db2W5CalInt<uint32_t, 0xc, 42, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_46(const Db2W5CalInt<uint32_t, 0xc, 46, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_c_50(const Db2W5CalInt<uint32_t, 0xc, 50, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_3(const Db2W5CalInt<uint32_t, 0x10, 3, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_4(const Db2W5CalInt<uint32_t, 0x10, 4, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_5(const Db2W5CalInt<uint32_t, 0x10, 5, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_6(const Db2W5CalInt<uint32_t, 0x10, 6, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_7(const Db2W5CalInt<uint32_t, 0x10, 7, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_8(const Db2W5CalInt<uint32_t, 0x10, 8, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_9(const Db2W5CalInt<uint32_t, 0x10, 9, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_10(const Db2W5CalInt<uint32_t, 0x10, 10, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_11(const Db2W5CalInt<uint32_t, 0x10, 11, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_12(const Db2W5CalInt<uint32_t, 0x10, 12, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_13(const Db2W5CalInt<uint32_t, 0x10, 13, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_14(const Db2W5CalInt<uint32_t, 0x10, 14, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_15(const Db2W5CalInt<uint32_t, 0x10, 15, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_16(const Db2W5CalInt<uint32_t, 0x10, 16, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_18(const Db2W5CalInt<uint32_t, 0x10, 18, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_19(const Db2W5CalInt<uint32_t, 0x10, 19, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_20(const Db2W5CalInt<uint32_t, 0x10, 20, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_21(const Db2W5CalInt<uint32_t, 0x10, 21, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_10_22(const Db2W5CalInt<uint32_t, 0x10, 22, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_3(const Db2W5CalInt<uint32_t, 0x14, 3, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_5(const Db2W5CalInt<uint32_t, 0x14, 5, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_6(const Db2W5CalInt<uint32_t, 0x14, 6, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_7(const Db2W5CalInt<uint32_t, 0x14, 7, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_8(const Db2W5CalInt<uint32_t, 0x14, 8, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_9(const Db2W5CalInt<uint32_t, 0x14, 9, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_10(const Db2W5CalInt<uint32_t, 0x14, 10, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_12(const Db2W5CalInt<uint32_t, 0x14, 12, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_21(const Db2W5CalInt<uint32_t, 0x14, 21, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_14_22(const Db2W5CalInt<uint32_t, 0x14, 22, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_3(const Db2W5CalInt<uint32_t, 0x18, 3, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_4(const Db2W5CalInt<uint32_t, 0x18, 4, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_5(const Db2W5CalInt<uint32_t, 0x18, 5, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_6(const Db2W5CalInt<uint32_t, 0x18, 6, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_7(const Db2W5CalInt<uint32_t, 0x18, 7, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_8(const Db2W5CalInt<uint32_t, 0x18, 8, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_9(const Db2W5CalInt<uint32_t, 0x18, 9, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_10(const Db2W5CalInt<uint32_t, 0x18, 10, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_11(const Db2W5CalInt<uint32_t, 0x18, 11, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_12(const Db2W5CalInt<uint32_t, 0x18, 12, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_13(const Db2W5CalInt<uint32_t, 0x18, 13, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_14(const Db2W5CalInt<uint32_t, 0x18, 14, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_15(const Db2W5CalInt<uint32_t, 0x18, 15, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_16(const Db2W5CalInt<uint32_t, 0x18, 16, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_17(const Db2W5CalInt<uint32_t, 0x18, 17, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_18(const Db2W5CalInt<uint32_t, 0x18, 18, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_19(const Db2W5CalInt<uint32_t, 0x18, 19, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_26(const Db2W5CalInt<uint32_t, 0x18, 26, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_27(const Db2W5CalInt<uint32_t, 0x18, 27, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_18_28(const Db2W5CalInt<uint32_t, 0x18, 28, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_1c_2(const Db2W5CalInt<uint32_t, 0x1c, 2, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_1c_3(const Db2W5CalInt<uint32_t, 0x1c, 3, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_1c_4(const Db2W5CalInt<uint32_t, 0x1c, 4, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_1c_8(const Db2W5CalInt<uint32_t, 0x1c, 8, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_20_3(const Db2W5CalInt<uint32_t, 0x20, 3, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_20_4(const Db2W5CalInt<uint32_t, 0x20, 4, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_20_5(const Db2W5CalInt<uint32_t, 0x20, 5, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_20_9(const Db2W5CalInt<uint32_t, 0x20, 9, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_20_11(const Db2W5CalInt<uint32_t, 0x20, 11, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_20_12(const Db2W5CalInt<uint32_t, 0x20, 12, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_28_4(const Db2W5CalInt<uint32_t, 0x28, 4, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_28_5(const Db2W5CalInt<uint32_t, 0x28, 5, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_28_6(const Db2W5CalInt<uint32_t, 0x28, 6, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_28_7(const Db2W5CalInt<uint32_t, 0x28, 7, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_28_8(const Db2W5CalInt<uint32_t, 0x28, 8, 0>* r) { return r->get_impl(); }
uint32_t w5_cu32_28_9(const Db2W5CalInt<uint32_t, 0x28, 9, 0>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_9(const Db2W5CalInt<uint8_t, 0x0, 9, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_10(const Db2W5CalInt<uint8_t, 0x0, 10, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_11(const Db2W5CalInt<uint8_t, 0x0, 11, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_12(const Db2W5CalInt<uint8_t, 0x0, 12, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_13(const Db2W5CalInt<uint8_t, 0x0, 13, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_14(const Db2W5CalInt<uint8_t, 0x0, 14, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_15(const Db2W5CalInt<uint8_t, 0x0, 15, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_16(const Db2W5CalInt<uint8_t, 0x0, 16, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_17(const Db2W5CalInt<uint8_t, 0x0, 17, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_18(const Db2W5CalInt<uint8_t, 0x0, 18, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_19(const Db2W5CalInt<uint8_t, 0x0, 19, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_20(const Db2W5CalInt<uint8_t, 0x0, 20, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_21(const Db2W5CalInt<uint8_t, 0x0, 21, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_23(const Db2W5CalInt<uint8_t, 0x0, 23, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_29(const Db2W5CalInt<uint8_t, 0x0, 29, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_34(const Db2W5CalInt<uint8_t, 0x0, 34, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_35(const Db2W5CalInt<uint8_t, 0x0, 35, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_36(const Db2W5CalInt<uint8_t, 0x0, 36, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_37(const Db2W5CalInt<uint8_t, 0x0, 37, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_38(const Db2W5CalInt<uint8_t, 0x0, 38, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_39(const Db2W5CalInt<uint8_t, 0x0, 39, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_40(const Db2W5CalInt<uint8_t, 0x0, 40, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_49(const Db2W5CalInt<uint8_t, 0x0, 49, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_0_50(const Db2W5CalInt<uint8_t, 0x0, 50, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_4_9(const Db2W5CalInt<uint8_t, 0x4, 9, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_4_14(const Db2W5CalInt<uint8_t, 0x4, 14, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_9(const Db2W5CalInt<uint8_t, 0x8, 9, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_10(const Db2W5CalInt<uint8_t, 0x8, 10, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_11(const Db2W5CalInt<uint8_t, 0x8, 11, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_12(const Db2W5CalInt<uint8_t, 0x8, 12, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_13(const Db2W5CalInt<uint8_t, 0x8, 13, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_14(const Db2W5CalInt<uint8_t, 0x8, 14, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_15(const Db2W5CalInt<uint8_t, 0x8, 15, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_16(const Db2W5CalInt<uint8_t, 0x8, 16, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_18(const Db2W5CalInt<uint8_t, 0x8, 18, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_19(const Db2W5CalInt<uint8_t, 0x8, 19, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_20(const Db2W5CalInt<uint8_t, 0x8, 20, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_23(const Db2W5CalInt<uint8_t, 0x8, 23, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_24(const Db2W5CalInt<uint8_t, 0x8, 24, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_25(const Db2W5CalInt<uint8_t, 0x8, 25, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_26(const Db2W5CalInt<uint8_t, 0x8, 26, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_27(const Db2W5CalInt<uint8_t, 0x8, 27, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_28(const Db2W5CalInt<uint8_t, 0x8, 28, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_8_31(const Db2W5CalInt<uint8_t, 0x8, 31, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_9(const Db2W5CalInt<uint8_t, 0xc, 9, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_10(const Db2W5CalInt<uint8_t, 0xc, 10, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_11(const Db2W5CalInt<uint8_t, 0xc, 11, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_14(const Db2W5CalInt<uint8_t, 0xc, 14, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_20(const Db2W5CalInt<uint8_t, 0xc, 20, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_23(const Db2W5CalInt<uint8_t, 0xc, 23, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_24(const Db2W5CalInt<uint8_t, 0xc, 24, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_25(const Db2W5CalInt<uint8_t, 0xc, 25, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_27(const Db2W5CalInt<uint8_t, 0xc, 27, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_28(const Db2W5CalInt<uint8_t, 0xc, 28, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_34(const Db2W5CalInt<uint8_t, 0xc, 34, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_35(const Db2W5CalInt<uint8_t, 0xc, 35, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_40(const Db2W5CalInt<uint8_t, 0xc, 40, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_43(const Db2W5CalInt<uint8_t, 0xc, 43, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_44(const Db2W5CalInt<uint8_t, 0xc, 44, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_45(const Db2W5CalInt<uint8_t, 0xc, 45, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_47(const Db2W5CalInt<uint8_t, 0xc, 47, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_48(const Db2W5CalInt<uint8_t, 0xc, 48, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_49(const Db2W5CalInt<uint8_t, 0xc, 49, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_c_54(const Db2W5CalInt<uint8_t, 0xc, 54, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_10_9(const Db2W5CalInt<uint8_t, 0x10, 9, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_10_10(const Db2W5CalInt<uint8_t, 0x10, 10, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_10_11(const Db2W5CalInt<uint8_t, 0x10, 11, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_10_12(const Db2W5CalInt<uint8_t, 0x10, 12, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_10_13(const Db2W5CalInt<uint8_t, 0x10, 13, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_14_9(const Db2W5CalInt<uint8_t, 0x14, 9, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_14_10(const Db2W5CalInt<uint8_t, 0x14, 10, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_14_11(const Db2W5CalInt<uint8_t, 0x14, 11, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_14_13(const Db2W5CalInt<uint8_t, 0x14, 13, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_14_14(const Db2W5CalInt<uint8_t, 0x14, 14, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_18_14(const Db2W5CalInt<uint8_t, 0x18, 14, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_18_16(const Db2W5CalInt<uint8_t, 0x18, 16, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_18_17(const Db2W5CalInt<uint8_t, 0x18, 17, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_18_18(const Db2W5CalInt<uint8_t, 0x18, 18, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_18_30(const Db2W5CalInt<uint8_t, 0x18, 30, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_18_32(const Db2W5CalInt<uint8_t, 0x18, 32, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_18_34(const Db2W5CalInt<uint8_t, 0x18, 34, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_18_35(const Db2W5CalInt<uint8_t, 0x18, 35, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_18_41(const Db2W5CalInt<uint8_t, 0x18, 41, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_1c_9(const Db2W5CalInt<uint8_t, 0x1c, 9, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_1c_12(const Db2W5CalInt<uint8_t, 0x1c, 12, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_1c_13(const Db2W5CalInt<uint8_t, 0x1c, 13, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_1c_14(const Db2W5CalInt<uint8_t, 0x1c, 14, 1>* r) { return r->get_impl(); }
uint8_t  w5_cu8b_24_9(const Db2W5CalInt<uint8_t, 0x24, 9, 1>* r) { return r->get_impl(); }
uint16_t w5_gu16b_4_5(const Db2W5GlbInt<uint16_t, 0x4, 5, 1>* r) { return r->get_impl(); }
uint8_t  w5_gu8b_8_6(const Db2W5GlbInt<uint8_t, 0x8, 6, 1>* r) { return r->get_impl(); }
uint8_t  w5_gu8b_c_5(const Db2W5GlbInt<uint8_t, 0xc, 5, 1>* r) { return r->get_impl(); }
