
#include <cstdint>
#include <cstddef>

extern "C" void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
extern const char kFNode[], kFStr[];

struct BlzStr {
    char* data; size_t size; size_t cap; char sso[16];
    ~BlzStr() {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kFStr, -6, 0);
        }
    }
};
struct ValObj { ~ValObj(); };
struct ValObjFree {
    void* data; size_t size; size_t cap;
    ~ValObjFree() {
        if (static_cast<int64_t>(cap) >= 0) {
            SMemFree(data, kFStr, -6, 0);
            data = nullptr;
        }
    }
};
struct NodeBase {
    NodeBase* prev;
    NodeBase* next;
};
struct ListStr {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            reinterpret_cast<BlzStr*>(reinterpret_cast<uint8_t*>(n) + 0x10)->~BlzStr();
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};
struct ListStrNull {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            reinterpret_cast<ValObjFree*>(reinterpret_cast<uint8_t*>(n) + 0x10)->~ValObjFree();
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};
template<int ValOff>
struct ListObj {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            reinterpret_cast<ValObj*>(reinterpret_cast<uint8_t*>(n) + ValOff)->~ValObj();
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};
struct ListPod {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};
struct TSLink {
    void* next;
    TSLink* prevlink;
    void unlink(void* owner) {
        if (next) {
            TSLink* pl = prevlink;
            uintptr_t pv = reinterpret_cast<uintptr_t>(pl);
            void** target;
            if ((pv & 1) == 0 && pv != 0) {
                intptr_t diff = static_cast<int32_t>(reinterpret_cast<uintptr_t>(this) - *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(next) + 8));
                target = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pv) + diff);
            } else {
                target = reinterpret_cast<void**>(pv & ~static_cast<uintptr_t>(1));
            }
            *target = next;
            reinterpret_cast<TSLink*>(next)->prevlink = prevlink;
            next = nullptr;
            prevlink = nullptr;
        }
    }
};
template<int LinkOff>
struct ListLink {
    NodeBase head;
    size_t size;
    void clear() {
        NodeBase* n = head.next;
        head.next = &head;
        head.prev = &head;
        size = 0;
        while (n != &head) {
            NodeBase* nxt = n->next;
            reinterpret_cast<TSLink*>(reinterpret_cast<uint8_t*>(n) + LinkOff)->unlink(n);
            SMemFree(n, kFNode, -6, 0);
            n = nxt;
        }
    }
};

template void ListObj<0x10>::clear();
template void ListObj<0x18>::clear();
template void ListObj<0x20>::clear();
template void ListObj<0x28>::clear();
template void ListObj<0x30>::clear();
template void ListObj<0x38>::clear();
template void ListObj<0x40>::clear();
template void ListObj<0x48>::clear();
template void ListObj<0x50>::clear();
template void ListObj<0x58>::clear();
template void ListObj<0x60>::clear();
template void ListObj<0x68>::clear();
template void ListObj<0x70>::clear();
template void ListObj<0x78>::clear();
template void ListObj<0x80>::clear();
template void ListObj<0x88>::clear();
template void ListObj<0x90>::clear();
template void ListObj<0x98>::clear();
template void ListObj<0xa0>::clear();
template void ListObj<0xa8>::clear();
template void ListObj<0xb0>::clear();
template void ListObj<0xb8>::clear();
template void ListObj<0xc0>::clear();
template void ListObj<0xc8>::clear();
template void ListObj<0xd0>::clear();
template void ListObj<0xd8>::clear();
template void ListObj<0xe0>::clear();
template void ListObj<0xe8>::clear();
template void ListObj<0xf0>::clear();
template void ListObj<0xf8>::clear();
template void ListObj<0x100>::clear();
template void ListLink<0x10>::clear();
template void ListLink<0x18>::clear();
template void ListLink<0x20>::clear();
template void ListLink<0x28>::clear();
template void ListLink<0x30>::clear();
void f1(ListStr* l) { l->clear(); }
void f2(ListStrNull* l) { l->clear(); }
void f3(ListPod* l) { l->clear(); }
