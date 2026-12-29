/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSPHMOSTInfoStub=0x099d7e30 _ZN11CHBStubBaseC2Eiii=0x0806f134 _ZN16CSPHMOSTInfoStubC1Eiii=0x09194678 */
#pragma interface

extern const char g_textAlpha[] __asm__("s_099d7e8c");

void constructSDeviceInfo(int) __asm__("FUN_09194564");

class CHBStubBase {
public:
    CHBStubBase(int, int, int);
    virtual void vf0();
};

class CSPHMOSTInfoStub : public CHBStubBase {
public:
    CSPHMOSTInfoStub(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[28];
    int m_116;
    int m_120;
    int m_124;
    int m_128;
};

CSPHMOSTInfoStub::CSPHMOSTInfoStub(int b, int c, int d) : CHBStubBase((int)g_textAlpha, 9, d)
{
    constructSDeviceInfo((int)&m_116);
    m_120 = 0;
    m_124 = 0;
    m_128 = 0;
}
