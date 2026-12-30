/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSystemUptimeC1ERKS_=0x0876cfbc _ZN7CUptimeC1ERK5CTimeii=0x0876cfdc */
class CTime;

class CNavRecordAw {
public:
    int opAw(const CNavRecordAw *) __asm__("FUN_08c7c4be");

    char m_data[4];
};

class CSystemUptime {
public:
    CSystemUptime(const CSystemUptime &other);

    int m_0;
    int m_4;
    CNavRecordAw m_8;
};

class CUptime {
public:
    CUptime(const CTime &time, int value, int value2);

    int m_0;
    int m_4;
    CNavRecordAw m_8;
};

CSystemUptime::CSystemUptime(const CSystemUptime &other)
    : m_0(other.m_0), m_4(other.m_4)
{
    m_8.opAw(&other.m_8);
}

CUptime::CUptime(const CTime &time, int value, int value2)
    : m_0(value), m_4(value2)
{
    m_8.opAw(&m_8);
}
