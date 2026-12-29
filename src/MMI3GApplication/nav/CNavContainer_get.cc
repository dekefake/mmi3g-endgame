/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavRISegmentInfoList.h"
#include "CSNCNavPositioningData.h"

void resetBuffer(CNavDataBuffer &buffer, int position) __asm__("FUN_08df0938");
int assignBuffer(CNavDataBuffer &buffer, const void *source) __asm__("FUN_08df096c");
void rewindBuffer(CNavDataBuffer &buffer) __asm__("FUN_08df0924");

void CNavContainer::get(unsigned short &size, CNavDataBuffer &buffer) const
{
    size = this->size();
    resetBuffer(buffer, size);
    if (m_buffer) {
        assignBuffer(buffer, m_buffer);
        rewindBuffer(buffer);
    }
}
