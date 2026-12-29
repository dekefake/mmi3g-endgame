/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CValueBase=0x09a31388 _ZN11SGTmcWndCmdC1Ev=0x080ed690 _ZN15SGTmcWndCmdBaseC2EPKci=0x0806f134 _ZTV11SGTmcWndCmd=0x093e66c4 _ZN17SGTmcWndCmdField1C1Ev=0x080d4244 _ZN17SGTmcWndCmdField2C1Ev=0x080e3b00 _ZN11CTmcRecord2C1Ev=0x080f814c _ZN17CTmcRecord2Field1C1Ev=0x080f7f98 */
#pragma interface

struct CValueBase {
    CValueBase() {}
    virtual ~CValueBase();
};
extern const char s_SGTmcWndCmdName[] __asm__("s_093e673c");
struct SGTmcWndCmdBase {
    SGTmcWndCmdBase(const char *n, int k);
    virtual ~SGTmcWndCmdBase();
};
struct SGTmcWndCmdField1 {
    SGTmcWndCmdField1();
    char m_[4];
};
struct SGTmcWndCmdField2 {
    SGTmcWndCmdField2();
    char m_[20];
};
struct SGTmcWndCmd : SGTmcWndCmdBase {
    SGTmcWndCmd();
    virtual ~SGTmcWndCmd();
    char m_pad4[112];
    CValueBase m_116;
    char m_pad120[4];
    SGTmcWndCmdField2 m_124;
    SGTmcWndCmdField1 m_144;
    SGTmcWndCmdField1 m_148;
    char m_pad152[4];
    int m_156;
    int m_160;
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
};

SGTmcWndCmd::SGTmcWndCmd() : SGTmcWndCmdBase(s_SGTmcWndCmdName, 16), m_156(0), m_160(0), m_164(0), m_168(0), m_172(0), m_176(0), m_180(0), m_184(0)
{
}

struct CTmcRecord2Field1 {
    CTmcRecord2Field1();
    char m_[20];
};
struct CTmcRecord2 {
    CTmcRecord2();
    CTmcRecord2Field1 m_0;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    short m_36;
    short m_38;
};

CTmcRecord2::CTmcRecord2() : m_20(0), m_24(0), m_28(0), m_32(0), m_36(0), m_38(0)
{
}
