/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIOSObject {
public:
    void *addr36() __asm__("FUN_08f59004");
    void *addr68() __asm__("FUN_08f589c2");
    void *addr52() __asm__("FUN_08f59016");
    int get32() const __asm__("FUN_08f58e38");
    int vf3c() const __asm__("FUN_08f58cb8");
    void *addr84() __asm__("FUN_08f589b0");

private:
    int m_pad0[8];
    int m_32;
    int m_36;
    int m_pad1[3];
    int m_52;
    int m_pad2[3];
    int m_68;
    int m_pad3[3];
    int m_84;
};

class CInfoXMessage {
public:
    int get4() const __asm__("FUN_08f51588");
    void set4(int value) __asm__("FUN_08f51598");
    int get8() const __asm__("FUN_08f515a8");
    void set8(int value) __asm__("FUN_08f515b8");
    int get12() const __asm__("FUN_08f515c8");
    void set12(int value) __asm__("FUN_08f515d8");
    void *addr16() __asm__("FUN_08f517f8");
    void *addr16_2() __asm__("FUN_08f5180a");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CLibResMgr {
public:
    int vf30() const __asm__("FUN_08f56318");
};

class CLibSocket {
public:
    int vfc() const __asm__("FUN_08f54110");
    int vf30() const __asm__("FUN_08f54a80");
};

class CNdrObject2 {
public:
    void set16(int value) __asm__("FUN_085410e8");
    void set20(int value) __asm__("FUN_08541130");

private:
    int m_pad0[4];
    int m_16;
    int m_20;
};

class CNdrServiceStub {
public:
    void vf20() __asm__("FUN_085413f4");
    void vf24() __asm__("FUN_08541402");
};

class CValue {
public:
    int get4() const __asm__("FUN_08f51ad2");
    int get8() const __asm__("FUN_08f51be4");
    int get8_2() const __asm__("FUN_08f51bf4");

private:
    int m_pad0;
    int m_4;
    int m_8;
};

class TList2 {
public:
    int get8() const __asm__("FUN_08f58e80");

private:
    int m_pad0[2];
    int m_8;
};
void *CIOSObject::addr36()
{
    return &m_36;
}

void *CIOSObject::addr68()
{
    return &m_68;
}

void *CIOSObject::addr52()
{
    return &m_52;
}

int CIOSObject::get32() const
{
    return m_32;
}

int CIOSObject::vf3c() const
{
    return 1;
}

void *CIOSObject::addr84()
{
    return &m_84;
}

int CInfoXMessage::get4() const
{
    return m_4;
}

void CInfoXMessage::set4(int value)
{
    m_4 = value;
}

int CInfoXMessage::get8() const
{
    return m_8;
}

void CInfoXMessage::set8(int value)
{
    m_8 = value;
}

int CInfoXMessage::get12() const
{
    return m_12;
}

void CInfoXMessage::set12(int value)
{
    m_12 = value;
}

void *CInfoXMessage::addr16()
{
    return &m_16;
}

void *CInfoXMessage::addr16_2()
{
    return &m_16;
}

int CLibResMgr::vf30() const
{
    return -1;
}

int CLibSocket::vfc() const
{
    return 0;
}

int CLibSocket::vf30() const
{
    return -1;
}

void CNdrObject2::set16(int value)
{
    m_16 = value;
}

void CNdrObject2::set20(int value)
{
    m_20 = value;
}

void CNdrServiceStub::vf20()
{
}

void CNdrServiceStub::vf24()
{
}

int CValue::get4() const
{
    return m_4;
}

int CValue::get8() const
{
    return m_8;
}

int CValue::get8_2() const
{
    return m_8;
}

int TList2::get8() const
{
    return m_8;
}
