/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CRGSegInfo
{
public:
    CRGSegInfo &operator=(const CRGSegInfo &other) __asm__("FUN_08296310");
    int m_0[64];
};

struct SStreetPosition {
    int m_0;
    int m_4;
};

class CPreviousStreet
{
public:
    CPreviousStreet &operator=(const CPreviousStreet &other) __asm__("FUN_0829db78");
    CRGSegInfo m_segment;
    SStreetPosition m_position;
};

CPreviousStreet &CPreviousStreet::operator=(const CPreviousStreet &other)
{
    m_segment = other.m_segment;
    m_position = other.m_position;
    return *this;
}
