/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN5SDataC1Ev=0x0910a2f8 */
#include "CHBString.h"

class CPersistenceData {
public:
    CPersistenceData();

    char m_data[4];
};

class SData {
public:
    SData();

    CHBString m_0;
    CHBString m_4;
    CPersistenceData m_8;
};

SData::SData()
{
}
