// Auto-matched global atexit HtTaggedCb & SmallVec destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void sv_destroy_range(void* begin, void* end, unsigned char flag);
extern const char k_sv_file[];
struct HtCbVtbl {
    void (*destroy)(void* self, int flag);
};
struct HtTaggedCb {
    union {
        unsigned char bytes[8];
        unsigned long long raw;
    };
    ~HtTaggedCb() {
        void* obj = (bytes[0] & 1) ? reinterpret_cast<void*>(raw & ~1ull) : static_cast<void*>(this);
        if (obj) {
            (*reinterpret_cast<HtCbVtbl**>(obj))->destroy(obj, 0);
            if (bytes[0] & 1) {
                s_free(reinterpret_cast<void*>(raw & ~1ull), nullptr, -6, 0);
            }
            raw = 1;
        }
    }
};
template <unsigned long long Stride>
struct GlobalSv {
    unsigned char (*data)[Stride];
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void destroy(unsigned char flag) {
        sv_destroy_range(data, data + size, flag);
        if (!is_inline) {
            s_free(data, k_sv_file, -6, 0);
            data = nullptr;
        }
    }
};

extern HtTaggedCb g_cb_sub_1425ABD00;
void sub_1425ABD00() {
    g_cb_sub_1425ABD00.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AC070;
void sub_1425AC070() {
    g_cb_sub_1425AC070.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AC770;
void sub_1425AC770() {
    g_cb_sub_1425AC770.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AC9B0;
void sub_1425AC9B0() {
    g_cb_sub_1425AC9B0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425ACA10;
void sub_1425ACA10() {
    g_cb_sub_1425ACA10.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AD850;
void sub_1425AD850() {
    g_cb_sub_1425AD850.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425ADCD0;
void sub_1425ADCD0() {
    g_cb_sub_1425ADCD0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425ADD30;
void sub_1425ADD30() {
    g_cb_sub_1425ADD30.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425AE470;
void sub_1425AE470() {
    g_cb_sub_1425AE470.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7D60;
void sub_1425B7D60() {
    g_cb_sub_1425B7D60.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7DC0;
void sub_1425B7DC0() {
    g_cb_sub_1425B7DC0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7E20;
void sub_1425B7E20() {
    g_cb_sub_1425B7E20.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7E80;
void sub_1425B7E80() {
    g_cb_sub_1425B7E80.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B7EE0;
void sub_1425B7EE0() {
    g_cb_sub_1425B7EE0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B8000;
void sub_1425B8000() {
    g_cb_sub_1425B8000.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B8060;
void sub_1425B8060() {
    g_cb_sub_1425B8060.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B80C0;
void sub_1425B80C0() {
    g_cb_sub_1425B80C0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425B8120;
void sub_1425B8120() {
    g_cb_sub_1425B8120.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BF2E0;
void sub_1425BF2E0() {
    g_cb_sub_1425BF2E0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BF340;
void sub_1425BF340() {
    g_cb_sub_1425BF340.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BF400;
void sub_1425BF400() {
    g_cb_sub_1425BF400.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BFF10;
void sub_1425BFF10() {
    g_cb_sub_1425BFF10.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425BFFD0;
void sub_1425BFFD0() {
    g_cb_sub_1425BFFD0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425C1940;
void sub_1425C1940() {
    g_cb_sub_1425C1940.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CACD0;
void sub_1425CACD0() {
    g_cb_sub_1425CACD0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CB060;
void sub_1425CB060() {
    g_cb_sub_1425CB060.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CB0E0;
void sub_1425CB0E0() {
    g_cb_sub_1425CB0E0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CBF10;
void sub_1425CBF10() {
    g_cb_sub_1425CBF10.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CBF70;
void sub_1425CBF70() {
    g_cb_sub_1425CBF70.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC060;
void sub_1425CC060() {
    g_cb_sub_1425CC060.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC5B0;
void sub_1425CC5B0() {
    g_cb_sub_1425CC5B0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC610;
void sub_1425CC610() {
    g_cb_sub_1425CC610.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC670;
void sub_1425CC670() {
    g_cb_sub_1425CC670.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC980;
void sub_1425CC980() {
    g_cb_sub_1425CC980.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CC9E0;
void sub_1425CC9E0() {
    g_cb_sub_1425CC9E0.~HtTaggedCb();
}

extern HtTaggedCb g_cb_sub_1425CEF40;
void sub_1425CEF40() {
    g_cb_sub_1425CEF40.~HtTaggedCb();
}

// --- global atexit list & HtMap destructors ---
extern void list_unlink(void* list, void* val);
extern const char k_node_file[];
extern const char k_buckets_file[];
struct ListNode { void* pad; void* val; ListNode* next; };
struct HtNode { HtNode* next; };
struct GlobalHtMap { unsigned long long cap; HtNode** buckets; };

extern ListNode* g_list_sub_1425B6F70;
void sub_1425B6F70() {
    ListNode* n = g_list_sub_1425B6F70;
    while (n) {
        list_unlink(&g_list_sub_1425B6F70, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425B7780;
void sub_1425B7780() {
    ListNode* n = g_list_sub_1425B7780;
    while (n) {
        list_unlink(&g_list_sub_1425B7780, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425BB550;
void sub_1425BB550() {
    ListNode* n = g_list_sub_1425BB550;
    while (n) {
        list_unlink(&g_list_sub_1425BB550, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425BC630;
void sub_1425BC630() {
    ListNode* n = g_list_sub_1425BC630;
    while (n) {
        list_unlink(&g_list_sub_1425BC630, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425BDE60;
void sub_1425BDE60() {
    ListNode* n = g_list_sub_1425BDE60;
    while (n) {
        list_unlink(&g_list_sub_1425BDE60, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425C16B0;
void sub_1425C16B0() {
    ListNode* n = g_list_sub_1425C16B0;
    while (n) {
        list_unlink(&g_list_sub_1425C16B0, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425C24F0;
void sub_1425C24F0() {
    ListNode* n = g_list_sub_1425C24F0;
    while (n) {
        list_unlink(&g_list_sub_1425C24F0, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425C52D0;
void sub_1425C52D0() {
    ListNode* n = g_list_sub_1425C52D0;
    while (n) {
        list_unlink(&g_list_sub_1425C52D0, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425C5660;
void sub_1425C5660() {
    ListNode* n = g_list_sub_1425C5660;
    while (n) {
        list_unlink(&g_list_sub_1425C5660, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425C6130;
void sub_1425C6130() {
    ListNode* n = g_list_sub_1425C6130;
    while (n) {
        list_unlink(&g_list_sub_1425C6130, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425C6C80;
void sub_1425C6C80() {
    ListNode* n = g_list_sub_1425C6C80;
    while (n) {
        list_unlink(&g_list_sub_1425C6C80, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern ListNode* g_list_sub_1425C7220;
void sub_1425C7220() {
    ListNode* n = g_list_sub_1425C7220;
    while (n) {
        list_unlink(&g_list_sub_1425C7220, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }
}

extern GlobalHtMap g_ht_sub_1425AA9F0;
void sub_1425AA9F0() {
    if (g_ht_sub_1425AA9F0.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425AA9F0.cap; ++i) {
            HtNode* n = g_ht_sub_1425AA9F0.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425AA9F0.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425AA9F0.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425B3F30;
void sub_1425B3F30() {
    if (g_ht_sub_1425B3F30.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425B3F30.cap; ++i) {
            HtNode* n = g_ht_sub_1425B3F30.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425B3F30.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425B3F30.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425B97F0;
void sub_1425B97F0() {
    if (g_ht_sub_1425B97F0.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425B97F0.cap; ++i) {
            HtNode* n = g_ht_sub_1425B97F0.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425B97F0.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425B97F0.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425BD3F0;
void sub_1425BD3F0() {
    if (g_ht_sub_1425BD3F0.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425BD3F0.cap; ++i) {
            HtNode* n = g_ht_sub_1425BD3F0.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425BD3F0.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425BD3F0.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425BE470;
void sub_1425BE470() {
    if (g_ht_sub_1425BE470.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425BE470.cap; ++i) {
            HtNode* n = g_ht_sub_1425BE470.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425BE470.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425BE470.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425BE520;
void sub_1425BE520() {
    if (g_ht_sub_1425BE520.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425BE520.cap; ++i) {
            HtNode* n = g_ht_sub_1425BE520.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425BE520.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425BE520.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425BEBE0;
void sub_1425BEBE0() {
    if (g_ht_sub_1425BEBE0.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425BEBE0.cap; ++i) {
            HtNode* n = g_ht_sub_1425BEBE0.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425BEBE0.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425BEBE0.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C0220;
void sub_1425C0220() {
    if (g_ht_sub_1425C0220.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C0220.cap; ++i) {
            HtNode* n = g_ht_sub_1425C0220.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C0220.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C0220.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C0500;
void sub_1425C0500() {
    if (g_ht_sub_1425C0500.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C0500.cap; ++i) {
            HtNode* n = g_ht_sub_1425C0500.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C0500.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C0500.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C05B0;
void sub_1425C05B0() {
    if (g_ht_sub_1425C05B0.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C05B0.cap; ++i) {
            HtNode* n = g_ht_sub_1425C05B0.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C05B0.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C05B0.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C5220;
void sub_1425C5220() {
    if (g_ht_sub_1425C5220.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C5220.cap; ++i) {
            HtNode* n = g_ht_sub_1425C5220.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C5220.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C5220.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C6D80;
void sub_1425C6D80() {
    if (g_ht_sub_1425C6D80.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C6D80.cap; ++i) {
            HtNode* n = g_ht_sub_1425C6D80.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C6D80.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C6D80.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C7690;
void sub_1425C7690() {
    if (g_ht_sub_1425C7690.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C7690.cap; ++i) {
            HtNode* n = g_ht_sub_1425C7690.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C7690.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C7690.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C7740;
void sub_1425C7740() {
    if (g_ht_sub_1425C7740.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C7740.cap; ++i) {
            HtNode* n = g_ht_sub_1425C7740.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C7740.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C7740.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C8130;
void sub_1425C8130() {
    if (g_ht_sub_1425C8130.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C8130.cap; ++i) {
            HtNode* n = g_ht_sub_1425C8130.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C8130.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C8130.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C8FB0;
void sub_1425C8FB0() {
    if (g_ht_sub_1425C8FB0.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C8FB0.cap; ++i) {
            HtNode* n = g_ht_sub_1425C8FB0.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C8FB0.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C8FB0.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425C9060;
void sub_1425C9060() {
    if (g_ht_sub_1425C9060.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425C9060.cap; ++i) {
            HtNode* n = g_ht_sub_1425C9060.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425C9060.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425C9060.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425CADB0;
void sub_1425CADB0() {
    if (g_ht_sub_1425CADB0.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425CADB0.cap; ++i) {
            HtNode* n = g_ht_sub_1425CADB0.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425CADB0.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425CADB0.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425CAE60;
void sub_1425CAE60() {
    if (g_ht_sub_1425CAE60.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425CAE60.cap; ++i) {
            HtNode* n = g_ht_sub_1425CAE60.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425CAE60.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425CAE60.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425CAF20;
void sub_1425CAF20() {
    if (g_ht_sub_1425CAF20.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425CAF20.cap; ++i) {
            HtNode* n = g_ht_sub_1425CAF20.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425CAF20.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425CAF20.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425CBB40;
void sub_1425CBB40() {
    if (g_ht_sub_1425CBB40.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425CBB40.cap; ++i) {
            HtNode* n = g_ht_sub_1425CBB40.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425CBB40.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425CBB40.buckets = nullptr;
    }
}

extern GlobalHtMap g_ht_sub_1425CD860;
void sub_1425CD860() {
    if (g_ht_sub_1425CD860.buckets) {
        for (unsigned long long i = 0; i < g_ht_sub_1425CD860.cap; ++i) {
            HtNode* n = g_ht_sub_1425CD860.buckets[i];
            while (n) {
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }
        }
        s_free(g_ht_sub_1425CD860.buckets, k_buckets_file, -6, 0);
        g_ht_sub_1425CD860.buckets = nullptr;
    }
}

} // namespace wow
