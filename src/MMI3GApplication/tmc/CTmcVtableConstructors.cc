/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSGTmcCmdCtrlStub=0x093e6b48 _ZN11CHBStubBaseC2Eiii=0x0806f134 _ZN17CSGTmcCmdCtrlStubC1Eiii=0x080f1f50 */
#pragma interface

extern const char g_textAlpha[] __asm__("s_093e6ba0");

void constructCTmcCountryName(int) __asm__("FUN_080f165c");
void constructCEventRecord2Field2(int) __asm__("FUN_080e3b00");
void constructCTmcHandle(int) __asm__("FUN_080d4244");
int evalMemberAlpha(int) __asm__("FUN_080d4244");

class CHBStubBase {
public:
    CHBStubBase(int, int, int);
    virtual void vf0();
};

class CSGTmcCmdCtrlStub : public CHBStubBase {
public:
    CSGTmcCmdCtrlStub(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[27];
    int m_112;
    int m_pad1[2];
    int m_124;
    int m_pad2[4];
    int m_144;
    int m_148;
    int m_pad3[3];
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    int m_184;
    int m_188;
    int m_192;
    int m_196;
};

CSGTmcCmdCtrlStub::CSGTmcCmdCtrlStub(int b, int c, int d) : CHBStubBase((int)g_textAlpha, 14, d)
{
    constructCTmcCountryName((int)&m_112);
    constructCEventRecord2Field2((int)&m_124);
    constructCTmcHandle((int)&m_144);
    int t5 = evalMemberAlpha((int)&m_148);
    m_164 = 0;
    m_168 = 0;
    m_172 = 0;
    m_176 = 0;
    m_180 = 0;
    m_184 = 0;
    m_188 = 0;
    m_192 = 0;
    m_196 = 0;
}
