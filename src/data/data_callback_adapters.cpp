#include "wow/data.h"
#include <cstdint>

extern void DataAdapter_Invoke_1420FABE0(void* a, void* b, void* c, void** slot); // 0x1420FABE0
extern void DataAdapter_Invoke_1420FADB0(void* a, void* b, void* c, void** slot); // 0x1420FADB0
extern void DataAdapter_Invoke_1420FAF80(void* a, void* b, void* c, void** slot); // 0x1420FAF80
extern void DataAdapter_Invoke_1420FB240(void* a, void* b, void* c, void** slot); // 0x1420FB240
extern void DataAdapter_Invoke_1420FB430(void* a, void* b, void* c, void** slot); // 0x1420FB430
extern void DataAdapter_Invoke_1420FB610(void* a, void* b, void* c, void** slot); // 0x1420FB610
extern void DataAdapter_Invoke_1420FB7F0(void* a, void* b, void* c, void** slot); // 0x1420FB7F0
extern void DataAdapter_Invoke_1420FBAD0(void* a, void* b, void* c, void** slot); // 0x1420FBAD0
extern void DataAdapter_Invoke_1420FBE70(void* a, void* b, void* c, void** slot); // 0x1420FBE70
extern void DataAdapter_Invoke_1420FC130(void* a, void* b, void* c, void** slot); // 0x1420FC130
extern void DataAdapter_Invoke_1420FCD60(void* a, void* b, void* c, void** slot); // 0x1420FCD60
extern void DataAdapter_Invoke_1420FD020(void* a, void* b, void* c, void** slot); // 0x1420FD020
extern void DataAdapter_Invoke_1420FD3F0(void* a, void* b, void* c, void** slot); // 0x1420FD3F0

// 0x1420FFE70 (42B)
void DataAdapter_Forward_1420FFE70(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FABE0(a, b, c, &localSlot);
}

// 0x1420FFEA0 (42B)
void DataAdapter_Forward_1420FFEA0(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FADB0(a, b, c, &localSlot);
}

// 0x1420FFED0 (42B)
void DataAdapter_Forward_1420FFED0(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FAF80(a, b, c, &localSlot);
}

// 0x1420FFF00 (42B)
void DataAdapter_Forward_1420FFF00(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FB240(a, b, c, &localSlot);
}

// 0x1420FFF30 (42B)
void DataAdapter_Forward_1420FFF30(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FB430(a, b, c, &localSlot);
}

// 0x1420FFF60 (42B)
void DataAdapter_Forward_1420FFF60(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FB610(a, b, c, &localSlot);
}

// 0x1420FFF90 (42B)
void DataAdapter_Forward_1420FFF90(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FB7F0(a, b, c, &localSlot);
}

// 0x1420FFFC0 (42B)
void DataAdapter_Forward_1420FFFC0(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FBAD0(a, b, c, &localSlot);
}

// 0x142100020 (42B)
void DataAdapter_Forward_142100020(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FBE70(a, b, c, &localSlot);
}

// 0x142100050 (42B)
void DataAdapter_Forward_142100050(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FC130(a, b, c, &localSlot);
}

// 0x142100170 (42B)
void DataAdapter_Forward_142100170(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FCD60(a, b, c, &localSlot);
}

// 0x1421001A0 (42B)
void DataAdapter_Forward_1421001A0(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FD020(a, b, c, &localSlot);
}

// 0x142100200 (42B)
void DataAdapter_Forward_142100200(void* slotVal, void* a, void* b, void* c) {
    void* localSlot = slotVal;
    DataAdapter_Invoke_1420FD3F0(a, b, c, &localSlot);
}
