/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlSortedStrings {
public:
    void clear() __asm__("FUN_08622aa0");

    int m_0;
};

class CASWDLStringList {
public:
    void clear() __asm__("FUN_08622adc");

private:
    int m_0;
    CSwdlSortedStrings m_4;
};

void CASWDLStringList::clear()
{
    m_4.clear();
}
