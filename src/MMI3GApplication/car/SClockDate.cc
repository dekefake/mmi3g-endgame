/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SClockDateData {
public:
    SClockDateData &operator=(const SClockDateData &other)
    {
        m_flag = other.m_flag;
        m_flag2 = other.m_flag2;
        m_flag3 = other.m_flag3;
        return *this;
    }

    signed char m_flag;
    signed char m_flag2;
    signed char m_flag3;
};

class SClockDate {
public:
    SClockDate &operator=(SClockDate &clockDate) __asm__("FUN_091549e8");

    SClockDateData m_clockDateData;
};

SClockDate &SClockDate::operator=(SClockDate &clockDate)
{
    if (&clockDate != this)
        m_clockDateData = clockDate.m_clockDateData;
    return *this;
}
