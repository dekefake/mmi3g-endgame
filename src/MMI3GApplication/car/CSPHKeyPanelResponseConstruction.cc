/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CEncoderEventD1Ev=0x087079a4 _ZN9CKeyEventD2Ev=0x08707940 _ZN20CSPHKeyPanelResponseD1Ev=0x08708a8c */

class CEncoderEvent {
public:
    ~CEncoderEvent();

    int m_0;
};

class CKeyEvent {
public:
    ~CKeyEvent();

    int m_0[3];
};

class CSPHKeyPanelResponse : public CKeyEvent {
public:
    ~CSPHKeyPanelResponse();

private:
    CEncoderEvent m_12;
};

CSPHKeyPanelResponse::~CSPHKeyPanelResponse()
{
}
