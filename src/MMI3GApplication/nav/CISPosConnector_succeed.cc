/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CISPos.h"

CISPosFalt *CISPosConnector::succeed(int vid, int isReverse, CISPosFalt *falt)
{
    CISPosFalt *create = m_man->create(vid, isReverse);
    if (create)
        create->init(falt);
    return create;
}
