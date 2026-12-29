/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBEventBaseC2Ev=0x0807679c _ZN18CInternalEventBaseC1Ev=0x0807680c _ZTV18CInternalEventBase=0x093d52c4 */
#pragma interface

class CHBEventBase {
public:
    CHBEventBase();
    virtual void vf00();
};

class CInternalEventBase : public CHBEventBase {
public:
    CInternalEventBase();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

extern int g_value __asm__("d_09a3128c");

int hbThreadId() __asm__("FUN_08083014");

CInternalEventBase::CInternalEventBase()
    : m_4(0), m_8(0)
{
    int value = g_value;
    g_value = value + 1;
    m_12 = value + 1;
    m_16 = hbThreadId();
}
