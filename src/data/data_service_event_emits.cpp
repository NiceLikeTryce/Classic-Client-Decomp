#include "wow/data.h"
#include <cstdint>

struct DataSvcEventArg_Fam060 { void* p0; void* p1; };
struct DataSvcSink_Fam060 { void* slot00; void* slot08; void* slot10; void (*dispatch)(DataSvcSink_Fam060*, std::uint32_t, std::uint32_t, std::uint32_t, const DataSvcEventArg_Fam060*); };
struct DataSvcSinkHolder_Fam060 { DataSvcSink_Fam060* vtbl; };
extern DataSvcSinkHolder_Fam060* DataSvc_GetSink_141F50150(std::uint32_t id); // 0x141F50150

// 0x141F50D80 (78B)
void DataSvc_Emit_141F50D80(std::uint32_t id, void* p0, void* p1) {
    DataSvcSinkHolder_Fam060* sink = DataSvc_GetSink_141F50150(id);
    const DataSvcEventArg_Fam060 arg{ p0, p1 };
    sink->vtbl->dispatch(reinterpret_cast<DataSvcSink_Fam060*>(sink), 0x3FC1274Du, 1u, id, &arg);
}

// 0x141F50DD0 (78B)
void DataSvc_Emit_141F50DD0(std::uint32_t id, void* p0, void* p1) {
    DataSvcSinkHolder_Fam060* sink = DataSvc_GetSink_141F50150(id);
    const DataSvcEventArg_Fam060 arg{ p0, p1 };
    sink->vtbl->dispatch(reinterpret_cast<DataSvcSink_Fam060*>(sink), 0x3FC1274Du, 6u, id, &arg);
}

// 0x141F50E20 (78B)
void DataSvc_Emit_141F50E20(std::uint32_t id, void* p0, void* p1) {
    DataSvcSinkHolder_Fam060* sink = DataSvc_GetSink_141F50150(id);
    const DataSvcEventArg_Fam060 arg{ p0, p1 };
    sink->vtbl->dispatch(reinterpret_cast<DataSvcSink_Fam060*>(sink), 0x3FC1274Du, 11u, id, &arg);
}

// 0x141F50F60 (78B)
void DataSvc_Emit_141F50F60(std::uint32_t id, void* p0, void* p1) {
    DataSvcSinkHolder_Fam060* sink = DataSvc_GetSink_141F50150(id);
    const DataSvcEventArg_Fam060 arg{ p0, p1 };
    sink->vtbl->dispatch(reinterpret_cast<DataSvcSink_Fam060*>(sink), 0x62DA0891u, 35u, id, &arg);
}

// 0x141F51000 (78B)
void DataSvc_Emit_141F51000(std::uint32_t id, void* p0, void* p1) {
    DataSvcSinkHolder_Fam060* sink = DataSvc_GetSink_141F50150(id);
    const DataSvcEventArg_Fam060 arg{ p0, p1 };
    sink->vtbl->dispatch(reinterpret_cast<DataSvcSink_Fam060*>(sink), 0x62DA0891u, 34u, id, &arg);
}

// 0x141F51050 (78B)
void DataSvc_Emit_141F51050(std::uint32_t id, void* p0, void* p1) {
    DataSvcSinkHolder_Fam060* sink = DataSvc_GetSink_141F50150(id);
    const DataSvcEventArg_Fam060 arg{ p0, p1 };
    sink->vtbl->dispatch(reinterpret_cast<DataSvcSink_Fam060*>(sink), 0x62DA0891u, 33u, id, &arg);
}
