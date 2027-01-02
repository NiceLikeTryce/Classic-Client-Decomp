#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;

struct ImageHeader {
    u8 headerSize; // +0x00
    u8 hasPalette; // +0x01
    u8 pad02[3];
    u16 paletteEntries; // +0x05
    u8 paletteBits; // +0x07
    u8 pad08[8];
    u8 bitsPerPixel; // +0x10
    u8 descriptor; // +0x11
};

struct ImageDecoderVTable {
    u8 pad00[0x98];
    void (*prepare)(void* self); // +0x98
};

struct ImageDecoder {
    const ImageDecoderVTable* vtable; // +0x00
    u8 pad08[0x08];
    ImageHeader* header; // +0x10
    u8* commentPtr; // +0x18
    u8 pad20[0x20];
    u8* palettePtr; // +0x40
    u8* bufferStart; // +0x48
    u8* dataCursor; // +0x50
    u32 totalBytes; // +0x58
};

extern "C" bool core_img_read_all(void* reader, u8** outBuf, u32* outSize, u32 mode, u32 zero); // 0x1411CAFB0
extern "C" void core_img_log_quirk(u32 eventCode); // 0x1402048F0

} // namespace

// 0x140A34160 (329B)
extern "C" bool core_tga_load_header(ImageDecoder* decoder, void* reader) {
    decoder->vtable->prepare(decoder);

    u32 readSize = 0;
    if (!core_img_read_all(reader, &decoder->bufferStart, &readSize, 1u, 0u)) {
        return false;
    }

    u8* raw = decoder->bufferStart;
    decoder->dataCursor = raw;
    decoder->totalBytes = readSize;
    if (readSize < 0x12u) {
        return false;
    }

    ImageHeader* hdr = reinterpret_cast<ImageHeader*>(raw);
    decoder->header = hdr;
    u32 offset = 0x12u;
    if (hdr->headerSize == 0) {
        decoder->commentPtr = nullptr;
    } else {
        if (offset + hdr->headerSize > readSize) {
            return false;
        }
        decoder->commentPtr = raw + offset;
        offset += hdr->headerSize;
    }

    u8* palette = nullptr;
    if (hdr->hasPalette != 0) {
        const u32 palUnits = hdr->paletteBits / 3u;
        const u32 clamped = (palUnits < 8u) ? palUnits : 8u;
        const u32 bytesPerEntry = (clamped * 3u) / 8u;
        const u32 palBytes = bytesPerEntry * hdr->paletteEntries;
        if (offset + palBytes > readSize) {
            return false;
        }
        palette = raw + offset;
    }
    decoder->palettePtr = palette;

    if (hdr->bitsPerPixel == 0x18u && (hdr->descriptor & 0x0Fu) == 8u) {
        hdr->descriptor &= 0xF0u;
        core_img_log_quirk(0x8720012Eu);
        hdr = decoder->header;
    }
    if (hdr->bitsPerPixel == 0x20u && (hdr->descriptor & 0x0Fu) == 0u) {
        hdr->descriptor = static_cast<u8>((hdr->descriptor & 0xF8u) | 8u);
        core_img_log_quirk(0x8720012Fu);
    }
    return true;
}
