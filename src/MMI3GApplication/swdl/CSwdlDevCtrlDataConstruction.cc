/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN12CChannelListD1Ev=0x0808588c _ZN16CSwdlDevCtrlDataD1Ev=0x086c3fd0 */
#include "CHBString.h"

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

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
    CHBSqlStringList m_16;
    int m_20[3];
    CHBSqlStringList m_32;
    int m_36[8];
    CHBSqlStringList m_68;
    int m_72[3];
    CHBSqlStringList m_84;
    int m_88[3];
    CChannelList m_100;
    int m_104[6];
    CTmcIdList m_128;
    int m_132[3];
    CHBSqlStringList m_144;
    int m_148[5];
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
