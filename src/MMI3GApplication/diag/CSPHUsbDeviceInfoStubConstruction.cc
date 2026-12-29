/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CSPHUsbDeviceInfoStub=0x0959a918 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN21CSPHUsbDeviceInfoStubC2Ev=0x085f9b98 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();
};

class CSPHUsbDeviceInfoStub : public CHBStubBase {
public:
    CSPHUsbDeviceInfoStub();
    virtual ~CSPHUsbDeviceInfoStub();
};

extern const char textSPHUsbDeviceInfo[] __asm__("s_0959a948");

CSPHUsbDeviceInfoStub::CSPHUsbDeviceInfoStub()
    : CHBStubBase(textSPHUsbDeviceInfo, 4)
{
}
