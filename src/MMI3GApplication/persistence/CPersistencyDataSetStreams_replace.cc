/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CPersistencyFileIO.h"

class CPersistencyStreamSlots {
public:
    CHBByteStream &operator[](const unsigned short &setId) __asm__("FUN_0851b704");
    void *find(unsigned short setId) const __asm__("FUN_08c7bd40");
};

int CPersistencyDataSetStreams::replace(const unsigned short &setId, const CHBByteStream &stream)
{
    CPersistencyStreamSlots &slots = (CPersistencyStreamSlots &)m_streams;
    bool isReplaced = slots.find(setId) != 0;
    slots[setId] = stream;
    return isReplaced ^ 1;
}
