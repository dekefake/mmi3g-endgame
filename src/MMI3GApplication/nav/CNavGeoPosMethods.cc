/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavGeoPos {
public:
    void setLongitude(const int &longitude) __asm__("FUN_08560078");
    void setLatitude(const int &latitude) __asm__("FUN_0856008a");

    int m_longitude;
    int m_latitude;
};

class CNavLocationNameList {
public:
    CNavLocationNameList &operator=(const CNavLocationNameList &other) __asm__("FUN_08565584");

    int m_0;
};

class CNavLocationDescriptor {
public:
    CNavLocationDescriptor &operator=(const CNavLocationDescriptor &other) __asm__("FUN_085655c4");

    short m_0;
    short m_2;
    int m_4;
    CNavLocationNameList m_8;
    int m_12[7];
    CNavLocationNameList m_40;
    int m_44[7];
    CNavLocationNameList m_72;
};

void CNavGeoPos::setLongitude(const int &longitude)
{
    m_longitude = longitude;
}

void CNavGeoPos::setLatitude(const int &latitude)
{
    m_latitude = latitude;
}

CNavLocationDescriptor &CNavLocationDescriptor::operator=(const CNavLocationDescriptor &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_40 = other.m_40;
    m_72 = other.m_72;
    return *this;
}
