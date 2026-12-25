namespace wow {
extern const char g_hc2_file[];
void hc2_free4(void* ptr, const char* file, int line, unsigned int flags);
void hc2_free1(void* ptr);
void hc2_dtor(void* obj);

struct Hc2Ref {
    virtual ~Hc2Ref() = default;
};
struct Hc2Vec {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
struct Hc2Node {
    Hc2Node* next;
};
struct Hc2Table {
    unsigned long long count;
    Hc2Node** buckets;
};

void hc2_v0(Hc2Table* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            Hc2Node* n = self->buckets[i];
            while (n) {
                Hc2Node* next = n->next;
                hc2_dtor(reinterpret_cast<char*>(n) + 0x30);
                { Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x8); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }
                hc2_free4(n, g_hc2_file, -6, 0);
                n = next;
            }
        }
        hc2_free4(self->buckets, g_hc2_file, -6, 0);
        self->buckets = nullptr;
    }
}
void hc2_v1(Hc2Table* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            Hc2Node* n = self->buckets[i];
            while (n) {
                Hc2Node* next = n->next;
                hc2_dtor(reinterpret_cast<char*>(n) + 0x40);
                { Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x8); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }
                hc2_free4(n, g_hc2_file, -6, 0);
                n = next;
            }
        }
        hc2_free4(self->buckets, g_hc2_file, -6, 0);
        self->buckets = nullptr;
    }
}
void hc2_v2(Hc2Table* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            Hc2Node* n = self->buckets[i];
            while (n) {
                Hc2Node* next = n->next;
                hc2_dtor(reinterpret_cast<char*>(n) + 0x40);
                { Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x18); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }
                hc2_free4(n, g_hc2_file, -6, 0);
                n = next;
            }
        }
        hc2_free4(self->buckets, g_hc2_file, -6, 0);
        self->buckets = nullptr;
    }
}
void hc2_v3(Hc2Table* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            Hc2Node* n = self->buckets[i];
            while (n) {
                Hc2Node* next = n->next;
                { Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x8); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }
                hc2_free4(n, g_hc2_file, -6, 0);
                n = next;
            }
        }
        hc2_free4(self->buckets, g_hc2_file, -6, 0);
        self->buckets = nullptr;
    }
}
void hc2_v4(Hc2Table* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            Hc2Node* n = self->buckets[i];
            while (n) {
                Hc2Node* next = n->next;
                { Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x10); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }
                hc2_free4(n, g_hc2_file, -6, 0);
                n = next;
            }
        }
        hc2_free4(self->buckets, g_hc2_file, -6, 0);
        self->buckets = nullptr;
    }
}
void hc2_v5(Hc2Table* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            Hc2Node* n = self->buckets[i];
            while (n) {
                Hc2Node* next = n->next;
                { Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x20); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }
                hc2_free4(n, g_hc2_file, -6, 0);
                n = next;
            }
        }
        hc2_free4(self->buckets, g_hc2_file, -6, 0);
        self->buckets = nullptr;
    }
}
void hc2_v6(Hc2Table* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            Hc2Node* n = self->buckets[i];
            while (n) {
                Hc2Node* next = n->next;
                { Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x28); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }
                hc2_free4(n, g_hc2_file, -6, 0);
                n = next;
            }
        }
        hc2_free4(self->buckets, g_hc2_file, -6, 0);
        self->buckets = nullptr;
    }
}
void hc2_v7(Hc2Table* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            Hc2Node* n = self->buckets[i];
            while (n) {
                Hc2Node* next = n->next;
                { Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x30); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }
                { Hc2Vec* v = reinterpret_cast<Hc2Vec*>(reinterpret_cast<char*>(n) + 0x8); if (!v->is_inline) hc2_free4(v->data, g_hc2_file, -6, 0); }
                hc2_free4(n, g_hc2_file, -6, 0);
                n = next;
            }
        }
        hc2_free4(self->buckets, g_hc2_file, -6, 0);
        self->buckets = nullptr;
    }
}
void hc2_v8(Hc2Table* self) {
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->count; ++i) {
            Hc2Node* n = self->buckets[i];
            while (n) {
                Hc2Node* next = n->next;
                { Hc2Ref* r = *reinterpret_cast<Hc2Ref**>(reinterpret_cast<char*>(n) + 0x10); if (r) delete r; }
                hc2_free4(n, g_hc2_file, -6, 0);
                n = next;
            }
        }
        hc2_free4(self->buckets, g_hc2_file, -6, 0);
        self->buckets = nullptr;
    }
}
} // namespace wow
