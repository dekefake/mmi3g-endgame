/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZTV22CCarClimateSequence409=0x099dc2f0 _ZN14CMostByteFieldD1Ev=0x0809cfb4 _ZN14CMostTextFieldD1Ev=0x0809b908 _ZN21CMostSequencePropertyD2Ev=0x08186f80 _ZN22CCarClimateSequence409D1Ev=0x091d6854 _ZTV22CCarClimateSequence41d=0x099dc958 _ZN22CCarClimateSequence41dD1Ev=0x091daa78 _ZTV22CCarClimateSequence443=0x099dca38 _ZN22CCarClimateSequence443D1Ev=0x091db240 _ZTV22CCarClimateSequence430=0x099dd1f0 _ZN22CCarClimateSequence430D1Ev=0x091e0148 */
#include "CCarClimateSequences.h"

CCarClimateSequence409::~CCarClimateSequence409()
{
    getMostDevice()->release(m_config);
}

CCarClimateSequence41d::~CCarClimateSequence41d()
{
    getMostDevice()->release(m_config);
}

CCarClimateSequence443::~CCarClimateSequence443()
{
    getMostDevice()->release(m_config);
}

CCarClimateSequence430::~CCarClimateSequence430()
{
    getMostDevice()->release(m_config);
}
