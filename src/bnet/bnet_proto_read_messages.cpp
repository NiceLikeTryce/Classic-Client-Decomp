#include "wow/bnet.h"

#include <cstdint>

namespace {
struct CodedInputStream {
    std::uint8_t pad00[0x08];
    const std::uint8_t* cur;
    const std::uint8_t* end;
    std::uint8_t pad18[0x0C];
    std::uint8_t lastOk;
    std::uint8_t pad25[0x13];
    std::int32_t recursionDepth;
    std::int32_t recursionLimit;
};
} // namespace

extern "C" {
// 0x1403CFD40
bool sub_1403CFD40(CodedInputStream* stream, std::uint32_t* outValue);
// 0x1403CF530
std::int32_t sub_1403CF530(CodedInputStream* stream);
// 0x1403CF470
void sub_1403CF470(CodedInputStream* stream, std::int32_t limit);
// 0x141DAE950
bool sub_141DAE950(void* msg, CodedInputStream* stream);
// 0x141DB0020
bool sub_141DB0020(void* msg, CodedInputStream* stream);
// 0x141DB01C0
bool sub_141DB01C0(void* msg, CodedInputStream* stream);
// 0x141DDE4E0
bool sub_141DDE4E0(void* msg, CodedInputStream* stream);
} // extern "C"

// 0x141D9FC20 (175B)
bool BnetProto_ReadMessage_141D9FC20(CodedInputStream* stream, void* msg) {
    std::uint32_t length = 0u;
    if (stream->cur < stream->end && *stream->cur < 0x80u) {
        length = *stream->cur++;
    } else if (!sub_1403CFD40(stream, &length)) {
        return false;
    }
    stream->recursionDepth += 1;
    if (stream->recursionDepth > stream->recursionLimit) {
        return false;
    }
    const std::int32_t savedLimit = sub_1403CF530(stream);
    if (!sub_141DAE950(msg, stream) || stream->lastOk == 0u) {
        return false;
    }
    sub_1403CF470(stream, savedLimit);
    if (stream->recursionDepth > 0) {
        stream->recursionDepth -= 1;
    }
    return true;
}

// 0x141D9FCD0 (175B)
bool BnetProto_ReadMessage_141D9FCD0(CodedInputStream* stream, void* msg) {
    std::uint32_t length = 0u;
    if (stream->cur < stream->end && *stream->cur < 0x80u) {
        length = *stream->cur++;
    } else if (!sub_1403CFD40(stream, &length)) {
        return false;
    }
    stream->recursionDepth += 1;
    if (stream->recursionDepth > stream->recursionLimit) {
        return false;
    }
    const std::int32_t savedLimit = sub_1403CF530(stream);
    if (!sub_141DB0020(msg, stream) || stream->lastOk == 0u) {
        return false;
    }
    sub_1403CF470(stream, savedLimit);
    if (stream->recursionDepth > 0) {
        stream->recursionDepth -= 1;
    }
    return true;
}

// 0x141D9FD80 (175B)
bool BnetProto_ReadMessage_141D9FD80(CodedInputStream* stream, void* msg) {
    std::uint32_t length = 0u;
    if (stream->cur < stream->end && *stream->cur < 0x80u) {
        length = *stream->cur++;
    } else if (!sub_1403CFD40(stream, &length)) {
        return false;
    }
    stream->recursionDepth += 1;
    if (stream->recursionDepth > stream->recursionLimit) {
        return false;
    }
    const std::int32_t savedLimit = sub_1403CF530(stream);
    if (!sub_141DB01C0(msg, stream) || stream->lastOk == 0u) {
        return false;
    }
    sub_1403CF470(stream, savedLimit);
    if (stream->recursionDepth > 0) {
        stream->recursionDepth -= 1;
    }
    return true;
}

// 0x141DD71D0 (175B)
bool BnetProto_ReadMessage_141DD71D0(CodedInputStream* stream, void* msg) {
    std::uint32_t length = 0u;
    if (stream->cur < stream->end && *stream->cur < 0x80u) {
        length = *stream->cur++;
    } else if (!sub_1403CFD40(stream, &length)) {
        return false;
    }
    stream->recursionDepth += 1;
    if (stream->recursionDepth > stream->recursionLimit) {
        return false;
    }
    const std::int32_t savedLimit = sub_1403CF530(stream);
    if (!sub_141DDE4E0(msg, stream) || stream->lastOk == 0u) {
        return false;
    }
    sub_1403CF470(stream, savedLimit);
    if (stream->recursionDepth > 0) {
        stream->recursionDepth -= 1;
    }
    return true;
}
