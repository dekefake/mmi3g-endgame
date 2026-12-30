/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CEncoderEventC1Ev=0x0870794e _ZN20CSPHKeyPanelResponseC1ER15CHBOutputStream=0x08708ae8 _ZN9CKeyEventC1Ev=0x087078f4 */
class CHBOutputStream;

class CKeyEvent {
public:
    CKeyEvent();
    ~CKeyEvent();

    char m_data0[12];
};

class CEncoderEvent {
public:
    CEncoderEvent();
    ~CEncoderEvent();

    char m_data[4];
};

class CSPHKeyPanelResponse {
public:
    CSPHKeyPanelResponse(CHBOutputStream &stream);

    CKeyEvent m_0;
    CEncoderEvent m_12;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CKeyEvent &value) __asm__("FUN_08708ab4");

CSPHKeyPanelResponse::CSPHKeyPanelResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
