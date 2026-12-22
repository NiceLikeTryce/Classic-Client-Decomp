// Auto-matched 397B D3D11/D3D12 SetConstantBuffers dispatchers (14 copies)
namespace wow {
struct GxBufDesc {
    const void* buf;
    unsigned int offset;
    unsigned int size;
};
struct GxCtx {
    bool is_dx12;
};
struct GxDev {
    unsigned char pad0[0x20];
    void* d3d11;
    void* d3d12;
};
struct GxBuf {
    void* raw;
    unsigned long long pad8;
    unsigned long long size;
};
extern void* gx_get_cbv(GxDev* dev, const GxBuf* buf, unsigned int slot_flags, unsigned int off16, unsigned int sz16);
extern void* gx_map_cb(GxDev* dev, const void* buf, unsigned int kind, unsigned int off16, unsigned int sz16);
extern void gx_d3d11_set_cb(void* ctx, unsigned int start, unsigned int count, void** views);
extern void gx_d3d12_set_cb(void* ctx, unsigned int start, unsigned int count, void** ptrs, unsigned int* offs, unsigned int* szs);

// match: 0x140477530 (397 bytes, gx_set_cb)


void sub_140477530(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x02000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140477E80 (397 bytes, gx_set_cb)


void sub_140477E80(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x02000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x1404787D0 (397 bytes, gx_set_cb)


void sub_1404787D0(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x02000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

} // namespace wow

namespace wow {

// match: 0x1404773A0 (397 bytes, gx_set_cb flag=0x1000000)


void sub_1404773A0(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x1000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x1404776C0 (397 bytes, gx_set_cb flag=0x3000000)


void sub_1404776C0(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x3000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140477850 (397 bytes, gx_set_cb flag=0x6000000)


void sub_140477850(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x6000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x1404779E0 (397 bytes, gx_set_cb flag=0x7000000)


void sub_1404779E0(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x7000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140477CF0 (397 bytes, gx_set_cb flag=0x1000000)


void sub_140477CF0(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x1000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140478010 (397 bytes, gx_set_cb flag=0x3000000)


void sub_140478010(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x3000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x1404781A0 (397 bytes, gx_set_cb flag=0x6000000)


void sub_1404781A0(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x6000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140478330 (397 bytes, gx_set_cb flag=0x7000000)


void sub_140478330(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x7000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140478640 (397 bytes, gx_set_cb flag=0x1000000)


void sub_140478640(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x1000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140478960 (397 bytes, gx_set_cb flag=0x3000000)


void sub_140478960(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x3000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140478AF0 (397 bytes, gx_set_cb flag=0x6000000)


void sub_140478AF0(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x6000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140478C80 (397 bytes, gx_set_cb flag=0x7000000)


void sub_140478C80(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x7000000u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

} // namespace wow

namespace wow {

// match: 0x140477B70 (381 bytes, gx_set_cb flag=0x0)


void sub_140477B70(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x0u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x1404784C0 (381 bytes, gx_set_cb flag=0x0)


void sub_1404784C0(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x0u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

// match: 0x140478E10 (381 bytes, gx_set_cb flag=0x0)


void sub_140478E10(const GxCtx* ctx, GxDev* dev, unsigned int start, unsigned int count, const GxBufDesc* bufs) {
    if (!ctx->is_dx12) {
        void* views[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBuf* b = static_cast<const GxBuf*>(bufs[i].buf);
            void* v = nullptr;
            if (b) {
                v = b->raw;
                if (b->size != 0) {
                    unsigned int sz16 = bufs[i].size << 4;
                    unsigned int slot_flags = (((sz16 | 0x0u) >> 4) | ((start + i) << 16));
                    v = gx_get_cbv(dev, b, slot_flags, bufs[i].offset << 4, sz16);
                }
            }
            views[i] = v;
        }
        gx_d3d11_set_cb(dev->d3d11, start, count, views);
    } else {
        void* ptrs[14];
        unsigned int offs[14];
        unsigned int szs[14];
        for (unsigned int i = 0; i < count; ++i) {
            const GxBufDesc* d = &bufs[i];
            ptrs[i] = gx_map_cb(dev, d->buf, 4u, d->offset << 4, d->size << 4);
            offs[i] = d->offset;
            szs[i] = d->size;
        }
        gx_d3d12_set_cb(dev->d3d12, start, count, ptrs, offs, szs);
    }
}

} // namespace wow

namespace wow {

} // namespace wow


namespace wow {
struct D3D11BufDesc {
    unsigned int byte_width;
    unsigned int usage;
    unsigned int bind_flags;
    unsigned int cpu_access;
    unsigned int misc_flags;
    unsigned int stride;
};
struct D3D11MappedSub {
    void* pData;
    unsigned int row_pitch;
    unsigned int depth_pitch;
};
struct ID3D11Dev {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual int CreateBuffer(const D3D11BufDesc* desc, const void* init, void** out);
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
    virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31();
    virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35();
    virtual void p36(); virtual void p37(); virtual void p38();
    virtual int GetDeviceRemovedReason();
};
struct ID3D11Ctx {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13();
    virtual int Map(void* res, unsigned int sub, int map_type, unsigned int flags, D3D11MappedSub* out);
    virtual void Unmap(void* res, unsigned int sub);
};
struct GxD11State {
    unsigned char pad0[0x58];
    ID3D11Dev* dev;
    unsigned char pad60[0x20];
    ID3D11Ctx* ctx;
    unsigned char pad88[0x298];
    unsigned char cache[8];
};
struct GxD11Dev {
    unsigned char pad0[0x40];
    GxD11State* state;
};
struct GxCbvBuf {
    unsigned char pad0[0x10];
    const unsigned char* data;
};
extern void** gx_cbv_cache_get(void* cache, const unsigned int* key);
extern const char* gx_hr_to_str(const char** out, int hr);
extern void gx_log_hr(GxD11Dev* dev, D3D11MappedSub* dummy, int level, const char* file, const char* hr_str, const char* msg);
extern const char g_gx_cbv_file[];
extern const char g_gx_cbv_msg[];
extern void* gx_memcpy(void* dst, const void* src, unsigned long long n);

// match: 0x140499CB0 (349 bytes, gx_get_cbv)


struct GxD11DevM_sub_140499CB0 : GxD11Dev {
    void* sub_140499CB0(const GxCbvBuf* buf, unsigned int key, unsigned int off16, unsigned int sz16);
};
void* GxD11DevM_sub_140499CB0::sub_140499CB0(const GxCbvBuf* buf, unsigned int key, unsigned int off16, unsigned int sz16) {
    void** slot = gx_cbv_cache_get(state->cache, &key);
    D3D11MappedSub mapped;
    void* res = *slot;
    if (res || ([&]() {
        GxD11State* st = state;
        D3D11BufDesc desc;
        desc.misc_flags = 0u; desc.stride = 0u;
        desc.usage = 2u; desc.byte_width = sz16; desc.bind_flags = 4u; desc.cpu_access = 0x10000u;
        int hr = st->dev->CreateBuffer(&desc, nullptr, slot);
        if (hr < 0) {
            if (hr == static_cast<int>(0x887a0005u))
                hr = state->dev->GetDeviceRemovedReason();
            const char* hs;
            gx_hr_to_str(&hs, hr);
            gx_log_hr(this, &mapped, 2, g_gx_cbv_file, hs, g_gx_cbv_msg);
        }
        res = *slot;
        return res != nullptr;
    }())) {
        ID3D11Ctx* ctx = state->ctx;
        if (ctx->Map(res, 0u, 4, 0u, &mapped) >= 0) {
            gx_memcpy(mapped.pData, buf->data + off16, sz16);
            ctx->Unmap(*slot, 0u);
        }
    }
    return *slot;
}

// match: 0x140499E10 (349 bytes, gx_get_cbv)


struct GxD11DevM_sub_140499E10 : GxD11Dev {
    void* sub_140499E10(const GxCbvBuf* buf, unsigned int key, unsigned int off16, unsigned int sz16);
};
void* GxD11DevM_sub_140499E10::sub_140499E10(const GxCbvBuf* buf, unsigned int key, unsigned int off16, unsigned int sz16) {
    void** slot = gx_cbv_cache_get(state->cache, &key);
    D3D11MappedSub mapped;
    void* res = *slot;
    if (res || ([&]() {
        GxD11State* st = state;
        D3D11BufDesc desc;
        desc.misc_flags = 0u; desc.stride = 0u;
        desc.usage = 2u; desc.byte_width = sz16; desc.bind_flags = 4u; desc.cpu_access = 0x10000u;
        int hr = st->dev->CreateBuffer(&desc, nullptr, slot);
        if (hr < 0) {
            if (hr == static_cast<int>(0x887a0005u))
                hr = state->dev->GetDeviceRemovedReason();
            const char* hs;
            gx_hr_to_str(&hs, hr);
            gx_log_hr(this, &mapped, 2, g_gx_cbv_file, hs, g_gx_cbv_msg);
        }
        res = *slot;
        return res != nullptr;
    }())) {
        ID3D11Ctx* ctx = state->ctx;
        if (ctx->Map(res, 0u, 4, 0u, &mapped) >= 0) {
            gx_memcpy(mapped.pData, buf->data + off16, sz16);
            ctx->Unmap(*slot, 0u);
        }
    }
    return *slot;
}

// match: 0x140499F70 (349 bytes, gx_get_cbv)


struct GxD11DevM_sub_140499F70 : GxD11Dev {
    void* sub_140499F70(const GxCbvBuf* buf, unsigned int key, unsigned int off16, unsigned int sz16);
};
void* GxD11DevM_sub_140499F70::sub_140499F70(const GxCbvBuf* buf, unsigned int key, unsigned int off16, unsigned int sz16) {
    void** slot = gx_cbv_cache_get(state->cache, &key);
    D3D11MappedSub mapped;
    void* res = *slot;
    if (res || ([&]() {
        GxD11State* st = state;
        D3D11BufDesc desc;
        desc.misc_flags = 0u; desc.stride = 0u;
        desc.usage = 2u; desc.byte_width = sz16; desc.bind_flags = 4u; desc.cpu_access = 0x10000u;
        int hr = st->dev->CreateBuffer(&desc, nullptr, slot);
        if (hr < 0) {
            if (hr == static_cast<int>(0x887a0005u))
                hr = state->dev->GetDeviceRemovedReason();
            const char* hs;
            gx_hr_to_str(&hs, hr);
            gx_log_hr(this, &mapped, 2, g_gx_cbv_file, hs, g_gx_cbv_msg);
        }
        res = *slot;
        return res != nullptr;
    }())) {
        ID3D11Ctx* ctx = state->ctx;
        if (ctx->Map(res, 0u, 4, 0u, &mapped) >= 0) {
            gx_memcpy(mapped.pData, buf->data + off16, sz16);
            ctx->Unmap(*slot, 0u);
        }
    }
    return *slot;
}

} // namespace wow
