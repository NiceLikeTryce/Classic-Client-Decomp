#include "wow/bnet.h"
#include <cstdint>

extern int BnetRpc_Decode_141C8A350(void* stream, void** outMsg); // 0x141C8A350
extern int BnetRpc_Decode_141C8F430(void* stream, void** outMsg); // 0x141C8F430
extern int BnetRpc_Decode_141C96AA0(void* stream, void** outMsg); // 0x141C96AA0
extern int BnetRpc_Decode_141C9A400(void* stream, void** outMsg); // 0x141C9A400
extern void BnetRpc_Handle_141C81DE0(void* msg, void* ctx); // 0x141C81DE0
extern void BnetRpc_Handle_141C820B0(void* msg, void* ctx); // 0x141C820B0
extern void BnetRpc_Handle_141C838F0(void* msg, void* ctx); // 0x141C838F0
extern void BnetRpc_Handle_141C83D90(void* msg, void* ctx); // 0x141C83D90
extern void BnetRpc_Handle_141C87350(void* msg, void* ctx); // 0x141C87350
extern void BnetRpc_Handle_141C927F0(void* msg, void* ctx); // 0x141C927F0
extern void BnetRpc_Handle_141C99230(void* msg, void* ctx); // 0x141C99230
extern void BnetRpc_Handle_141C99250(void* msg, void* ctx); // 0x141C99250
extern void BnetRpc_Handle_141C99290(void* msg, void* ctx); // 0x141C99290
extern void BnetRpc_Handle_141C99480(void* msg, void* ctx); // 0x141C99480
extern void BnetRpc_Handle_141C994A0(void* msg, void* ctx); // 0x141C994A0
extern void BnetRpc_Handle_141C994C0(void* msg, void* ctx); // 0x141C994C0
extern void BnetRpc_Handle_141C9FAE0(void* msg, void* ctx); // 0x141C9FAE0

// 0x141C73670 (42B)
void BnetRpc_Dispatch_141C73670(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C8A350(stream, &msg) == 0) {
        BnetRpc_Handle_141C81DE0(msg, ctx);
    }
}

// 0x141C73870 (42B)
void BnetRpc_Dispatch_141C73870(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C8A350(stream, &msg) == 0) {
        BnetRpc_Handle_141C820B0(msg, ctx);
    }
}

// 0x141C73F00 (42B)
void BnetRpc_Dispatch_141C73F00(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C8A350(stream, &msg) == 0) {
        BnetRpc_Handle_141C838F0(msg, ctx);
    }
}

// 0x141C742C0 (42B)
void BnetRpc_Dispatch_141C742C0(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C8A350(stream, &msg) == 0) {
        BnetRpc_Handle_141C83D90(msg, ctx);
    }
}

// 0x141C74AA0 (42B)
void BnetRpc_Dispatch_141C74AA0(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C8A350(stream, &msg) == 0) {
        BnetRpc_Handle_141C87350(msg, ctx);
    }
}

// 0x141C76D00 (42B)
void BnetRpc_Dispatch_141C76D00(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_Handle_141C927F0(msg, ctx);
    }
}

// 0x141C7A570 (42B)
void BnetRpc_Dispatch_141C7A570(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C9A400(stream, &msg) == 0) {
        BnetRpc_Handle_141C99230(msg, ctx);
    }
}

// 0x141C7A5A0 (42B)
void BnetRpc_Dispatch_141C7A5A0(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C9A400(stream, &msg) == 0) {
        BnetRpc_Handle_141C99250(msg, ctx);
    }
}

// 0x141C7A5D0 (42B)
void BnetRpc_Dispatch_141C7A5D0(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C9A400(stream, &msg) == 0) {
        BnetRpc_Handle_141C99290(msg, ctx);
    }
}

// 0x141C7A6C0 (42B)
void BnetRpc_Dispatch_141C7A6C0(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C9A400(stream, &msg) == 0) {
        BnetRpc_Handle_141C99480(msg, ctx);
    }
}

// 0x141C7A6F0 (42B)
void BnetRpc_Dispatch_141C7A6F0(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C9A400(stream, &msg) == 0) {
        BnetRpc_Handle_141C994A0(msg, ctx);
    }
}

// 0x141C7A720 (42B)
void BnetRpc_Dispatch_141C7A720(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C9A400(stream, &msg) == 0) {
        BnetRpc_Handle_141C994C0(msg, ctx);
    }
}

// 0x141C7B5F0 (42B)
void BnetRpc_Dispatch_141C7B5F0(void* stream, void* ctx) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C8F430(stream, &msg) == 0) {
        BnetRpc_Handle_141C9FAE0(msg, ctx);
    }
}
