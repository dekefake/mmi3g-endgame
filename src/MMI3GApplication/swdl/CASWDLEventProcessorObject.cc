/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CASWDLEventProcessorObjectMember4 {
public:
    void clear1() __asm__("FUN_086c8050");
    void clear2() __asm__("FUN_086c80a4");
};

class CASWDLEventProcessorObject {
public:
    void clear1() __asm__("FUN_086c808c");
    void clear2() __asm__("FUN_086c8174");

private:
    int m_pad0;
    CASWDLEventProcessorObjectMember4 m_4;
};

void CASWDLEventProcessorObject::clear1()
{
    m_4.clear1();
}

void CASWDLEventProcessorObject::clear2()
{
    m_4.clear2();
}
