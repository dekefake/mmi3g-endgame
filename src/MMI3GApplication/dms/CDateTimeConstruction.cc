/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN5CTimeC1Ev=0x0832a7fc _ZN9CDateTimeC1ERKS_=0x0832a832 */

class SDateTimeValue {
public:
    int m_0;
    int m_4;
};

class CDateTime {
public:
    CDateTime(const CDateTime &other);

    SDateTimeValue m_0;
};

class CTime {
public:
    CTime();

    signed char m_0;
    signed char m_1;
    signed char m_2;
    char m_3;
    int m_4;
};

CTime::CTime()
    : m_0(0), m_1(0), m_2(0), m_4(0)
{
}

CDateTime::CDateTime(const CDateTime &other)
{
    m_0 = other.m_0;
}
