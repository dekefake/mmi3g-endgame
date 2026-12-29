/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlDevice;
class CSwdlString;

class CHBString {
public:
    CHBString &operator=(const CSwdlString &other) __asm__("FUN_080641d0");
    CHBString &append(const CSwdlString &s) __asm__("FUN_0806a1f4");

    int m_0;
};

class CSwdlDeviceVectorData {
public:
    CSwdlDevice &device(int i) __asm__("FUN_0860fe68");

    int m_0;
};

class CSwdlDeviceVector {
public:
    CSwdlDevice &operator[](int i) __asm__("FUN_0860fea4");

    int m_0;
    CSwdlDeviceVectorData m_4;
};

class CSwdlString : public CHBString {
public:
    CSwdlString &append(const CSwdlString &s) __asm__("FUN_08609cd4");
    CSwdlString &operator=(const CSwdlString &s) __asm__("FUN_08609dd0");
    const CHBString &toHBString() const __asm__("FUN_08609d1c");
    void trim() __asm__("FUN_08651420");
};

CSwdlString &CSwdlString::append(const CSwdlString &s)
{
    CHBString::append(s);
    return *this;
}

CSwdlString &CSwdlString::operator=(const CSwdlString &s)
{
    CHBString::operator=(s);
    return *this;
}

CSwdlDevice &CSwdlDeviceVector::operator[](int i)
{
    return m_4.device(i);
}

const CHBString &CSwdlString::toHBString() const
{
    return *this;
}

void CSwdlString::trim()
{
}
