/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDateTime {
public:
    int m_0;
    short m_4;
    short m_6;
    signed char m_8;
    signed char m_9;
    signed char m_10;
    signed char m_11;
    signed char m_12;
    signed char m_13;
    signed char m_14;
    signed char m_15;
    signed char m_16;
    signed char m_17;
    signed char m_18;
    signed char m_19;
};

class SSNCNavStatusControlArgument1 {
public:
    SSNCNavStatusControlArgument1 &operator=(const CNavDateTime &other) __asm__("FUN_081cc100");

private:
    int m_0;
    short m_4;
    short m_6;
    signed char m_8;
    signed char m_9;
    signed char m_10;
    signed char m_11;
    signed char m_12;
    signed char m_13;
    signed char m_14;
    signed char m_15;
    signed char m_16;
    signed char m_17;
    signed char m_18;
    signed char m_19;
};

SSNCNavStatusControlArgument1 &SSNCNavStatusControlArgument1::operator=(const CNavDateTime &other)
{
    m_4 = other.m_4;
    m_6 = other.m_6;
    m_8 = other.m_8;
    m_9 = other.m_9;
    m_10 = other.m_10;
    m_11 = other.m_11;
    m_12 = other.m_12;
    m_13 = other.m_13;
    m_14 = other.m_14;
    m_15 = other.m_15;
    m_16 = other.m_16;
    m_17 = other.m_17;
    m_18 = other.m_18;
    m_19 = other.m_19;
    return *this;
}
