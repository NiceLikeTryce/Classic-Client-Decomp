#include "wow/wow_connection_net_run.h"

namespace wow {

extern void* NetAllocMem(uint64_t size, int32_t flags, const char* tag, int32_t hash, int32_t line, uint32_t extra);
extern int64_t NetFreeMem(void* ptr, const char* tag, uint64_t line);
extern void NetFdSetEnsureCapacity(NetFdSetBuffer* fdSet, uint64_t wordsNeeded);
extern void NetSocketFlatMapRehash(NetSocketFlatMap* map, uint64_t flags);
extern void NetLockAcquire(void* lock);
extern void NetLockRelease(void* lock);
extern uint8_t NetSendQueueIsEmpty(void* sendQueue);
extern uint8_t NetConnHasPendingTimers(NetWowConnection* conn);
extern void NetConnAddRef(NetWowConnection* conn, uint64_t hint);
extern int32_t NetGetTickCountMs();
extern int32_t NetPlatformSelect(int32_t nfds, void* readFds, void* writeFds, void* exceptFds, NetSelectTimeval* timeout);
extern int32_t NetPlatformRecvWakeup(uint64_t sock, char* buf, uint64_t len);
extern void NetHandleConnectionEvents(NetWowConnectionNet* net, NetWowConnection* conn);
extern void NetConnRelease(NetWowConnection* conn);

namespace {

constexpr char kConnEntryMapTag[] = ".?AU?$pair@$$CB_KUConnectionEntry@?1??PlatformRun@WowConnectionNet@@QEAAXXZ@@blz@@";
constexpr char kConnPtrVecTag[] = ".PEAVWowConnection@@";
constexpr char kFdSetTag[] = "._K";
constexpr uint64_t kFreeLineSentinel = 4294967290ULL;
constexpr uint64_t kSlotEmpty = static_cast<uint64_t>(-2LL);
constexpr uint64_t kSlotTombstone = static_cast<uint64_t>(-1LL);

inline int32_t HashTagFnv1a(const char* str) {
    int32_t h = -2128831035;
    uint8_t c = static_cast<uint8_t>(str[0]);
    const char* p = str + 1;
    if (c != 0) {
        do {
            ++p;
            h = 16777619 * (h ^ static_cast<int32_t>(c));
            c = static_cast<uint8_t>(*(p - 1));
        } while (*(p - 1) != 0);
    }
    return h;
}

inline uint64_t MixSocketHash(uint64_t key) {
    uint64_t h = key ^ (key >> 33);
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

inline void ResetFdSet(NetFdSetBuffer& fdSet) {
    NetFdSetEnsureCapacity(&fdSet, 1);
    fdSet.rawWords[0] = 0;
}

inline void PushFdSet(NetFdSetBuffer& fdSet, uint64_t sock) {
    uint32_t curCount = static_cast<uint32_t>(fdSet.rawWords[0]);
    NetFdSetEnsureCapacity(&fdSet, static_cast<uint64_t>(curCount) + 2);
    fdSet.rawWords[0] = static_cast<uint64_t>(curCount + 1);
    fdSet.rawWords[curCount + 1] = sock;
}

inline void InsertSocketEntry(NetSocketFlatMap& map, uint64_t sock, NetWowConnection* conn, uint32_t mask) {
    float nextLoad = static_cast<float>(static_cast<int32_t>(map.count + 1)) /
                     static_cast<float>(static_cast<int32_t>(map.capacity));
    if (nextLoad > map.maxLoadFactor) {
        NetSocketFlatMapRehash(&map, 0);
    }

    uint64_t idxMask = map.capacity - 1ULL;
    uint64_t idx = idxMask & MixSocketHash(sock);
    uint64_t step = 0;
    NetSocketEntry* firstTombstone = nullptr;

    while (map.entries[idx].socketHandle != kSlotEmpty) {
        if (map.entries[idx].socketHandle == kSlotTombstone) {
            if (!firstTombstone) {
                firstTombstone = &map.entries[idx];
            }
        } else if (map.entries[idx].socketHandle == sock) {
            return;
        }
        idx = idxMask & (++step + idx);
    }

    NetSocketEntry* target = firstTombstone ? firstTombstone : &map.entries[idx];
    target->socketHandle = sock;
    target->conn = conn;
    target->eventMask = mask;
    ++map.count;
}

inline NetSocketEntry* FindSocketEntry(NetSocketFlatMap& map, uint64_t sock) {
    uint64_t idxMask = map.capacity - 1ULL;
    uint64_t idx = idxMask & MixSocketHash(sock);
    uint64_t step = 0;
    while (map.entries[idx].socketHandle != kSlotEmpty) {
        if ((map.tombstones == 0 || map.entries[idx].socketHandle != kSlotTombstone) &&
            map.entries[idx].socketHandle == sock) {
            return &map.entries[idx];
        }
        idx = idxMask & (++step + idx);
    }
    return nullptr;
}

} // namespace

int64_t WowConnectionNetPlatformRun(NetWowConnectionNet* net) {
    NetSocketFlatMap sockMap{};
    sockMap.capacity = 8;
    sockMap.count = 0;
    sockMap.tombstones = 0;
    sockMap.maxLoadFactor = 0.75f;
    sockMap.entries = static_cast<NetSocketEntry*>(
        NetAllocMem(192, 11, kConnEntryMapTag, HashTagFnv1a(kConnEntryMapTag), -6, 0));
    for (uint64_t i = 0; i < sockMap.capacity; ++i) {
        sockMap.entries[i].socketHandle = kSlotEmpty;
    }

    NetFdSetBuffer readSet{};
    readSet.rawWords = readSet.inlineStorage;
    readSet.count = 0;
    readSet.capAndFlag = static_cast<int64_t>(0x8000000000000010ULL);
    ResetFdSet(readSet);

    NetFdSetBuffer writeSet{};
    writeSet.rawWords = writeSet.inlineStorage;
    writeSet.count = 0;
    writeSet.capAndFlag = static_cast<int64_t>(0x8000000000000010ULL);
    ResetFdSet(writeSet);

    NetFdSetBuffer exceptSet{};
    exceptSet.rawWords = exceptSet.inlineStorage;
    exceptSet.count = 0;
    exceptSet.capAndFlag = static_cast<int64_t>(0x8000000000000010ULL);
    ResetFdSet(exceptSet);

    NetWowConnection** timerConns = nullptr;
    int64_t timerConnsCapAndFlag = 0;

    net->runningFlag = 1;

    while (!net->stopRequested) {
        for (uint64_t i = 0; i < sockMap.capacity; ++i) {
            if (sockMap.entries[i].socketHandle != kSlotEmpty &&
                (sockMap.tombstones == 0 || sockMap.entries[i].socketHandle != kSlotTombstone)) {
                sockMap.entries[i].socketHandle = kSlotTombstone;
                ++sockMap.tombstones;
            }
        }

        ResetFdSet(readSet);
        ResetFdSet(writeSet);
        ResetFdSet(exceptSet);

        uint64_t timerConnCount = 0;
        uint64_t wakeupSock = net->wakeupReadSocket;
        PushFdSet(readSet, wakeupSock);
        InsertSocketEntry(sockMap, wakeupSock, nullptr, 0);

        int32_t immediateCount = 0;
        int64_t maxFd = static_cast<int64_t>(wakeupSock);

        NetLockAcquire(net->listLock);
        uint64_t curAddr = ((net->connListHead & 1ULL) == 0) ? net->connListHead : 0ULL;
        while (curAddr != 0 && (curAddr & 1ULL) == 0) {
            auto* conn = reinterpret_cast<NetWowConnection*>(curAddr);
            uint64_t nextAddr = *reinterpret_cast<const uint64_t*>(curAddr + net->connListLinkOffset + 8);

            if (!conn->closedOrRemoved) {
                uint32_t initialMask = 0;
                bool includeConn = true;
                switch (conn->connState) {
                    case 2:
                        PushFdSet(exceptSet, conn->socketHandle);
                        PushFdSet(writeSet, conn->socketHandle);
                        if (static_cast<int64_t>(conn->socketHandle) > maxFd) {
                            maxFd = static_cast<int64_t>(conn->socketHandle);
                        }
                        break;
                    case 3:
                        PushFdSet(readSet, conn->socketHandle);
                        if (static_cast<int64_t>(conn->socketHandle) > maxFd) {
                            maxFd = static_cast<int64_t>(conn->socketHandle);
                        }
                        break;
                    case 5: {
                        if (!conn->flag585 || conn->flag587) {
                            PushFdSet(readSet, conn->socketHandle);
                            if (static_cast<int64_t>(conn->socketHandle) > maxFd) {
                                maxFd = static_cast<int64_t>(conn->socketHandle);
                            }
                        }
                        if (!conn->flag585 || conn->flag588) {
                            PushFdSet(exceptSet, conn->socketHandle);
                            if (static_cast<int64_t>(conn->socketHandle) > maxFd) {
                                maxFd = static_cast<int64_t>(conn->socketHandle);
                            }
                        }
                        if (!NetSendQueueIsEmpty(conn->sendQueue) || conn->wantWriteFlag) {
                            PushFdSet(writeSet, conn->socketHandle);
                            if (static_cast<int64_t>(conn->socketHandle) > maxFd) {
                                maxFd = static_cast<int64_t>(conn->socketHandle);
                            }
                        }
                        break;
                    }
                    case 7:
                        initialMask = 8u;
                        ++immediateCount;
                        break;
                    default:
                        includeConn = false;
                        break;
                }

                if (includeConn) {
                    if (NetConnHasPendingTimers(conn)) {
                        uint64_t cap = static_cast<uint64_t>(timerConnsCapAndFlag) & 0x7FFFFFFFFFFFFFFFULL;
                        if (timerConnCount == cap) {
                            uint64_t grow = (static_cast<uint64_t>(timerConnsCapAndFlag) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                            if (grow == 0) {
                                grow = 1;
                            }
                            uint64_t newCap = cap + grow;
                            auto** newBuf = static_cast<NetWowConnection**>(
                                NetAllocMem(newCap * sizeof(NetWowConnection*), 11, kConnPtrVecTag, HashTagFnv1a(kConnPtrVecTag), -6, 0));
                            for (uint64_t k = 0; k < timerConnCount; ++k) {
                                newBuf[k] = timerConns[k];
                            }
                            if (timerConnsCapAndFlag >= 0 && timerConns) {
                                NetFreeMem(timerConns, kConnPtrVecTag, kFreeLineSentinel);
                            }
                            timerConns = newBuf;
                            timerConnsCapAndFlag = static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);
                        }
                        timerConns[timerConnCount++] = conn;
                        initialMask |= 0x16u;
                    }

                    InsertSocketEntry(sockMap, conn->socketHandle, conn, initialMask);
                    NetConnAddRef(conn, 0);
                }
            }

            curAddr = nextAddr;
        }
        NetLockRelease(net->listLock);

        int64_t minWaitMs = 0x7FFFFFFFFFFFFFFFLL;
        if (timerConnCount != 0) {
            int32_t nowMs = NetGetTickCountMs();
            for (uint64_t i = 0; i < timerConnCount; ++i) {
                NetWowConnection* conn = timerConns[i];
                if (reinterpret_cast<void*>(conn->timerHead.next) == reinterpret_cast<void*>(&conn->timerHead)) {
                    continue;
                }
                NetLockAcquire(conn->timerLock);
                if (reinterpret_cast<void*>(conn->timerHead.next) != reinterpret_cast<void*>(&conn->timerHead)) {
                    int32_t dueDelay = conn->timerHead.next->delayMs;
                    int32_t elapsed = nowMs - static_cast<int32_t>(conn->timerBaseMs);
                    if (elapsed - dueDelay >= 0) {
                        minWaitMs = 0;
                        NetLockRelease(conn->timerLock);
                        break;
                    }
                    int64_t remaining = static_cast<uint32_t>(dueDelay - elapsed);
                    if (remaining < minWaitMs) {
                        minWaitMs = remaining;
                    }
                }
                NetLockRelease(conn->timerLock);
            }
        }

        int64_t timeoutMs = (immediateCount > 0) ? 0LL : 30000LL;
        if (minWaitMs < timeoutMs) {
            timeoutMs = minWaitMs;
        }

        NetSelectTimeval tv{};
        tv.tvSec = static_cast<int32_t>(timeoutMs) / 1000;
        tv.tvUsec = 1000 * (static_cast<int32_t>(timeoutMs) % 1000);
        NetPlatformSelect(
            static_cast<int32_t>(maxFd + 1),
            readSet.rawWords,
            writeSet.rawWords,
            exceptSet.rawWords,
            &tv);

        struct {
            NetFdSetBuffer* set;
            uint32_t flagBit;
        } setSpecs[3] = {
            {&readSet, 2u},
            {&writeSet, 1u},
            {&exceptSet, 4u}
        };

        for (int s = 0; s < 3; ++s) {
            uint64_t* words = setSpecs[s].set->rawWords;
            uint32_t fdCount = static_cast<uint32_t>(words[0]);
            for (uint32_t f = 0; f < fdCount; ++f) {
                NetSocketEntry* entry = FindSocketEntry(sockMap, words[f + 1]);
                if (entry) {
                    entry->eventMask |= setSpecs[s].flagBit;
                }
            }
        }

        for (uint64_t i = 0; i < sockMap.capacity; ++i) {
            NetSocketEntry& entry = sockMap.entries[i];
            if (entry.socketHandle == kSlotEmpty ||
                (sockMap.tombstones != 0 && entry.socketHandle == kSlotTombstone)) {
                continue;
            }
            if (entry.socketHandle == wakeupSock) {
                if ((entry.eventMask & 2u) != 0) {
                    char drainBuf[16];
                    while (NetPlatformRecvWakeup(net->wakeupReadSocket, drainBuf, sizeof(drainBuf)) > 0) {
                    }
                }
            } else {
                if (entry.eventMask != 0) {
                    NetHandleConnectionEvents(net, entry.conn);
                }
                NetConnRelease(entry.conn);
            }
        }
    }

    if (timerConnsCapAndFlag >= 0 && timerConns) {
        NetFreeMem(timerConns, kConnPtrVecTag, kFreeLineSentinel);
    }
    if (exceptSet.capAndFlag >= 0) {
        NetFreeMem(exceptSet.rawWords, kFdSetTag, kFreeLineSentinel);
    }
    if (writeSet.capAndFlag >= 0) {
        NetFreeMem(writeSet.rawWords, kFdSetTag, kFreeLineSentinel);
    }
    if (readSet.capAndFlag >= 0) {
        NetFreeMem(readSet.rawWords, kFdSetTag, kFreeLineSentinel);
    }
    return NetFreeMem(sockMap.entries, kConnEntryMapTag, kFreeLineSentinel);
}

} // namespace wow
