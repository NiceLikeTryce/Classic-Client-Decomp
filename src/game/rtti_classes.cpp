#include "wow/types.h"

namespace wow {

class CSingletonCriticalSection {
public:
    virtual ~CSingletonCriticalSection() = default;
};

class CAutoCriticalSection {
public:
    virtual ~CAutoCriticalSection() = default;
};

} // namespace wow
