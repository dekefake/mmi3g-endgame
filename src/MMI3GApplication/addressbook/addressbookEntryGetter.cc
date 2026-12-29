/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CAddressbookEntryData {
    void copyFrom(const CAddressbookEntryData &other) __asm__("FUN_0856a454");

    int m_0;
    int m_1;
    int m_2;
};

class CAddressbookEntryRecord {
public:
    CAddressbookEntryData getData() __asm__("FUN_085bfde0");

private:
    char m_0[20];
    CAddressbookEntryData m_data;
};

CAddressbookEntryData CAddressbookEntryRecord::getData()
{
    CAddressbookEntryData result;
    result.copyFrom(m_data);
    return result;
}
