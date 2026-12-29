/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CKeyPanelDevCtrlStub=0x095d7704 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN9CKeyEventC1Ev=0x087078f4 _ZN13CEncoderEventC1Ev=0x0870794e _ZN20CKeyPanelDevCtrlStubC2Ev=0x08707ab4 */

#pragma interface

class CEncoderEvent {
public:
    CEncoderEvent();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CKeyEvent {
public:
    CKeyEvent();

    int m_0;
};

class CKeyPanelDevCtrlStub : public CHBStubBase {
public:
    CKeyPanelDevCtrlStub();
    virtual ~CKeyPanelDevCtrlStub();

private:
    CKeyEvent m_108;
    int m_112[2];
    CEncoderEvent m_120;
    int m_124[2];
    int m_132;
    int m_136;
};

extern const char textSPHKeyPanel[] __asm__("s_095d7730");

CKeyPanelDevCtrlStub::CKeyPanelDevCtrlStub()
    : CHBStubBase(textSPHKeyPanel, 3)
{
    m_132 = 0;
    m_136 = 0;
}
