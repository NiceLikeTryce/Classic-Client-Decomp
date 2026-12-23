// Auto-matched 143B TSList<T>::Clear() functions
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_tslist_file[];
struct TSLink {
    TSLink* next;
    unsigned long long prev_raw;
};
struct TSList {
    TSLink* head();
    void unlink(TSLink* node) {
        TSLink* next = node->next;
        if (next) {
            unsigned long long prev_raw = node->prev_raw;
            TSLink* dst;
            if ((prev_raw & 1) == 0 && prev_raw != 0) {
                int diff = static_cast<int>(reinterpret_cast<unsigned long long>(node)) - static_cast<int>(next->prev_raw);
                dst = reinterpret_cast<TSLink*>(prev_raw + diff);
            } else {
                dst = reinterpret_cast<TSLink*>(prev_raw & ~1ull);
            }
            dst->next = next;
            node->next->prev_raw = node->prev_raw;
            node->next = nullptr;
            node->prev_raw = 0;
        }
    }
};

void sub_140256F60(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_1410BC6D0(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_1410BC760(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_1410BC7F0(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_141179130(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_141196CD0(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_1411ACFF0(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_14164D330(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_14164D3C0(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_1416C5EE0(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_1417735C0(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_1418834A0(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_1418FC970(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

void sub_1418FCA00(TSList* self) {
    while (TSLink* node = self->head()) {
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }
}

} // namespace wow
