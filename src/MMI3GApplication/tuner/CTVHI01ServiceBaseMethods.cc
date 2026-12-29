/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CNavDataBuffer &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CPeerSettingsOwner {
public:
    void notify(unsigned id) __asm__("FUN_084769a8");

    int m_0[27];
};

class CTVHI01Attribute18 {
public:
    CTVHI01Attribute18 &operator=(const CTVHI01Attribute18 &v) __asm__("FUN_08474cdc");

    int m_0;
};

class CTVHI01Attribute22 {
public:
    CTVHI01Attribute22 &operator=(const CTVHI01Attribute22 &v) __asm__("FUN_08474d1c");

    int m_0;
};

class CTVHI01Attribute4 {
public:
    CTVHI01Attribute4 &operator=(const CTVHI01Attribute4 &v) __asm__("FUN_084765ec");

    int m_0;
};

class CTVHI01Attribute5 {
public:
    CTVHI01Attribute5 &operator=(const CTVHI01Attribute5 &v) __asm__("FUN_08474bb8");

    int m_0;
};

class CTVHI01ServiceBase : public CPeerSettingsOwner {
public:
    void setTVHI01Attribute22(const CTVHI01Attribute22 &value) __asm__("FUN_08477180");
    void setTVHI01Attribute18(const CTVHI01Attribute18 &value) __asm__("FUN_08477250");
    void setNavDataBuffer(const CNavDataBuffer &value) __asm__("FUN_08477498");
    void setTVHI01Attribute4(const CTVHI01Attribute4 &value) __asm__("FUN_084775a8");
    void setTVHI01Attribute5(const CTVHI01Attribute5 &value) __asm__("FUN_084776cc");

private:
    CTVHI01Attribute5 m_108;
    int m_112[22];
    CTVHI01Attribute4 m_200;
    int m_204[14];
    CHBByteBuffer m_260;
    int m_264[25];
    CTVHI01Attribute18 m_364;
    int m_368[23];
    CTVHI01Attribute22 m_460;
};

void CTVHI01ServiceBase::setTVHI01Attribute22(const CTVHI01Attribute22 &value)
{
    m_460 = value;
    notify(0xc0000016);
}

void CTVHI01ServiceBase::setTVHI01Attribute18(const CTVHI01Attribute18 &value)
{
    m_364 = value;
    notify(0xc0000012);
}

void CTVHI01ServiceBase::setNavDataBuffer(const CNavDataBuffer &value)
{
    m_260 = value;
    notify(0xc0000008);
}

void CTVHI01ServiceBase::setTVHI01Attribute4(const CTVHI01Attribute4 &value)
{
    m_200 = value;
    notify(0xc0000004);
}

void CTVHI01ServiceBase::setTVHI01Attribute5(const CTVHI01Attribute5 &value)
{
    m_108 = value;
    notify(0xc0000005);
}
