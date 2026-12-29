/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavRISegmentInfoList.h"

CNavDataBuffer &CNavContainer::resize(int capacity)
{
    return buffer(capacity & -(capacity >= 0));
}
