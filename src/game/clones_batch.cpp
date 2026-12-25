namespace wow {
extern const char g_cb_file[];
extern void* const g_cb_vtbl[];
void cb_free4(void* ptr, const char* file, int line, unsigned int flags);
void cb_dtor(void* obj);
void cb_sub_ctor(void* obj);

struct CbListNode {
    int key;
    int val;
    CbListNode* next;
};
extern CbListNode* g_cb_list_head;
CbListNode* cb_alloc_node(unsigned long long sz);

struct CbHashNode {
    CbHashNode* next;
    unsigned char payload[0x40];
};
struct CbHashTable {
    unsigned long long count;
    CbHashNode** buckets;
};

struct CbDequeSlot {
    void* ptr;
    unsigned int tag;
    unsigned int flags;
};
struct CbDeque {
    unsigned char pad[0x38];
    CbDequeSlot** blocks;
    unsigned long long mask_plus_1;
    unsigned long long head;
};
void cb_deque_prep(CbDeque* d, unsigned int idx, void* extra);

struct CbCmsg24 {
    unsigned long long a, b, c;
};

void* clb_v0(char* self, const CbCmsg24* src) {
    *reinterpret_cast<unsigned int*>(self + 0x18) = 0;
    *reinterpret_cast<void* const**>(self) = g_cb_vtbl;
    cb_sub_ctor(self + 0x20);
    *reinterpret_cast<CbCmsg24*>(self + 0x20) = *src;
    return self;
}
void clb_v1(CbDeque* d, unsigned int idx, char* obj) {
    cb_deque_prep(d, idx, *reinterpret_cast<void**>(obj + 0x48));
    unsigned long long pos = d->head + idx;
    unsigned long long bi = (pos >> 3) & (d->mask_plus_1 - 1);
    CbDequeSlot* slot = &d->blocks[bi][pos & 7];
    slot->ptr = obj;
    slot->tag = 3u;
    slot->flags = 64u;
}
void clb_v2(CbDeque* d, unsigned int idx, char* obj) {
    cb_deque_prep(d, idx, *reinterpret_cast<void**>(obj + 0x48));
    unsigned long long pos = d->head + idx;
    unsigned long long bi = (pos >> 3) & (d->mask_plus_1 - 1);
    CbDequeSlot* slot = &d->blocks[bi][pos & 7];
    slot->ptr = obj;
    slot->tag = 4u;
    slot->flags = 8u;
}
void clb_v3(CbDeque* d, unsigned int idx, char* obj) {
    cb_deque_prep(d, idx, *reinterpret_cast<void**>(obj + 0x78));
    unsigned long long pos = d->head + idx;
    unsigned long long bi = (pos >> 3) & (d->mask_plus_1 - 1);
    CbDequeSlot* slot = &d->blocks[bi][pos & 7];
    slot->ptr = obj;
    slot->tag = 2u;
    slot->flags = 64u;
}
void clb_v4(CbHashTable* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            CbHashNode* n = self->buckets[i];
            while (n) {
                CbHashNode* next = n->next;
                cb_dtor(reinterpret_cast<char*>(n) + 0x8);
                cb_free4(n, g_cb_file, -6, 0);
                n = next;
            }
        }
        cb_free4(self->buckets, g_cb_file, -6, 0);
        self->buckets = nullptr;
    }
}
void clb_v5(CbHashTable* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            CbHashNode* n = self->buckets[i];
            while (n) {
                CbHashNode* next = n->next;
                cb_dtor(reinterpret_cast<char*>(n) + 0x10);
                cb_free4(n, g_cb_file, -6, 0);
                n = next;
            }
        }
        cb_free4(self->buckets, g_cb_file, -6, 0);
        self->buckets = nullptr;
    }
}
void clb_v6(CbHashTable* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            CbHashNode* n = self->buckets[i];
            while (n) {
                CbHashNode* next = n->next;
                cb_dtor(reinterpret_cast<char*>(n) + 0x18);
                cb_free4(n, g_cb_file, -6, 0);
                n = next;
            }
        }
        cb_free4(self->buckets, g_cb_file, -6, 0);
        self->buckets = nullptr;
    }
}
void clb_v7(CbHashTable* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            CbHashNode* n = self->buckets[i];
            while (n) {
                CbHashNode* next = n->next;
                cb_dtor(reinterpret_cast<char*>(n) + 0x20);
                cb_free4(n, g_cb_file, -6, 0);
                n = next;
            }
        }
        cb_free4(self->buckets, g_cb_file, -6, 0);
        self->buckets = nullptr;
    }
}
void clb_v8(CbHashTable* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            CbHashNode* n = self->buckets[i];
            while (n) {
                CbHashNode* next = n->next;
                cb_dtor(reinterpret_cast<char*>(n) + 0x1f8);
                cb_free4(n, g_cb_file, -6, 0);
                n = next;
            }
        }
        cb_free4(self->buckets, g_cb_file, -6, 0);
        self->buckets = nullptr;
    }
}
void clb_v9(int key, int val) {
    for (CbListNode* n = g_cb_list_head; n; n = n->next) {
        if (n->key == key) {
            n->val = val;
            return;
        }
    }
    CbListNode* n = cb_alloc_node(sizeof(CbListNode));
    if (n) {
        n->next = g_cb_list_head;
        n->key = key;
        g_cb_list_head = n;
        n->val = val;
    }
}
} // namespace wow
