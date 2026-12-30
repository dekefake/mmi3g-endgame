/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN9CHBStringD1Ev=0x08077774 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN11CHBByteListD1Ev=0x0808588c _ZN16CSwdlDevCtrlDataD1Ev=0x086c3fd0 */
#include "CHBString.h"
#include "CHBStringList.h"
#include "CHBByteList.h"

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSwdlDevCtrlData {
public:
    ~CSwdlDevCtrlData();

private:
    int m_0[4];
    CHBStringList m_16;
    CHBStringList m_32;
    int m_48[5];
    CHBStringList m_68;
    CHBStringList m_84;
    CHBByteList m_100;
    int m_116[3];
    CTmcIdList m_128;
    int m_132[3];
    CHBStringList m_144;
    int m_160[2];
    CHBString m_168;
    int m_172;
    CHBString m_176;
    int m_180[2];
    CTmcIdList m_188;
    int m_192[3];
    CTmcIdList m_204;
};

CSwdlDevCtrlData::~CSwdlDevCtrlData()
{
}
