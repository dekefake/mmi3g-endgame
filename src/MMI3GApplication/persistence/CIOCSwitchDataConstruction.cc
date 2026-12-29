/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN14CIOCSwitchDataC1Ev=0x0890e250 */
#include "CHBString.h"

class CPersistenceData {
public:
    CPersistenceData();

    int m_0;
};

class CIOCSwitchData {
public:
    CIOCSwitchData();

private:
    int m_0[4];
    CHBString m_16;
    CPersistenceData m_20;
};

CIOCSwitchData::CIOCSwitchData()
{
}
