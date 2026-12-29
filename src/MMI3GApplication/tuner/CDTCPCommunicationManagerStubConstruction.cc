/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CDTCPCommunicationManagerStub=0x0998e58c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN29CDTCPCommunicationManagerStubC1Ev=0x0907f85c */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CDTCPCommunicationManagerStub : public CHBStubBase {
public:
    CDTCPCommunicationManagerStub();
    virtual ~CDTCPCommunicationManagerStub();

private:
    int m_112;
};

extern const char textDTCPCommunicationManager[] __asm__("s_0998e5b0");

CDTCPCommunicationManagerStub::CDTCPCommunicationManagerStub()
    : CHBStubBase(textDTCPCommunicationManager, 1)
{
    m_112 = 0;
}
