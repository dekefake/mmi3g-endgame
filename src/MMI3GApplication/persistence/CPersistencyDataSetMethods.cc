/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPersistencyDataSet {
public:
    int setId() const __asm__("FUN_0851fc68");
    int majorVersion() const __asm__("FUN_0851fc7c");
    int minorVersion() const __asm__("FUN_0851fc90");

    int m_0;
    unsigned char m_setId;
    char m_5;
    unsigned short m_majorVersion;
    unsigned short m_minorVersion;
};

class CPersistencyFileHeader {
public:
    void setProfile(unsigned char profile) __asm__("FUN_0851fc3c");

    int m_0[3];
    int m_12;
    unsigned char m_16;
};

void CPersistencyFileHeader::setProfile(unsigned char profile)
{
    m_12 = 1;
    m_16 = profile;
}

int CPersistencyDataSet::setId() const
{
    return m_setId;
}

int CPersistencyDataSet::majorVersion() const
{
    return m_majorVersion;
}

int CPersistencyDataSet::minorVersion() const
{
    return m_minorVersion;
}
