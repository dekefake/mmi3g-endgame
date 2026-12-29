/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGDTCPAttribute0 {
public:
    CGDTCPAttribute0 &operator=(const CGDTCPAttribute0 &other) __asm__("FUN_0844f830");

private:
    int m_0;
    int m_4;
};

class CMmeDVDAttribute13 {
public:
    CMmeDVDAttribute13 &operator=(const CMmeDVDAttribute13 &other) __asm__("FUN_084572c4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CMmePlaybackAttribute3 {
public:
    CMmePlaybackAttribute3 &operator=(const CMmePlaybackAttribute3 &other) __asm__("FUN_0845fb82");

private:
    int m_0;
    int m_4;
};

class CUsbSdcDeviceStateValue {
public:
    CUsbSdcDeviceStateValue &operator=(const CUsbSdcDeviceStateValue &other) __asm__("FUN_089c190a");

private:
    char m_0;
    char m_1[3];
    int m_4;
};

class CDriveAttribute1 {
public:
    CDriveAttribute1 &operator=(const CDriveAttribute1 &other) __asm__("FUN_08f6f92c");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CDriveAttribute2 {
public:
    CDriveAttribute2 &operator=(const CDriveAttribute2 &other) __asm__("FUN_08f6ff7c");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CDriveAttribute0 {
public:
    CDriveAttribute0 &operator=(const CDriveAttribute0 &other) __asm__("FUN_08f700b8");

private:
    int m_0;
    int m_4;
    int m_8;
};

class CarDriverAssistanceStubValueA {
public:
    CarDriverAssistanceStubValueA &operator=(const CarDriverAssistanceStubValueA &other) __asm__("FUN_0915426c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CarDriverAssistanceStubValueB {
public:
    CarDriverAssistanceStubValueB &operator=(const CarDriverAssistanceStubValueB &other) __asm__("FUN_091542f4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CarDriverAssistanceStubValueC {
public:
    CarDriverAssistanceStubValueC &operator=(const CarDriverAssistanceStubValueC &other) __asm__("FUN_09154394");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CarDriverAssistanceStubValueD {
public:
    CarDriverAssistanceStubValueD &operator=(const CarDriverAssistanceStubValueD &other) __asm__("FUN_09154414");

private:
    int m_0;
    int m_4;
};

class CarDriverAssistanceStubValueE {
public:
    CarDriverAssistanceStubValueE &operator=(const CarDriverAssistanceStubValueE &other) __asm__("FUN_09154476");

private:
    int m_0;
};

class CMmeApi {
public:
    int operator!=(const CMmeApi &other) const __asm__("FUN_08f9c9c0");
    bool operator==(const CMmeApi &other) const __asm__("FUN_08f9c914");
};

class CPMediaSourceKey {
public:
    int operator!=(const CPMediaSourceKey &other) const __asm__("FUN_0918262c");
    bool operator==(const CPMediaSourceKey &other) const __asm__("FUN_091825fa");
};

CGDTCPAttribute0 &CGDTCPAttribute0::operator=(const CGDTCPAttribute0 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CMmeDVDAttribute13 &CMmeDVDAttribute13::operator=(const CMmeDVDAttribute13 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
    }
    return *this;
}

CMmePlaybackAttribute3 &CMmePlaybackAttribute3::operator=(const CMmePlaybackAttribute3 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CUsbSdcDeviceStateValue &CUsbSdcDeviceStateValue::operator=(const CUsbSdcDeviceStateValue &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CDriveAttribute1 &CDriveAttribute1::operator=(const CDriveAttribute1 &other)
{
    if (&other != this) {
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

CDriveAttribute2 &CDriveAttribute2::operator=(const CDriveAttribute2 &other)
{
    if (&other != this) {
        m_8 = other.m_8;
        m_4 = other.m_4;
    }
    return *this;
}

CDriveAttribute0 &CDriveAttribute0::operator=(const CDriveAttribute0 &other)
{
    if (&other != this) {
        m_4 = other.m_4;
        m_8 = other.m_8;
    }
    return *this;
}

int CMmeApi::operator!=(const CMmeApi &other) const
{
    return (*this == other) ^ 1;
}

CarDriverAssistanceStubValueA &CarDriverAssistanceStubValueA::operator=(const CarDriverAssistanceStubValueA &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CarDriverAssistanceStubValueB &CarDriverAssistanceStubValueB::operator=(const CarDriverAssistanceStubValueB &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
    }
    return *this;
}

CarDriverAssistanceStubValueC &CarDriverAssistanceStubValueC::operator=(const CarDriverAssistanceStubValueC &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
    }
    return *this;
}

CarDriverAssistanceStubValueD &CarDriverAssistanceStubValueD::operator=(const CarDriverAssistanceStubValueD &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CarDriverAssistanceStubValueE &CarDriverAssistanceStubValueE::operator=(const CarDriverAssistanceStubValueE &other)
{
    if (&other != this) {
        m_0 = other.m_0;
    }
    return *this;
}

int CPMediaSourceKey::operator!=(const CPMediaSourceKey &other) const
{
    return (*this == other) ^ 1;
}
