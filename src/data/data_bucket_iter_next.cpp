#include "wow/data.h"
#include <cstdint>

struct DataBucketContainer {
    std::uint8_t pad00[0x18];
    void* sentinel;            // +0x18
    std::uint8_t pad20[0x60];
    std::int32_t baseCount;    // +0x80
    std::uint8_t pad84[0x14];
    std::int32_t extraCount;   // +0x98
};

extern void* DataBucket_GetAt_140876110(DataBucketContainer* container, std::int32_t* cursor); // 0x140876110
extern void* DataBucket_GetAt_140876AA0(DataBucketContainer* container, std::int32_t* cursor); // 0x140876AA0
extern void* DataBucket_GetAt_140877470(DataBucketContainer* container, std::int32_t* cursor); // 0x140877470
extern void* DataBucket_GetAt_140878700(DataBucketContainer* container, std::int32_t* cursor); // 0x140878700
extern void* DataBucket_GetAt_1408798F0(DataBucketContainer* container, std::int32_t* cursor); // 0x1408798F0
extern void* DataBucket_GetAt_140882380(DataBucketContainer* container, std::int32_t* cursor); // 0x140882380
extern void* DataBucket_GetAt_1408823F0(DataBucketContainer* container, std::int32_t* cursor); // 0x1408823F0

// 0x1408760A0 (105B)
void DataBucket_NextValid_1408760A0(DataBucketContainer* container, std::int32_t* cursor) {
    ++(*cursor);
    const std::int32_t limit = container->extraCount + container->baseCount;
    for (std::int32_t idx = *cursor; idx < limit; ++idx) {
        *cursor = idx;
        void* item = DataBucket_GetAt_140876110(container, cursor);
        if (item != nullptr && item != container->sentinel) {
            return;
        }
    }
    *cursor = -2;
}

// 0x140876A30 (105B)
void DataBucket_NextValid_140876A30(DataBucketContainer* container, std::int32_t* cursor) {
    ++(*cursor);
    const std::int32_t limit = container->extraCount + container->baseCount;
    for (std::int32_t idx = *cursor; idx < limit; ++idx) {
        *cursor = idx;
        void* item = DataBucket_GetAt_140876AA0(container, cursor);
        if (item != nullptr && item != container->sentinel) {
            return;
        }
    }
    *cursor = -2;
}

// 0x140877400 (105B)
void DataBucket_NextValid_140877400(DataBucketContainer* container, std::int32_t* cursor) {
    ++(*cursor);
    const std::int32_t limit = container->extraCount + container->baseCount;
    for (std::int32_t idx = *cursor; idx < limit; ++idx) {
        *cursor = idx;
        void* item = DataBucket_GetAt_140877470(container, cursor);
        if (item != nullptr && item != container->sentinel) {
            return;
        }
    }
    *cursor = -2;
}

// 0x140877D70 (105B)
void DataBucket_NextValid_140877D70(DataBucketContainer* container, std::int32_t* cursor) {
    ++(*cursor);
    const std::int32_t limit = container->extraCount + container->baseCount;
    for (std::int32_t idx = *cursor; idx < limit; ++idx) {
        *cursor = idx;
        void* item = DataBucket_GetAt_140882380(container, cursor);
        if (item != nullptr && item != container->sentinel) {
            return;
        }
    }
    *cursor = -2;
}

// 0x140878690 (105B)
void DataBucket_NextValid_140878690(DataBucketContainer* container, std::int32_t* cursor) {
    ++(*cursor);
    const std::int32_t limit = container->extraCount + container->baseCount;
    for (std::int32_t idx = *cursor; idx < limit; ++idx) {
        *cursor = idx;
        void* item = DataBucket_GetAt_140878700(container, cursor);
        if (item != nullptr && item != container->sentinel) {
            return;
        }
    }
    *cursor = -2;
}

// 0x140878FF0 (105B)
void DataBucket_NextValid_140878FF0(DataBucketContainer* container, std::int32_t* cursor) {
    ++(*cursor);
    const std::int32_t limit = container->extraCount + container->baseCount;
    for (std::int32_t idx = *cursor; idx < limit; ++idx) {
        *cursor = idx;
        void* item = DataBucket_GetAt_1408823F0(container, cursor);
        if (item != nullptr && item != container->sentinel) {
            return;
        }
    }
    *cursor = -2;
}

// 0x140879880 (105B)
void DataBucket_NextValid_140879880(DataBucketContainer* container, std::int32_t* cursor) {
    ++(*cursor);
    const std::int32_t limit = container->extraCount + container->baseCount;
    for (std::int32_t idx = *cursor; idx < limit; ++idx) {
        *cursor = idx;
        void* item = DataBucket_GetAt_1408798F0(container, cursor);
        if (item != nullptr && item != container->sentinel) {
            return;
        }
    }
    *cursor = -2;
}
