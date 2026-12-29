/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CValueBase=0x09a31388 _ZN29temicbluetoothdiagnoseserviceC1Ev=0x089cae5c _ZN33temicbluetoothdiagnoseserviceBaseC2EPKci=0x0806f134 _ZTV29temicbluetoothdiagnoseservice=0x0971df2c _ZN11temicscpSACC1Ev=0x089edbf8 _ZN15temicscpSACBaseC2EPKci=0x0806f134 _ZTV11temicscpSAC=0x09727dd4 */
#pragma interface

struct CValueBase {
    CValueBase() {}
    virtual ~CValueBase();
};
extern const char s_temicbluetoothdiagnoseserviceName[] __asm__("s_0971df68");
struct temicbluetoothdiagnoseserviceBase {
    temicbluetoothdiagnoseserviceBase(const char *n, int k);
    virtual ~temicbluetoothdiagnoseserviceBase();
};
struct temicbluetoothdiagnoseservice : temicbluetoothdiagnoseserviceBase {
    temicbluetoothdiagnoseservice();
    virtual ~temicbluetoothdiagnoseservice();
    char m_pad4[104];
    CValueBase m_108;
    int m_112;
};

temicbluetoothdiagnoseservice::temicbluetoothdiagnoseservice() : temicbluetoothdiagnoseserviceBase(s_temicbluetoothdiagnoseserviceName, 7), m_112(0)
{
}

extern const char s_temicscpSACName[] __asm__("s_09727e10");
struct temicscpSACBase {
    temicscpSACBase(const char *n, int k);
    virtual ~temicscpSACBase();
};
struct temicscpSAC : temicscpSACBase {
    temicscpSAC();
    virtual ~temicscpSAC();
    char m_pad4[104];
    CValueBase m_108;
    int m_112;
};

temicscpSAC::temicscpSAC() : temicscpSACBase(s_temicscpSACName, 7), m_112(0)
{
}
