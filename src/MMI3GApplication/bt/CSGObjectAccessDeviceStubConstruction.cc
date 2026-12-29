/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CSGObjectAccessDeviceStub=0x0953bde0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN25CSGObjectAccessDeviceStubC2Ev=0x084c5484 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CSGObjectAccessDeviceStub : public CHBStubBase {
public:
    CSGObjectAccessDeviceStub();
    virtual ~CSGObjectAccessDeviceStub();

private:
    int m_112;
};

extern const char textSGObjectAccessDevice[] __asm__("s_0953bfdc");

CSGObjectAccessDeviceStub::CSGObjectAccessDeviceStub()
    : CHBStubBase(textSGObjectAccessDevice, 111)
{
    m_112 = 0;
}
