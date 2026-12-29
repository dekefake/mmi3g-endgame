/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSPSwdlDevCtrlDebugBase=0x095c6bf0 _ZN11CHBStubBaseC2Eiii=0x0806f134 _ZN23CSPSwdlDevCtrlDebugBaseC1Eiii=0x086c1864 _ZTV15CSwdlDtorBaseA2=0x095c76cc _ZN15CSwdlDtorBaseA2C1Ev=0x086c7710 _ZTV23CASWDLFileAccessRequest=0x095c952c _ZN23CASWDLFileAccessRequestC1Ev=0x086d0274 */
#pragma interface

extern const char g_textAlpha[] __asm__("s_095c6cdc");
extern char g_hbEmptyString[] __asm__("d_09a31390");

void constructCNavStringList(int) __asm__("FUN_080642b0");

class CHBStubBase {
public:
    CHBStubBase(int, int, int);
    virtual void vf0();
};

class CSPSwdlDevCtrlDebugBase : public CHBStubBase {
public:
    CSPSwdlDevCtrlDebugBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[30];
    int m_124;
    int m_pad1[3];
    int m_140;
    int m_pad2[8];
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
    int m_200;
    int m_204;
    int m_208;
    int m_212;
    int m_216;
};

class CSwdlDtorBaseA2 {
public:
    CSwdlDtorBaseA2();
    virtual void vf0();

protected:
    signed char m_4;
    char m_pad0[3];
    int m_8;
};

class CASWDLFileAccessRequest {
public:
    CASWDLFileAccessRequest();
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

CSPSwdlDevCtrlDebugBase::CSPSwdlDevCtrlDebugBase(int b, int c, int d) : CHBStubBase((int)g_textAlpha, 45, d)
{
    constructCNavStringList((int)&m_124);
    constructCNavStringList((int)&m_140);
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
    m_200 = 0;
    m_204 = 0;
    m_208 = 0;
    m_212 = 0;
    m_216 = 0;
}

CSwdlDtorBaseA2::CSwdlDtorBaseA2()
{
    m_4 = 0;
    m_8 = 0;
}

CASWDLFileAccessRequest::CASWDLFileAccessRequest()
{
    m_12 = (int)g_hbEmptyString;
    m_4 = 0;
    m_8 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = (int)g_hbEmptyString;
    m_40 = (int)g_hbEmptyString;
    m_44 = (int)g_hbEmptyString;
    m_48 = (int)g_hbEmptyString;
    m_52 = (int)g_hbEmptyString;
    m_56 = (int)g_hbEmptyString;
}
