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
