/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSwdlFlashStateC1Ev=0x0861ca58 _ZN15CWorkerListBaseD2Ev=0x0861db7c _ZN11CWorkerListD1Ev=0x0861db94 _ZN10SSwdlItem9C1Ev=0x0861e5dc _ZN11SSwdlItem10C1Ev=0x0861e660 _ZN12CProcessListC1Ev=0x0861e6cc _ZN9CHBStringD1Ev=0x08077774 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN18CASWDLFileCopyInfoD1Ev=0x0861fbf0 _ZN17CSwdlTimerMapBaseD2Ev=0x0865d978 _ZN13CSwdlTimerMapD1Ev=0x0865d990 */
#include "CHBString.h"

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CASWDLFileCopyInfo {
public:
    ~CASWDLFileCopyInfo();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    CHBString m_16;
    int m_20;
    CHBString m_24;
    CHBString m_28;
    CHBSqlStringList m_32;
    int m_36[3];
    CHBSqlStringList m_48;
    int m_52[3];
    CHBSqlStringList m_64;
    int m_68[3];
    CHBSqlStringList m_80;
    int m_84[3];
    CHBSqlStringList m_96;
    int m_100[3];
    CPersistenceIntArray m_112;
    int m_116[3];
    CPersistenceIntArray m_128;
    int m_132[3];
    CHBSqlStringList m_144;
    int m_148[3];
    CHBSqlStringList m_160;
    int m_164[3];
    CHBSqlStringList m_176;
    int m_180[3];
    CHBSqlStringList m_192;
    int m_196[3];
    CHBSqlStringList m_208;
    int m_212[3];
    CHBSqlStringList m_224;
    int m_228[3];
    CHBSqlStringList m_240;
    int m_244[3];
    CHBSqlStringList m_256;
    int m_260[3];
    CHBSqlStringList m_272;
    int m_276[3];
    CHBSqlStringList m_288;
    int m_292[4];
    CHBString m_308;
    int m_312[5];
    CHBString m_332;
    CHBString m_336;
    int m_340[4];
    CHBSqlStringList m_356;
    int m_360[3];
    CHBSqlStringList m_372;
    int m_376[8];
    CTmcIdList m_408;
    int m_412[7];
    CHBString m_targetPath;
};

class CProcessList {
public:
    CProcessList();
    void init(int value7) __asm__("FUN_0861e69c");
};

class CSwdlFlashState {
public:
    CSwdlFlashState();

    int m_0;
    signed char m_4;
    char m_5[3];
    CHBString m_8;
};

class CSwdlTimerMapBase {
public:
    ~CSwdlTimerMapBase();

    int m_0;
};

class CSwdlTimerMap : public CSwdlTimerMapBase {
public:
    ~CSwdlTimerMap();
};

class CWorkerListBase {
public:
    ~CWorkerListBase();

    int m_0;
};

class CWorkerList : public CWorkerListBase {
public:
    ~CWorkerList();
};

class SSwdlItem10 {
public:
    SSwdlItem10();

    CHBString m_0;
    int m_4;
};

class SSwdlItem9 {
public:
    SSwdlItem9();

    CHBString m_0;
    int m_4;
};

CSwdlFlashState::CSwdlFlashState()
    : m_0(0), m_4(-1)
{
}

CWorkerList::~CWorkerList()
{
}

SSwdlItem9::SSwdlItem9()
{
    m_4 = 0;
}

SSwdlItem10::SSwdlItem10()
{
    m_4 = 0;
}

CProcessList::CProcessList()
{
    init(0);
}

CASWDLFileCopyInfo::~CASWDLFileCopyInfo()
{
}

CSwdlTimerMap::~CSwdlTimerMap()
{
}
