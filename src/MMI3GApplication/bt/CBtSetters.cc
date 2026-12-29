/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBThreadAddress;
class CHBThreadAddressValue;
class CTime;

class CHBThreadAddressValue {
public:
    int m_0[2];
};

class CHBThreadAddress {
public:
    CHBThreadAddress &operator=(const CHBThreadAddress &other) __asm__("FUN_08073d58");

    CHBThreadAddressValue m_0;
};

class CTime {
public:
    CTime *value(CTime *other) __asm__("FUN_08c7c580");

    int m_0[2];
};

CHBThreadAddress &CHBThreadAddress::operator=(const CHBThreadAddress &other)
{
    if (this != &other)
        m_0 = other.m_0;
    return *this;
}

CTime *CTime::value(CTime *other)
{
    if (this != other)
        *this = *other;
    return this;
}
