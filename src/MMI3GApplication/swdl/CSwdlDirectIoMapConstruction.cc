/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN24CASWDLFileCopyCheckpointD1Ev=0x0864c4e4 _ZN20CSwdlDirectIoMapBaseD2Ev=0x0864d09c _ZN16CSwdlDirectIoMapD1Ev=0x0864d0b4 _ZN12CASWDLStringC2Ev=0x08609ac0 _ZN11SSwdlItem20C1Ev=0x0864d414 */
#include "CHBString.h"

class CASWDLFileCopyCheckpoint {
public:
    ~CASWDLFileCopyCheckpoint();

    CHBString m_0;
    CHBString m_4;
};

class CASWDLString {
public:
    CASWDLString();

    int m_0[3];
};

class CSwdlDirectIoMapBase {
public:
    ~CSwdlDirectIoMapBase();

    int m_0;
};

class CSwdlDirectIoMap : public CSwdlDirectIoMapBase {
public:
    ~CSwdlDirectIoMap();
};

class SSwdlItem20 : public CASWDLString {
public:
    SSwdlItem20();

    int m_12;
};

CASWDLFileCopyCheckpoint::~CASWDLFileCopyCheckpoint()
{
}

CSwdlDirectIoMap::~CSwdlDirectIoMap()
{
}

SSwdlItem20::SSwdlItem20()
{
    m_12 = 0;
}
