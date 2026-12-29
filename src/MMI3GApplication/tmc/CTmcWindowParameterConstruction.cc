/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CTmcEventListD1Ev=0x080dd230 _ZN14CTmcFilterListD1Ev=0x080d5120 _ZN21CTmcLocationTableListD1Ev=0x080e40d4 _ZN9CHBStringD1Ev=0x08077774 _ZN19CTmcWindowParameterD1Ev=0x080ee5a8 */
#include "CHBString.h"

class CTmcEventList {
public:
    ~CTmcEventList();

    int m_0;
};

class CTmcFilterList {
public:
    ~CTmcFilterList();

    int m_0;
};

class CTmcLocationTableList {
public:
    ~CTmcLocationTableList();

    int m_0;
};

class CTmcWindowParameter {
public:
    ~CTmcWindowParameter();

private:
    int m_0[2];
    CHBString m_8;
    int m_12;
    CTmcLocationTableList m_16;
    int m_20[7];
    CTmcFilterList m_48;
    int m_52[8];
    CTmcEventList m_84;
};

CTmcWindowParameter::~CTmcWindowParameter()
{
}
