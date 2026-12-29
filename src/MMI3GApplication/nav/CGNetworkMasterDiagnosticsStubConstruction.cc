/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CGNetworkMasterDiagnosticsStub=0x098594b4 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN30CGNetworkMasterDiagnosticsStubC2Ev=0x08dedb3c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[32];
};

class CGNetworkMasterDiagnosticsStub : public CHBStubBase {
public:
    CGNetworkMasterDiagnosticsStub();
    virtual ~CGNetworkMasterDiagnosticsStub();

private:
    int m_132;
    int m_136;
    int m_140;
    int m_144;
    int m_148;
    int m_152;
};

extern const char textSGNetworkMasterDiagnostics[] __asm__("s_098594f8");

CGNetworkMasterDiagnosticsStub::CGNetworkMasterDiagnosticsStub()
    : CHBStubBase(textSGNetworkMasterDiagnostics, 9)
{
    m_132 = 0;
    m_136 = 0;
    m_140 = 0;
    m_144 = 0;
    m_148 = 0;
    m_152 = 0;
}
