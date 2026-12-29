/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLStartAppEntry;

class CASWDLStartAppEntriesData {
public:
    CASWDLStartAppEntry &at(int index) __asm__("FUN_086c9dd4");
    void append(const CASWDLStartAppEntry &entry) __asm__("FUN_086cad28");

    int m_0;
};

class CASWDLStartAppEntries {
public:
    CASWDLStartAppEntry &at(int index) __asm__("FUN_086c9e0c");
    void append(const CASWDLStartAppEntry &entry) __asm__("FUN_086cad44");

private:
    int m_0;
    CASWDLStartAppEntriesData m_4;
};

CASWDLStartAppEntry &CASWDLStartAppEntries::at(int index)
{
    return m_4.at(index);
}

void CASWDLStartAppEntries::append(const CASWDLStartAppEntry &entry)
{
    m_4.append(entry);
}
