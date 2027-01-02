#include "wow/core.h"
#include <cstdint>

using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void* PbLogCheckInit7(void* logBuf, u64 level, const char* file, u64 line); // 0x1403CC940
extern void* PbLogAppendStr7(void* logBuf, const char* msg); // 0x1403CD170
extern void PbLogFatalFinish7(i32* dummy, void* logBuf); // 0x1403CCB30
extern void PbLogDtor7(void* logBuf); // 0x1403CCA70

extern void CoreProto_MergeFrom_1422195F0(void* dst, const void* src); // 0x1422195F0

// 0x141583D70 (121B)
void CoreProto_CopyFrom_141583D70(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\TelemetrySharedClientImports.pb.cc", 464u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}

// 0x141583EB0 (121B)
void CoreProto_CopyFrom_141583EB0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\TelemetrySharedClientImports.pb.cc", 784u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}

// 0x141585660 (121B)
void CoreProto_CopyFrom_141585660(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\CriticalStreamingError.pb.cc", 416u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}

// 0x141D90170 (121B)
void CoreProto_CopyFrom_141D90170(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_member_id.pb.cc", 329u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}

// 0x141DACEF0 (121B)
void CoreProto_CopyFrom_141DACEF0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\account_types.pb.cc", 3240u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}

// 0x141DC45D0 (121B)
void CoreProto_CopyFrom_141DC45D0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\event_view_types.pb.cc", 447u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}

// 0x141E67620 (121B)
void CoreProto_CopyFrom_141E67620(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\embed_types.pb.cc", 462u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}

// 0x141EBD160 (121B)
void CoreProto_CopyFrom_141EBD160(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\account_service.pb.cc", 1844u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}

// 0x14223CBE0 (121B)
void CoreProto_CopyFrom_14223CBE0(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.pb.cc", 7070u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}

// 0x14223E160 (121B)
void CoreProto_CopyFrom_14223E160(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logBuf[0x40];
        i32 finisher = 0;
        void* stream = PbLogCheckInit7(logBuf, 3u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.pb.cc", 4796u);
        PbLogFatalFinish7(&finisher, PbLogAppendStr7(stream, "CHECK failed: (&from) != (this): "));
        PbLogDtor7(logBuf);
    }
    CoreProto_MergeFrom_1422195F0(const_cast<void*>(from), self);
}
