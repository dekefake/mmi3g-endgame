/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNavVersionC1Ev=0x08e317f4 _ZN15CNavVersionInfoC1Ev=0x081cbdac _ZN11CNavVersionD1Ev=0x08e31874 _ZN15CNavVersionInfoD1Ev=0x081cbdd8 _ZN17SNavMdbUpdateInfoC1Ev=0x081cbefe _ZN17SNavMdbUpdateInfoD1Ev=0x081cbf40 */

class CNavVersion {
public:
    CNavVersion();
    ~CNavVersion();

    int m_0;
};

class CNavVersionInfo {
public:
    CNavVersionInfo();
    ~CNavVersionInfo();

    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    signed char m_4;
    char m_5[3];
    CNavVersion m_8;
};

class SNavMdbUpdateInfo {
public:
    SNavMdbUpdateInfo();
    ~SNavMdbUpdateInfo();

    short m_0;
    short m_2;
    int m_4;
    signed char m_8;
};

CNavVersionInfo::CNavVersionInfo()
    : m_0(0), m_1(0), m_2(0), m_3(0), m_4(0)
{
}

CNavVersionInfo::~CNavVersionInfo()
{
}

SNavMdbUpdateInfo::SNavMdbUpdateInfo()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

SNavMdbUpdateInfo::~SNavMdbUpdateInfo()
{
}
