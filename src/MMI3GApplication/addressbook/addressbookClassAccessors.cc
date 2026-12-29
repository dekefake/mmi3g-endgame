/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SAddressbookData {
public:
    void *addr12() __asm__("FUN_085bd350");
    int get16() const __asm__("FUN_085bd374");
    void *addr16() __asm__("FUN_085bd3c4");
    int get20() const __asm__("FUN_085bd3e8");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
    int m_20;
};

class SAddressbookData_2 {
public:
    void *addr4() __asm__("FUN_085bfb4c");
    void *addr8() __asm__("FUN_085bfb5e");
    void *addr12() __asm__("FUN_085bfba0");
    void *addr16() __asm__("FUN_085bfbb2");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class SAddressbookData_3 {
public:
    void set24(int value) __asm__("FUN_08888748");

private:
    int m_pad0[6];
    int m_24;
};

class SAddressbookData_4 {
public:
    void set24(int value) __asm__("FUN_0888a03a");
    void set28(int value) __asm__("FUN_0888a04a");
    void *addr4() __asm__("FUN_0888a05a");
    void *addr8() __asm__("FUN_0888a06c");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad1[3];
    int m_24;
    int m_28;
};

class SAddressbookData_5 {
public:
    void *addr12() __asm__("FUN_09073158");

private:
    int m_pad0[3];
    int m_12;
};

class CAddressbookListEntry {
public:
    int get24() const __asm__("FUN_090731a6");

private:
    int m_pad0[6];
    int m_24;
};
void *SAddressbookData::addr12()
{
    return &m_12;
}

int SAddressbookData::get16() const
{
    return m_16;
}

void *SAddressbookData::addr16()
{
    return &m_16;
}

int SAddressbookData::get20() const
{
    return m_20;
}

void *SAddressbookData_2::addr4()
{
    return &m_4;
}

void *SAddressbookData_2::addr8()
{
    return &m_8;
}

void *SAddressbookData_2::addr12()
{
    return &m_12;
}

void *SAddressbookData_2::addr16()
{
    return &m_16;
}

void SAddressbookData_3::set24(int value)
{
    m_24 = value;
}

void SAddressbookData_4::set24(int value)
{
    m_24 = value;
}

void SAddressbookData_4::set28(int value)
{
    m_28 = value;
}

void *SAddressbookData_4::addr4()
{
    return &m_4;
}

void *SAddressbookData_4::addr8()
{
    return &m_8;
}

void *SAddressbookData_5::addr12()
{
    return &m_12;
}

int CAddressbookListEntry::get24() const
{
    return m_24;
}
