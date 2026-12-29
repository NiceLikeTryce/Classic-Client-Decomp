#include "wow/bnet_club_request_pb.h"

#include <cstring>

namespace wow {

extern "C" {
bool  BnetPbClubIsStartupStarted();
bool  BnetPbClubIsStartupComplete();
void* BnetPbClubLogStart(void* logMsg, int32_t level, const char* file, uint64_t line);
void* BnetPbClubLogWrite(void* logMsg, const char* text);
void  BnetPbClubLogFinish(void* finisher, void* logMsg);
void  BnetPbClubLogDestroy(void* logMsg);
void  BnetPbClubVerifyVersion(int32_t headerVer, int32_t minVer, const char* file);
void  BnetPbClubAddDescDeps();
void  BnetPbClubInternalAddGeneratedFile(const void* encodedDesc, int32_t byteSize);
void  BnetPbClubRegisterAssignDescriptors(const char* protoName, void (*assignFn)());
void  BnetPbClubAssignDescClubRequest();
void* BnetPbClubAllocTagged(uint64_t size, int32_t pool, const char* file, uint32_t hash, int32_t line);
void  BnetPbClubInitUnknownFields(void* unknownFields);
void  BnetPbClubSharedCtorAddBan(void* msg);
void  BnetPbClubSharedCtorModuleLoad(void* msg);
void  BnetPbClubSharedCtorExtra(void* msg);
void* BnetPbClubOnShutdown(void (*shutdownFn)());
void  BnetPbClubShutdown();

using BnetPbDefaultProviderFn = void* (*)();
extern BnetPbDefaultProviderFn g_bnetPbClubProviders[28];

extern uint8_t     g_bnetPbClubRequestAdded;
extern const char  g_bnetPbClubRequestDescriptorBytes[];
extern int32_t     g_bnetPbClubRequestDescriptorSize;
extern void*       g_bnetPbClubVtbl[83];
extern void*       g_bnetPbClubDefaultInstances[83];
}

namespace bnet_club_pb_detail {

constexpr const char* kClubReqSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_request.pb.cc";

static uint32_t HashPath(const char* path) {
    uint32_t h = 2166136261U;
    uint32_t ch = static_cast<uint8_t>(path[0]);
    const char* p = path + 1;
    do {
        h = 16777619U * (h ^ ch);
        ch = static_cast<uint8_t>(*p++);
    } while (ch != 0);
    return h;
}

static void CheckLog(const char* msg, uint64_t line) {
    uint8_t logBuf[64]{};
    int32_t finisher = 0;
    void* rec = BnetPbClubLogStart(logBuf, 3, kClubReqSrc, line);
    void* wrote = BnetPbClubLogWrite(rec, msg);
    BnetPbClubLogFinish(&finisher, wrote);
    BnetPbClubLogDestroy(logBuf);
}

// 83 club_request.proto message instances (lines 2291..2373)
constexpr BnetPbClubMsgSpec kMsgSpecs[83] = {
    {40, 2291, 0, {}}, {40, 2292, 0, {}}, {48, 2293, 0, {}}, {40, 2294, 0, {}},
    {48, 2295, 0, {}}, {48, 2296, 0, {}}, {40, 2297, 0, {}}, {48, 2298, 0, {}},
    {56, 2299, 0, {}}, {56, 2300, 0, {}}, {56, 2301, 0, {}}, {56, 2302, 0, {}},
    {56, 2303, 0, {}}, {48, 2304, 0, {}}, {56, 2305, 0, {}}, {56, 2306, 0, {}},
    {40, 2307, 0, {}}, {48, 2308, 0, {}}, {48, 2309, 0, {}}, {64, 2310, 0, {}},
    {56, 2311, 0, {}}, {56, 2312, 0, {}}, {56, 2313, 0, {}}, {56, 2314, 0, {}},
    {48, 2315, 0, {}}, {48, 2316, 0, {}}, {48, 2317, 0, {}}, {48, 2318, 0, {}},
    {40, 2319, 0, {}}, {48, 2320, 0, {}}, {48, 2321, 0, {}}, {56, 2322, 0, {}},
    {48, 2323, 0, {}}, {48, 2324, 0, {}}, {48, 2325, 0, {}}, {40, 2326, 0, {}},
    {48, 2327, 0, {}}, {48, 2328, 0, {}}, {56, 2329, 0, {}}, {40, 2330, 0, {}},
    {48, 2331, 1, {}}, {48, 2332, 2, {}}, {48, 2333, 0, {}}, {40, 2334, 0, {}},
    {48, 2335, 0, {}}, {48, 2336, 0, {}}, {56, 2337, 0, {}}, {56, 2338, 0, {}},
    {56, 2339, 0, {}}, {40, 2340, 0, {}}, {48, 2341, 0, {}}, {48, 2342, 0, {}},
    {48, 2343, 0, {}}, {48, 2344, 0, {}}, {56, 2345, 0, {}}, {48, 2346, 0, {}},
    {48, 2347, 0, {}}, {48, 2348, 0, {}}, {40, 2349, 0, {}}, {48, 2350, 0, {}},
    {48, 2351, 0, {}}, {64, 2352, 0, {}}, {48, 2353, 0, {}}, {64, 2354, 0, {}},
    {40, 2355, 0, {}}, {64, 2356, 0, {}}, {40, 2357, 0, {}}, {72, 2358, 0, {}},
    {40, 2359, 0, {}}, {48, 2360, 0, {}}, {56, 2361, 0, {}}, {72, 2362, 0, {}},
    {48, 2363, 0, {}}, {40, 2364, 0, {}}, {56, 2365, 0, {}}, {56, 2366, 0, {}},
    {56, 2367, 0, {}}, {32, 2368, 0, {}}, {48, 2369, 0, {}}, {32, 2370, 0, {}},
    {56, 2371, 0, {}}, {40, 2372, 3, {}}, {56, 2373, 0, {}},
};

// All cross-proto default submessage pointer wirings matching sub_141E33770
constexpr BnetPbClubDefaultWire kWirings[] = {
    {0, 24, 0, {}}, {1, 24, 0, {}}, {2, 24, 0, {}}, {2, 32, 1, {}},
    {4, 24, 0, {}}, {5, 24, 0, {}}, {6, 24, 2, {}}, {7, 24, 0, {}},
    {7, 32, 3, {}}, {8, 24, 3, {}}, {8, 32, 4, {}}, {8, 40, 5, {}},
    {9, 24, 0, {}}, {9, 40, 6, {}}, {10, 24, 0, {}}, {10, 40, 7, {}},
    {11, 24, 0, {}}, {11, 40, 8, {}}, {12, 24, 0, {}}, {12, 40, 8, {}},
    {13, 24, 0, {}}, {14, 24, 0, {}}, {14, 40, 0, {}}, {15, 24, 0, {}},
    {15, 40, 0, {}}, {16, 24, 9, {}}, {17, 24, 0, {}}, {19, 24, 0, {}},
    {19, 40, 0, {}}, {19, 48, 10, {}}, {20, 24, 0, {}}, {20, 40, 11, {}},
    {21, 24, 0, {}}, {21, 40, 12, {}}, {22, 24, 0, {}}, {22, 40, 12, {}},
    {23, 24, 0, {}}, {23, 40, 13, {}}, {24, 24, 0, {}}, {25, 24, 0, {}},
    {26, 24, 0, {}}, {27, 24, 0, {}}, {28, 24, 14, {}}, {29, 24, 0, {}},
    {31, 24, 0, {}}, {31, 40, 15, {}}, {32, 24, 0, {}}, {33, 24, 0, {}},
    {34, 24, 0, {}}, {35, 24, 16, {}}, {36, 24, 0, {}}, {38, 24, 0, {}},
    {38, 40, 17, {}}, {39, 24, 18, {}}, {40, 24, 0, {}}, {41, 24, 0, {}},
    {42, 24, 0, {}}, {43, 24, 18, {}}, {44, 24, 0, {}}, {46, 24, 0, {}},
    {46, 40, 19, {}}, {47, 24, 0, {}}, {47, 40, 0, {}}, {48, 24, 0, {}},
    {48, 40, 0, {}}, {49, 24, 20, {}}, {50, 24, 0, {}}, {52, 24, 0, {}},
    {53, 24, 0, {}}, {54, 24, 0, {}}, {54, 40, 21, {}}, {56, 24, 0, {}},
    {57, 24, 0, {}}, {58, 24, 22, {}}, {59, 24, 0, {}}, {61, 24, 0, {}},
    {61, 48, 23, {}}, {62, 24, 0, {}}, {63, 24, 0, {}}, {63, 48, 24, {}},
    {64, 24, 25, {}}, {65, 24, 0, {}}, {65, 48, 26, {}}, {66, 24, 25, {}},
    {67, 24, 0, {}}, {67, 48, 26, {}}, {67, 56, 24, {}}, {68, 24, 25, {}},
    {69, 24, 0, {}}, {70, 24, 0, {}}, {71, 24, 0, {}}, {72, 24, 0, {}},
    {73, 24, 0, {}}, {74, 24, 0, {}}, {74, 48, 27, {}}, {76, 24, 0, {}},
    {76, 48, 26, {}}, {77, 24, 25, {}}, {78, 24, 0, {}}, {78, 40, 27, {}},
    {80, 24, 0, {}}, {81, 32, 27, {}}, {82, 24, 0, {}}, {82, 48, 0, {}},
};

} // namespace bnet_club_pb_detail

void* ProtobufAddDescClubRequest() {
    if (g_bnetPbClubRequestAdded != 0) {
        return nullptr;
    }
    g_bnetPbClubRequestAdded = 1;

    if (!BnetPbClubIsStartupStarted()) {
        bnet_club_pb_detail::CheckLog(
            "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ", 2046);
    }
    if (BnetPbClubIsStartupComplete()) {
        bnet_club_pb_detail::CheckLog(
            "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ", 2047);
    }

    BnetPbClubVerifyVersion(2006001, 2006000, bnet_club_pb_detail::kClubReqSrc);
    BnetPbClubAddDescDeps();
    BnetPbClubInternalAddGeneratedFile(g_bnetPbClubRequestDescriptorBytes, g_bnetPbClubRequestDescriptorSize);
    BnetPbClubRegisterAssignDescriptors("bgs/low/pb/client/club_request.proto", BnetPbClubAssignDescClubRequest);

    uint32_t hash = bnet_club_pb_detail::HashPath(bnet_club_pb_detail::kClubReqSrc);

    for (uint32_t i = 0; i < 83; ++i) {
        const BnetPbClubMsgSpec& spec = bnet_club_pb_detail::kMsgSpecs[i];
        auto* mem = static_cast<uint8_t*>(
            BnetPbClubAllocTagged(spec.sizeBytes, 11, bnet_club_pb_detail::kClubReqSrc, hash, spec.sourceLine));
        if (mem != nullptr) {
            *reinterpret_cast<void**>(mem) = g_bnetPbClubVtbl[i];
            BnetPbClubInitUnknownFields(mem + 8);
            if (spec.sizeBytes > 16) {
                std::memset(mem + 16, 0, spec.sizeBytes - 16);
            }
            if (spec.ctorKind == 1) {
                BnetPbClubSharedCtorAddBan(mem);
            } else if (spec.ctorKind == 2) {
                BnetPbClubSharedCtorModuleLoad(mem);
            } else if (spec.ctorKind == 3) {
                BnetPbClubSharedCtorExtra(mem);
            }
        }
        g_bnetPbClubDefaultInstances[i] = mem;
    }

    for (const auto& w : bnet_club_pb_detail::kWirings) {
        auto* msg = static_cast<uint8_t*>(g_bnetPbClubDefaultInstances[w.msgIndex]);
        *reinterpret_cast<void**>(msg + w.fieldOffset) = g_bnetPbClubProviders[w.providerIndex]();
    }

    return BnetPbClubOnShutdown(BnetPbClubShutdown);
}

} // namespace wow
