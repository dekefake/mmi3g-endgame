/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SQueuedMediumC1Ev=0x087ae694 _ZN20CTracksessionMappingC1Ev=0x087aea00 */
#include "CHBString.h"

class CTracksessionMapping {
public:
    CTracksessionMapping();

    int m_0[3];
    CHBString m_12;
};

class SQueuedMedium {
public:
    SQueuedMedium();

    int m_0;
    CHBString m_4;
};

SQueuedMedium::SQueuedMedium()
{
}

CTracksessionMapping::CTracksessionMapping()
{
}
