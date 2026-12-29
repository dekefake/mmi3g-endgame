/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CSPHSwdlDeviceInfoStub=0x095ad25c _ZN26CSPHSwdlDeviceInfoStubBaseC2Ev=0x0871f8d0 _ZN22CSPHSwdlDeviceInfoStubC1Ev=0x086325b8 */

#pragma interface

class CSPHSwdlDeviceInfoStubBase {
public:
    CSPHSwdlDeviceInfoStubBase();
    virtual ~CSPHSwdlDeviceInfoStubBase();

    int m_4[28];
};

class CSPHSwdlDeviceInfoStub : public CSPHSwdlDeviceInfoStubBase {
public:
    CSPHSwdlDeviceInfoStub();
    virtual ~CSPHSwdlDeviceInfoStub();

private:
    int m_116;
};

CSPHSwdlDeviceInfoStub::CSPHSwdlDeviceInfoStub()
{
    m_116 = 0;
}
