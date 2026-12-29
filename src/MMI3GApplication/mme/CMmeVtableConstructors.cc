/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CMmeEvent=0x094fdb44 _ZN9CMmeEventC1Eiii=0x083e31bc _ZTV9CRipEvent=0x094fef9c _ZN9CRipEventC1Eiii=0x083e81ec _ZTV21CPlaybackNotifierBase=0x0951cc64 _ZN11CHBStubBaseC2Eiii=0x0806f134 _ZN21CPlaybackNotifierBaseC1Eiii=0x08460018 _ZTV12SDriveStatus=0x09931450 _ZN12SDriveStatusC1Ev=0x08f6f8b4 */
#pragma interface

extern char g_hbEmptyString[] __asm__("d_09a31390");
extern const char g_textAlpha[] __asm__("s_0951cd68");

int evalMemberAlpha(int, int, int, int) __asm__("FUN_0804b7cc");
void constructCMmePlaybackAttribute3(int) __asm__("FUN_0845fb6c");
void constructCMmePlaybackAttribute0(int) __asm__("FUN_0845fbe8");
void constructCMmePlaybackAttribute6(int) __asm__("FUN_0845fcb0");
void constructCVideoInfo(int) __asm__("FUN_083f6544");
void constructCMmePlaybackAttribute13(int) __asm__("FUN_083f652c");
void constructCMmePlaybackAttribute11(int) __asm__("FUN_0845fd56");

class CMmeEvent {
public:
    CMmeEvent(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_pad0[10];
    int m_56;
    int m_pad1[47];
    int m_248;
};

class CRipEvent {
public:
    CRipEvent(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_pad0;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CHBStubBase {
public:
    CHBStubBase(int, int, int);
    virtual void vf0();
};

class CPlaybackNotifierBase : public CHBStubBase {
public:
    CPlaybackNotifierBase(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[27];
    int m_112;
    int m_pad1[2];
    int m_124;
    int m_pad2[10];
    int m_168;
    int m_pad3[9];
    int m_208;
    int m_pad4[4];
    int m_228;
    int m_pad5[14];
    int m_288;
    int m_292;
    int m_296;
    int m_300;
    int m_304;
    int m_308;
    int m_312;
    int m_316;
    int m_320;
    int m_324;
    int m_328;
    int m_332;
    int m_336;
    int m_340;
};

class SDriveStatus {
public:
    SDriveStatus();
    virtual void vf0();

protected:
    int m_4;
    int m_8;
};

CMmeEvent::CMmeEvent(int b, int c, int d)
{
    m_4 = b;
    m_248 = 0;
    m_8 = c;
    m_12 = d;
    int t1 = evalMemberAlpha((int)&m_56, 0, 192, d);
}

CRipEvent::CRipEvent(int b, int c, int d)
{
    m_4 = 1;
    m_24 = (int)g_hbEmptyString;
    m_28 = (int)g_hbEmptyString;
    m_8 = b;
    m_32 = 0;
    m_36 = 0;
    m_12 = c;
    m_16 = d;
}

CPlaybackNotifierBase::CPlaybackNotifierBase(int b, int c, int d) : CHBStubBase((int)g_textAlpha, 57, d)
{
    constructCMmePlaybackAttribute3((int)&m_112);
    constructCMmePlaybackAttribute0((int)&m_124);
    constructCMmePlaybackAttribute6((int)&m_168);
    constructCVideoInfo((int)&m_208);
    constructCMmePlaybackAttribute13((int)&m_228);
    constructCMmePlaybackAttribute11((252 + (int)this));
    m_288 = 0;
    m_292 = 0;
    m_296 = 0;
    m_300 = 0;
    m_304 = 0;
    m_308 = 0;
    m_312 = 0;
    m_316 = 0;
    m_320 = 0;
    m_324 = 0;
    m_328 = 0;
    m_332 = 0;
    m_336 = 0;
    m_340 = 0;
}

SDriveStatus::SDriveStatus()
{
    m_4 = 0;
    m_8 = (int)0x80000000;
}
