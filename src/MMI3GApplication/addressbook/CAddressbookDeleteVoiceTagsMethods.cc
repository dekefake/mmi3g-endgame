/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressbookIdList;

class CFieldA {
public:
    CFieldA &operator=(const CAddressbookIdList &other) __asm__("FUN_080d6bd4");

    int m_0;
};

class CAddressbookDeleteVoiceTags {
public:
    void setEntries(const CAddressbookIdList &ids) __asm__("FUN_08888bc0");

private:
    int m_0[6];
    CFieldA m_entries;
};

void CAddressbookDeleteVoiceTags::setEntries(const CAddressbookIdList &ids)
{
    m_entries = ids;
}
