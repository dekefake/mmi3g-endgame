/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CFieldA {
public:
    CFieldA &operator=(const CFieldA &other) __asm__("FUN_080d6bd4");

    int m_0;
};

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    int m_0;
};

class CGNavDevSelectionCriteriaGet {
public:
    CGNavDevSelectionCriteriaGet &operator=(const CGNavDevSelectionCriteriaGet &other) __asm__("FUN_08d9a454");
    void setLocation(const CNavLocation &location) __asm__("FUN_08da2c30");
    void setRequestHandle(int requestHandle) __asm__("FUN_08da2c66");

    int m_0;
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[7];
    int m_44;
    CFieldA m_48;
    int m_52[3];
    int m_requestHandle;
    int m_68;
};

class CGNavDevTransformGet {
public:
    CGNavDevTransformGet &operator=(const CGNavDevTransformGet &other) __asm__("FUN_08d982d4");
    void setLocation(const CNavLocation &location) __asm__("FUN_08da435c");
    void setRequestHandle(int requestHandle) __asm__("FUN_08da4392");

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

CGNavDevTransformGet &CGNavDevTransformGet::operator=(const CGNavDevTransformGet &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_44 = other.m_44;
    m_requestHandle = other.m_requestHandle;
    m_80 = other.m_80;
    return *this;
}

CGNavDevSelectionCriteriaGet &CGNavDevSelectionCriteriaGet::operator=(const CGNavDevSelectionCriteriaGet &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_requestHandle = other.m_requestHandle;
    m_68 = other.m_68;
    return *this;
}

void CGNavDevSelectionCriteriaGet::setLocation(const CNavLocation &location)
{
    m_12 = location;
    m_68 = 1;
}

void CGNavDevSelectionCriteriaGet::setRequestHandle(int requestHandle)
{
    m_requestHandle = requestHandle;
}

void CGNavDevTransformGet::setLocation(const CNavLocation &location)
{
    m_12 = location;
    m_80 = 1;
}

void CGNavDevTransformGet::setRequestHandle(int requestHandle)
{
    m_requestHandle = requestHandle;
}
