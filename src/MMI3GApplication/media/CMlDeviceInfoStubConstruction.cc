/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMlDeviceInfoStub=0x0959a7e8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN21CMlDeviceInfoStubDataC1Ev=0x085f7d50 _ZN22CMlDeviceInfoStubData2C1Ev=0x085f7ee8 _ZN17CMlDeviceInfoStubC2Ev=0x085f7f08 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CMlDeviceInfoStubData {
public:
    CMlDeviceInfoStubData();

    int m_0;
};

class CMlDeviceInfoStubData2 {
public:
    CMlDeviceInfoStubData2();

    int m_0;
};

class CMlDeviceInfoStub : public CHBStubBase {
public:
    CMlDeviceInfoStub();
    virtual ~CMlDeviceInfoStub();

private:
    CMlDeviceInfoStubData m_108;
    int m_112[4];
    CMlDeviceInfoStubData2 m_128;
    int m_132[4];
    int m_148;
    int m_152;
};

extern const char textSPHMlDeviceInfo[] __asm__("s_0959a830");

CMlDeviceInfoStub::CMlDeviceInfoStub()
    : CHBStubBase(textSPHMlDeviceInfo, 10)
{
    m_148 = 0;
    m_152 = 0;
}
