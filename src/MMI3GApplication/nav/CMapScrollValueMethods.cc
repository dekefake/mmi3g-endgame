/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapScrollMode;

class CPersistentData {
public:
    CPersistentData &operator=(const CMapScrollMode &other) __asm__("FUN_0836bf20");

    int m_0[6];
};

class CMapScrollMode : public CPersistentData {
public:
    CMapScrollMode &operator=(const CMapScrollMode &other) __asm__("FUN_0856e0fc");

    int m_24;
};

class CMapScrollValue {
public:
    void setFrameRate(unsigned short value) __asm__("FUN_0856d7e0");
    void setTimeInterval(unsigned short value) __asm__("FUN_0856d8e8");
    void setSpeed1(unsigned short value) __asm__("FUN_0856d9f0");
    void setSpeed2(unsigned short value) __asm__("FUN_0856daf8");
    void setSpeed3(unsigned short value) __asm__("FUN_0856dc00");

    int m_0[6];
    unsigned short m_frameRate;
};

void CMapScrollValue::setFrameRate(unsigned short value)
{
    m_frameRate = value;
}

void CMapScrollValue::setTimeInterval(unsigned short value)
{
    m_frameRate = value;
}

void CMapScrollValue::setSpeed1(unsigned short value)
{
    m_frameRate = value;
}

void CMapScrollValue::setSpeed2(unsigned short value)
{
    m_frameRate = value;
}

void CMapScrollValue::setSpeed3(unsigned short value)
{
    m_frameRate = value;
}

CMapScrollMode &CMapScrollMode::operator=(const CMapScrollMode &other)
{
    CPersistentData::operator=(other);
    m_24 = other.m_24;
    return *this;
}
