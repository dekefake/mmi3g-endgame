/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavTrackpointC1Ev=0x08e310a8 _ZN13CWaypointInfoC1Ev=0x081de748 */
#include "CHBString.h"

class CNavTrackpoint {
public:
    CNavTrackpoint();

    int m_0;
};

class CWaypointInfo {
public:
    CWaypointInfo();

private:
    CHBString m_0;
    CNavTrackpoint m_4;
};

CWaypointInfo::CWaypointInfo()
{
}
