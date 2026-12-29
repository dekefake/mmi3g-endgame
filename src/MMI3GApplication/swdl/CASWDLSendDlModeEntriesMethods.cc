/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLSendDlModeEntry;

class CASWDLSendDlModeEntriesData {
public:
    CASWDLSendDlModeEntry &at(int index) __asm__("FUN_086c7b9c");
    void append(const CASWDLSendDlModeEntry &entry) __asm__("FUN_086c83f8");

    int m_0;
};

class CASWDLSendDlModeEntries {
public:
    CASWDLSendDlModeEntry &at(int index) __asm__("FUN_086c7bd4");
    void append(const CASWDLSendDlModeEntry &entry) __asm__("FUN_086c8414");

private:
    int m_0;
    CASWDLSendDlModeEntriesData m_4;
};

CASWDLSendDlModeEntry &CASWDLSendDlModeEntries::at(int index)
{
    return m_4.at(index);
}

void CASWDLSendDlModeEntries::append(const CASWDLSendDlModeEntry &entry)
{
    m_4.append(entry);
}
