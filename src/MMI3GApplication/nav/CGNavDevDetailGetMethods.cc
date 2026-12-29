/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    int m_0;
};

class CGNavDevDetailGet {
public:
    void setLocation(const CNavLocation &location) __asm__("FUN_08d8e354");
    void setRequestHandle(int requestHandle) __asm__("FUN_08d8e38a");
    CGNavDevDetailGet &operator=(const CGNavDevDetailGet &other) __asm__("FUN_08d98288");

private:
    int m_0;
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[7];
    CNavLocation m_44;
    int m_48[7];
    int m_requestHandle;
    int m_80;
};

void CGNavDevDetailGet::setLocation(const CNavLocation &location)
{
    m_12 = location;
    m_80 = 1;
}

void CGNavDevDetailGet::setRequestHandle(int requestHandle)
{
    m_requestHandle = requestHandle;
}

CGNavDevDetailGet &CGNavDevDetailGet::operator=(const CGNavDevDetailGet &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_44 = other.m_44;
    m_requestHandle = other.m_requestHandle;
    m_80 = other.m_80;
    return *this;
}
