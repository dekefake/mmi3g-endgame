/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN11SDeviceInfoC1Ev=0x09194564 _ZN16CSPHMOSTInfoStubC1Ev=0x09194678 _ZTV16CSPHMOSTInfoStub=0x099d7e30 */
#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *name, int count);
    virtual void vf00();

    int m_4[28];
};

class SDeviceInfo {
public:
    SDeviceInfo();

    int m_0;
};

extern const char serviceName[] __asm__("s_099d7e8c");

class CSPHMOSTInfoStub : public CHBStubBase {
public:
    CSPHMOSTInfoStub();

private:
    SDeviceInfo m_116;
    int m_120;
    int m_124;
    int m_128;
};

CSPHMOSTInfoStub::CSPHMOSTInfoStub() : CHBStubBase(serviceName, 9)
{
    m_120 = 0;
    m_124 = 0;
    m_128 = 0;
}
