/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGNavProxy;

class CGNavAppBase {
public:
    CSGNavProxy *navDevCtrl() const __asm__("FUN_08135edc");
};

class CNavAppRGSMData {
public:
    int m_0;
};

class CGNavAppRGSM {
public:
    void vf2c() __asm__("FUN_081372bc");

private:
    int m_0;
    CGNavAppBase *m_4;
    int m_8;
    CNavAppRGSMData m_12;
};

class CSGNavProxy {
public:
    void request15(const void *value) __asm__("FUN_08106614");
};

void CGNavAppRGSM::vf2c()
{
    m_4->navDevCtrl()->request15(&m_12);
}
