/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLStartAppEntryObjectMember4 {
public:
    void clear1() __asm__("FUN_086ca988");
    void clear2() __asm__("FUN_086ca9dc");
};

class CASWDLStartAppEntryObject {
public:
    void clear1() __asm__("FUN_086ca9c4");
    void clear2() __asm__("FUN_086caaa8");

private:
    int m_pad0;
    CASWDLStartAppEntryObjectMember4 m_4;
};

void CASWDLStartAppEntryObject::clear1()
{
    m_4.clear1();
}

void CASWDLStartAppEntryObject::clear2()
{
    m_4.clear2();
}
