#include "wow/bnet.h"
#include <cstdint>

extern int BnetRpc_Decode_141C96AA0(void* stream, void** outMsg); // 0x141C96AA0
extern void BnetRpc_HandleZero_141C90B10(void* msg, std::uint32_t* outCode); // 0x141C90B10
extern void BnetRpc_HandleZero_141C90D00(void* msg, std::uint32_t* outCode); // 0x141C90D00
extern void BnetRpc_HandleZero_141C90EE0(void* msg, std::uint32_t* outCode); // 0x141C90EE0
extern void BnetRpc_HandleZero_141C90F20(void* msg, std::uint32_t* outCode); // 0x141C90F20
extern void BnetRpc_HandleZero_141C91180(void* msg, std::uint32_t* outCode); // 0x141C91180
extern void BnetRpc_HandleZero_141C91690(void* msg, std::uint32_t* outCode); // 0x141C91690
extern void BnetRpc_HandleZero_141C91790(void* msg, std::uint32_t* outCode); // 0x141C91790
extern void BnetRpc_HandleZero_141C91860(void* msg, std::uint32_t* outCode); // 0x141C91860
extern void BnetRpc_HandleZero_141C91C80(void* msg, std::uint32_t* outCode); // 0x141C91C80
extern void BnetRpc_HandleZero_141C91CA0(void* msg, std::uint32_t* outCode); // 0x141C91CA0
extern void BnetRpc_HandleZero_141C91CC0(void* msg, std::uint32_t* outCode); // 0x141C91CC0

// 0x141C76380 (59B)
void BnetRpc_DecodeOrZero_141C76380(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C90B10(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C76600 (59B)
void BnetRpc_DecodeOrZero_141C76600(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C91180(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C766C0 (59B)
void BnetRpc_DecodeOrZero_141C766C0(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C91690(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C767F0 (59B)
void BnetRpc_DecodeOrZero_141C767F0(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C91790(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C768C0 (59B)
void BnetRpc_DecodeOrZero_141C768C0(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C91860(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C76B90 (59B)
void BnetRpc_DecodeOrZero_141C76B90(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C91CC0(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C763C0 (60B)
void BnetRpc_DecodeOrZero_141C763C0(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C90D00(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C76400 (60B)
void BnetRpc_DecodeOrZero_141C76400(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C90EE0(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C76440 (60B)
void BnetRpc_DecodeOrZero_141C76440(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C90F20(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C76B10 (60B)
void BnetRpc_DecodeOrZero_141C76B10(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C91C80(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}

// 0x141C76B50 (60B)
void BnetRpc_DecodeOrZero_141C76B50(void* stream, std::uint32_t* outCode) {
    void* msg = nullptr;
    if (BnetRpc_Decode_141C96AA0(stream, &msg) == 0) {
        BnetRpc_HandleZero_141C91CA0(msg, outCode);
    } else if (outCode != nullptr) {
        *outCode = 0;
    }
}
