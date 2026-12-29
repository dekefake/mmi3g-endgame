/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcEvent {
public:
    void *parts() __asm__("FUN_080f59a2");
    void *receptionInfo() __asm__("FUN_080f5990");
    void *quantifiers() __asm__("FUN_080f59c6");
    void *phrases() __asm__("FUN_080f59b4");

private:
    int m_pad0;
    int m_4;
    int m_8;
    int m_pad1[4];
    int m_28;
    int m_pad2[4];
    int m_48;
    int m_pad3[9];
    int m_88;
};

void *CTmcEvent::parts()
{
    return &m_8;
}

void *CTmcEvent::receptionInfo()
{
    return &m_88;
}

void *CTmcEvent::quantifiers()
{
    return &m_48;
}

void *CTmcEvent::phrases()
{
    return &m_28;
}
