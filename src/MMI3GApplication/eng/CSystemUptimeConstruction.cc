/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN5CTimeC1Eii=0x08c7c560 _ZN7CUptimeC1Ev=0x0876cf9c _ZN5CTimeD1Ev=0x08c7c572 _ZN13CSystemUptimeD1Ev=0x0876cffc */

class CTime {
public:
    CTime(int value1, int value2);
    ~CTime();

    int m_0;
};

class CSystemUptime {
public:
    ~CSystemUptime();

    int m_0[2];
    CTime m_8;
};

class CUptime {
public:
    CUptime();

    int m_0;
    int m_4;
    CTime m_8;
};

CUptime::CUptime()
    : m_0(0), m_4(0), m_8(0, 0)
{
}

CSystemUptime::~CSystemUptime()
{
}
