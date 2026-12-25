// Auto-matched libcurl curl_slist helpers (duplicate + append)
extern "C" {
__declspec(dllimport) char* _strdup(const char* s);
__declspec(dllimport) void* malloc(unsigned long long sz);
__declspec(dllimport) void* calloc(unsigned long long n, unsigned long long sz);
__declspec(dllimport) void free(void* p);
__declspec(dllimport) unsigned long long strlen(const char* s);
}
namespace wow {
struct curl_slist {
    char* data;
    curl_slist* next;
};

static inline curl_slist* slist_get_last(curl_slist* list) {
    curl_slist* item = list;
    while (item->next) item = item->next;
    return item;
}
static inline curl_slist* slist_append_nodup(curl_slist* list, char* data) {
    curl_slist* new_item = static_cast<curl_slist*>(malloc(sizeof(curl_slist)));
    if (!new_item) return nullptr;
    new_item->next = nullptr;
    new_item->data = data;
    if (!list) return new_item;
    curl_slist* last = slist_get_last(list);
    last->next = new_item;
    return list;
}

curl_slist* sub_1402CF6D0(curl_slist* inlist) {
    curl_slist* outlist = nullptr;
    for (curl_slist* item = inlist; item; item = item->next) {
        char* dupdata = _strdup(item->data);
        if (!dupdata) goto fail;
        curl_slist* new_item = static_cast<curl_slist*>(malloc(sizeof(curl_slist)));
        if (!new_item) {
            free(dupdata);
            goto fail;
        }
        new_item->next = nullptr;
        new_item->data = dupdata;
        if (!outlist) outlist = new_item;
        else slist_get_last(outlist)->next = new_item;
    }
    return outlist;
fail:
    while (outlist) {
        curl_slist* tmp = outlist->next;
        free(outlist->data);
        outlist->data = nullptr;
        free(outlist);
        outlist = tmp;
    }
    return nullptr;
}

curl_slist* sub_1402CF7A0(curl_slist* list, const char* data) {
    char* dupdata = _strdup(data);
    if (!dupdata) return nullptr;
    list = slist_append_nodup(list, dupdata);
    if (!list) {
        free(dupdata);
    }
    return list;
}

extern int g_initialized;
extern int g_init_flags;
extern void* g_fn0;
extern void* g_fn1;
extern void* g_fn2;
extern void* g_fn3;
extern void* g_fn4;
extern void* g_fn5;
extern void def_fn0();
extern void def_fn1();
extern void def_fn2();
extern void def_fn3();
extern void def_fn4();
extern void def_fn5();
extern int curl_ssl_init();
extern int curl_win32_init(int flags);
extern int curl_extra_init();
int sub_1402CF5A0(int flags, bool use_defaults) {
    if (!g_initialized++) {
        if (use_defaults) {
            g_fn0 = &def_fn0;
            g_fn1 = &def_fn1;
            g_fn2 = &def_fn2;
            g_fn3 = &def_fn3;
            g_fn4 = &def_fn4;
            g_fn5 = &def_fn5;
        }
        if (!curl_ssl_init() || curl_win32_init(flags) || curl_extra_init()) {
            g_initialized--;
            return 2;
        }
        g_init_flags = flags;
    }
    return 0;
}

extern void curl_close_a(void* p);
extern void curl_close_b(void* p);
extern void curl_init_c(void* p, int v);
extern void curl_reset_tail(void* p);
struct CurlVtbl {
    unsigned char pad[0x88];
    void (*close)(void* p);
};
extern CurlVtbl* g_vtbl;

struct Slot {
    void* p0;
    void* p1;
    unsigned char pad10[8];
    void* handle;
    unsigned char pad20[8];
    int state;
    unsigned char pad2c[0xc];
    unsigned char sub[0x60];
};
struct Ctx {
    unsigned char pad0[0x6f8];
    unsigned long long count;
    unsigned char pad700[0x630];
    Slot* slots;
};
void sub_1402DD610(Ctx* ctx, void* handle) {
    unsigned long long n = ctx->count;
    for (unsigned long long i = 0; i < n; ++i) {
        Slot* s = &ctx->slots[i];
        if (s->handle == handle) {
            if (s->handle) {
                g_vtbl->close(s->handle);
                s->handle = nullptr;
                s->state = 0;
                curl_close_a(s->sub);
                free(s->p0);
                s->p0 = nullptr;
                free(s->p1);
                s->p1 = nullptr;
            }
            return;
        }
    }
}

struct Inner3 {
    unsigned char pad0[8];
    unsigned char sub0[0x238];
    unsigned char sub1[0x10];
};
struct Obj3 {
    unsigned char pad0[0x1a0];
    void* p1;
    unsigned char pad1a8[0x10];
    void* p0;
    Inner3* inner;
};
void sub_1402DF3A0(Obj3* o) {
    free(o->p0);
    o->p0 = nullptr;
    free(o->p1);
    o->p1 = nullptr;
    if (o->inner) {
        curl_close_b(o->inner->sub0);
        curl_close_b(o->inner->sub1);
    }
}

struct Obj4 {
    unsigned char pad0[8];
    unsigned char sub[0x20];
    int val;
    int pad2c;
};
Obj4* sub_1402E7520() {
    Obj4* o = static_cast<Obj4*>(calloc(sizeof(Obj4), 1));
    if (!o) return nullptr;
    curl_init_c(o->sub, 0);
    o->val = 8;
    return o;
}

struct ResetObj {
    unsigned char pad0[0xb70];
    void* p_b70;
    unsigned char pad_b78[0x10];
    void* p_b88;
    void* p_b90;
    void* p_b98;
    void* p_ba0;
    void* p_ba8;
    void* p_bb0;
    unsigned char pad_bb8[0x105];
    unsigned char b_cbd;
    unsigned char pad_cbe[0x5c2];
    void* p_1280;
    int i_1288;
    int pad_128c;
    long long i_1290;
    void* p_1298;
    void* p_12a0;
    void* p_12a8;
    int i_12b0;
    int pad_12b4;
    void* p_12b8;
    void* p_12c0;
    void* p_12c8;
    unsigned char b_12d0;
    unsigned char pad_12d1[0x2f];
    int i_1300;
    unsigned char b_1304;
    unsigned char pad_1305[0x2f];
    int i_1334;
    void* p_1338;
    int i_1340;
    unsigned char pad_1344[0x18];
    unsigned char b_135c;
};
int sub_1402E3C20(ResetObj* o) {
    o->i_1290 = -1;
    o->p_b88 = nullptr;
    o->p_b90 = nullptr;
    o->p_b98 = nullptr;
    o->p_ba0 = nullptr;
    o->p_ba8 = nullptr;
    o->p_b70 = nullptr;
    o->p_bb0 = nullptr;
    o->b_cbd = 0;
    o->p_1280 = nullptr;
    o->i_1288 = 0;
    o->b_135c = 0;
    o->p_1298 = nullptr;
    o->p_12a0 = nullptr;
    o->p_12a8 = nullptr;
    o->i_12b0 = 0;
    free(o->p_12b8);
    o->p_12b8 = nullptr;
    free(o->p_12c0);
    o->p_12c0 = nullptr;
    o->b_12d0 = 0;
    o->b_1304 = 0;
    o->i_1300 = 0;
    o->i_1334 = 0;
    o->p_12c8 = nullptr;
    o->p_1338 = nullptr;
    o->i_1340 = 0;
    curl_reset_tail(o);
    return 0;
}

struct HashElem {
    void* p0;
    unsigned char pad8[8];
    void* p1;
};
struct LListNode {
    HashElem* ptr;
    unsigned char pad8[8];
    LListNode* next;
};
struct HashObj {
    void* table;
    LListNode* head;
};
void sub_1402E7480(HashObj** pp) {
    HashObj* h = *pp;
    if (!h) return;
    LListNode* e = h->head;
    while (e) {
        HashElem* he = e->ptr;
        e = e->next;
        free(he->p0);
        free(he->p1);
        free(he);
    }
    free(h->table);
    free(h);
    *pp = nullptr;
}

struct Multi {
    unsigned int magic;
    unsigned char pad4[0x186];
    unsigned char in_cb;
};
extern int multi_perform(Multi* m, bool a, long long b, long long c, int* out);
extern void multi_cleanup(Multi* m);
extern int multi_fdset(Multi* m);

int sub_1402D3470(Multi* m, int* out) {
    if (m->in_cb) return 8;
    int rc = multi_perform(m, true, -1, 0, out);
    if (rc <= 0) {
        multi_cleanup(m);
    }
    return rc;
}

int sub_1402D34C0(Multi* m) {
    if (!m || m->magic != 0xbab1e) return 1;
    if (m->in_cb) return 8;
    return multi_fdset(m);
}

extern void* curl_fopen(const char* path, const char* mode);
extern int curl_fseek(void* f, long offset, int whence);
extern const char k_mode_rb[];
struct SeekObj {
    unsigned char pad0[0x20];
    const char* path;
    unsigned char pad28[0x20];
    void* fp;
};
int sub_1402D79F0(SeekObj* o, long long offset, int whence) {
    if (!whence && !offset && !o->fp) return 0;
    if (!o->fp) {
        o->fp = curl_fopen(o->path, k_mode_rb);
        if (!o->fp) return 1;
    }
    return curl_fseek(o->fp, static_cast<long>(offset), whence) ? 2 : 0;
}

void sub_1402CF840(curl_slist* list) {
    curl_slist* next;
    curl_slist* item;
    if (!list) return;
    item = list;
    do {
        next = item->next;
        free(item->data);
        item->data = nullptr;
        free(item);
        item = next;
    } while (next);
}

extern void curl_slist_free_all(void* list);
struct TailObj {
    unsigned char pad0[0x1348];
    int count;
    int pad134c;
    void** lists;
};
void sub_1402DD6C0(TailObj* o) {
    if (o->count) {
        for (int i = 0; i < o->count; ++i) {
            curl_slist_free_all(o->lists[i]);
            o->lists[i] = nullptr;
        }
        free(o->lists);
        o->lists = nullptr;
        o->count = 0;
    }
}

extern int curl_send_raw(void* a, int b, const char* s, unsigned long long len);
int sub_1402E3D10(void* a, int b, const char* s, unsigned long long len) {
    if (!len) len = strlen(s);
    return curl_send_raw(a, b, s, len);
}

} // namespace wow
