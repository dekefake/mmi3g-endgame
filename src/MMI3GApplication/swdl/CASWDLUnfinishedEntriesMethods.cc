/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLUnfinishedEntry;

class CASWDLUnfinishedEntriesData {
public:
    CASWDLUnfinishedEntry &at(int index) __asm__("FUN_086c8b24");
    const CASWDLUnfinishedEntry &at(int index) const __asm__("FUN_086c8c34");
    void append(const CASWDLUnfinishedEntry &entry) __asm__("FUN_086c91b4");

    int m_0;
};

class CASWDLUnfinishedEntries {
public:
    CASWDLUnfinishedEntry &at(int index) __asm__("FUN_086c8b5c");
    const CASWDLUnfinishedEntry &at(int index) const __asm__("FUN_086c8c6c");
    void append(const CASWDLUnfinishedEntry &entry) __asm__("FUN_086c91d0");

private:
    int m_0;
    CASWDLUnfinishedEntriesData m_4;
};

CASWDLUnfinishedEntry &CASWDLUnfinishedEntries::at(int index)
{
    return m_4.at(index);
}

const CASWDLUnfinishedEntry &CASWDLUnfinishedEntries::at(int index) const
{
    return m_4.at(index);
}

void CASWDLUnfinishedEntries::append(const CASWDLUnfinishedEntry &entry)
{
    m_4.append(entry);
}
