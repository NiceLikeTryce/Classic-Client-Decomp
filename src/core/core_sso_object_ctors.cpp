#include "wow/core.h"
#include <cstdint>

struct CoreSsoObject_Fam029 {
    void* vtbl;
    char* dataPtr;
    std::uint64_t length;
    std::uint64_t capAndInlineFlag;
    char inlineBuf[16];
};

extern void* g_coreSsoVtbl_1426A9BF8; // 0x1426A9BF8
extern void* g_coreSsoVtbl_1426A9C58; // 0x1426A9C58
extern void* g_coreSsoVtbl_1426A9CB8; // 0x1426A9CB8
extern void* g_coreSsoVtbl_1426A9D78; // 0x1426A9D78
extern void* g_coreSsoVtbl_1426A9E38; // 0x1426A9E38
extern void* g_coreSsoVtbl_1426AA2A0; // 0x1426AA2A0
extern void* g_coreSsoVtbl_1426AAF60; // 0x1426AAF60
extern void* g_coreSsoVtbl_1426AB738; // 0x1426AB738
extern void CoreSso_Populate_1403B3EC0(CoreSsoObject_Fam029* self); // 0x1403B3EC0
extern void CoreSso_Populate_1403B3F50(CoreSsoObject_Fam029* self); // 0x1403B3F50
extern void CoreSso_Populate_1403B3FE0(CoreSsoObject_Fam029* self); // 0x1403B3FE0
extern void CoreSso_Populate_1403B4060(CoreSsoObject_Fam029* self); // 0x1403B4060
extern void CoreSso_Populate_1403B41F0(CoreSsoObject_Fam029* self); // 0x1403B41F0
extern void CoreSso_Populate_1403B4170(CoreSsoObject_Fam029* self); // 0x1403B4170
extern void CoreSso_Populate_1403C5C50(CoreSsoObject_Fam029* self); // 0x1403C5C50
extern void CoreSso_Populate_1403CC500(CoreSsoObject_Fam029* self); // 0x1403CC500

// 0x1403AA7C0 (69B)
CoreSsoObject_Fam029* CoreSso_Construct_1403AA7C0(CoreSsoObject_Fam029* self) {
    self->vtbl = &g_coreSsoVtbl_1426A9D78;
    self->dataPtr = self->inlineBuf;
    self->length = 0;
    self->capAndInlineFlag = 0x800000000000000FULL;
    self->inlineBuf[0] = '\0';
    CoreSso_Populate_1403B3EC0(self);
    return self;
}

// 0x1403AA870 (69B)
CoreSsoObject_Fam029* CoreSso_Construct_1403AA870(CoreSsoObject_Fam029* self) {
    self->vtbl = &g_coreSsoVtbl_1426A9CB8;
    self->dataPtr = self->inlineBuf;
    self->length = 0;
    self->capAndInlineFlag = 0x800000000000000FULL;
    self->inlineBuf[0] = '\0';
    CoreSso_Populate_1403B3F50(self);
    return self;
}

// 0x1403AA920 (69B)
CoreSsoObject_Fam029* CoreSso_Construct_1403AA920(CoreSsoObject_Fam029* self) {
    self->vtbl = &g_coreSsoVtbl_1426A9BF8;
    self->dataPtr = self->inlineBuf;
    self->length = 0;
    self->capAndInlineFlag = 0x800000000000000FULL;
    self->inlineBuf[0] = '\0';
    CoreSso_Populate_1403B3FE0(self);
    return self;
}

// 0x1403AA9D0 (69B)
CoreSsoObject_Fam029* CoreSso_Construct_1403AA9D0(CoreSsoObject_Fam029* self) {
    self->vtbl = &g_coreSsoVtbl_1426A9C58;
    self->dataPtr = self->inlineBuf;
    self->length = 0;
    self->capAndInlineFlag = 0x800000000000000FULL;
    self->inlineBuf[0] = '\0';
    CoreSso_Populate_1403B4060(self);
    return self;
}

// 0x1403AAD00 (69B)
CoreSsoObject_Fam029* CoreSso_Construct_1403AAD00(CoreSsoObject_Fam029* self) {
    self->vtbl = &g_coreSsoVtbl_1426A9E38;
    self->dataPtr = self->inlineBuf;
    self->length = 0;
    self->capAndInlineFlag = 0x800000000000000FULL;
    self->inlineBuf[0] = '\0';
    CoreSso_Populate_1403B41F0(self);
    return self;
}

// 0x1403B6A70 (69B)
CoreSsoObject_Fam029* CoreSso_Construct_1403B6A70(CoreSsoObject_Fam029* self) {
    self->vtbl = &g_coreSsoVtbl_1426AA2A0;
    self->dataPtr = self->inlineBuf;
    self->length = 0;
    self->capAndInlineFlag = 0x800000000000000FULL;
    self->inlineBuf[0] = '\0';
    CoreSso_Populate_1403B4170(self);
    return self;
}

// 0x1403C46E0 (69B)
CoreSsoObject_Fam029* CoreSso_Construct_1403C46E0(CoreSsoObject_Fam029* self) {
    self->vtbl = &g_coreSsoVtbl_1426AAF60;
    self->dataPtr = self->inlineBuf;
    self->length = 0;
    self->capAndInlineFlag = 0x800000000000000FULL;
    self->inlineBuf[0] = '\0';
    CoreSso_Populate_1403C5C50(self);
    return self;
}

// 0x1403CBD20 (69B)
CoreSsoObject_Fam029* CoreSso_Construct_1403CBD20(CoreSsoObject_Fam029* self) {
    self->vtbl = &g_coreSsoVtbl_1426AB738;
    self->dataPtr = self->inlineBuf;
    self->length = 0;
    self->capAndInlineFlag = 0x800000000000000FULL;
    self->inlineBuf[0] = '\0';
    CoreSso_Populate_1403CC500(self);
    return self;
}
