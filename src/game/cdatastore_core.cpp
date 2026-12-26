// Core Blizzard engine class: CDataStore (13,760+ calls across WowClassic.exe!).
// Get<T> (0x1405b9080..0x1405b9200) and Put<T> (0x1405b9c70..0x1405ba000).
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct CDataStore {
    virtual void v0();     // +0x00
    virtual void v1();     // +0x08
    virtual void v2();     // +0x10
    virtual void InternalPut(uint32_t pos, uint32_t size, uint8_t** buf, uint32_t* base, uint32_t* alloc, void* caller, int line); // +0x18
    uint8_t* m_buffer;     // +0x08
    uint32_t m_base;       // +0x10
    uint32_t m_alloc;      // +0x14
    uint32_t m_size;       // +0x18
    uint32_t m_read;       // +0x1c

    int can_read(uint32_t pos, uint32_t bytes); // 0x1405b8ed0

    template<typename T>
    CDataStore* Get(T& out) {
        if (can_read(m_read, sizeof(T))) {
            out = *reinterpret_cast<const T*>(m_buffer + (m_read - m_base));
            m_read += sizeof(T);
        }
        return this;
    }

    __forceinline void EnsureWrite(uint32_t pos, uint32_t size, void* caller) {
        if (!caller) caller = _ReturnAddress();
        if (pos < m_base || pos + size > m_base + m_alloc) {
            InternalPut(pos, size, &m_buffer, &m_base, &m_alloc, caller, -7);
        }
    }

    template<typename T>
    CDataStore* Put(T val) {
        EnsureWrite(m_size, (uint32_t)sizeof(T), _ReturnAddress());
        *reinterpret_cast<T*>(m_buffer + (m_size - m_base)) = val;
        m_size += (uint32_t)sizeof(T);
        return this;
    }
};

template CDataStore* CDataStore::Get<uint8_t>(uint8_t&);
template CDataStore* CDataStore::Get<uint16_t>(uint16_t&);
template CDataStore* CDataStore::Get<uint32_t>(uint32_t&);
template CDataStore* CDataStore::Get<uint64_t>(uint64_t&);
template CDataStore* CDataStore::Get<float>(float&);
template CDataStore* CDataStore::Get<double>(double&);

template CDataStore* CDataStore::Put<uint8_t>(uint8_t);
template CDataStore* CDataStore::Put<uint16_t>(uint16_t);
template CDataStore* CDataStore::Put<uint32_t>(uint32_t);
template CDataStore* CDataStore::Put<uint64_t>(uint64_t);
template CDataStore* CDataStore::Put<float>(float);
template CDataStore* CDataStore::Put<double>(double);
