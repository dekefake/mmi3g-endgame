/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CSGTelephonyDeviceSWUpdateStub=0x0953d378 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN30CSGTelephonyDeviceSWUpdateStubC1Ev=0x084db020 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSGTelephonyDeviceSWUpdateStub : public CHBStubBase {
public:
    CSGTelephonyDeviceSWUpdateStub();
    virtual ~CSGTelephonyDeviceSWUpdateStub();

private:
    int m_112;
};

extern const char textSGTelephonyDeviceSWUpdate[] __asm__("s_0953d3bc");

CSGTelephonyDeviceSWUpdateStub::CSGTelephonyDeviceSWUpdateStub()
    : CHBStubBase(textSGTelephonyDeviceSWUpdate, 9)
{
    m_112 = 0;
}
