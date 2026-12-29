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

void *SAddressbookData_5::addr12()
{
    return &m_12;
}

int CAddressbookListEntry::get24() const
{
    return m_24;
}
