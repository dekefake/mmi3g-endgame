/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlIniSectionListMember4 {
public:
    void clear1() __asm__("FUN_086e0434");
    void clear2() __asm__("FUN_086e0488");
};

class CSwdlIniSectionList {
public:
    void clear1() __asm__("FUN_086e0470");
    void clear2() __asm__("FUN_086e0554");

private:
    int m_pad0;
    CSwdlIniSectionListMember4 m_4;
};

void CSwdlIniSectionList::clear1()
{
    m_4.clear1();
}

void CSwdlIniSectionList::clear2()
{
    m_4.clear2();
}
