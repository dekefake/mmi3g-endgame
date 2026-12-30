/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CValueBase=0x09a31388 _ZN29temicbluetoothdiagnoseserviceC1Ev=0x089cae5c _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZTV29temicbluetoothdiagnoseservice=0x0971df2c _ZN11temicscpSACC1Ev=0x089edbf8 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZTV11temicscpSAC=0x09727dd4 */
#pragma interface

#include "CHBStubBase.h"

struct CValueBase {
    CValueBase() {}
    virtual ~CValueBase();
};
extern const char s_temicbluetoothdiagnoseserviceName[] __asm__("s_0971df68");
struct temicbluetoothdiagnoseservice : CHBStubBase {
    temicbluetoothdiagnoseservice();
    virtual ~temicbluetoothdiagnoseservice();
    CValueBase m_108;
    int m_112;
};

temicbluetoothdiagnoseservice::temicbluetoothdiagnoseservice() : CHBStubBase(s_temicbluetoothdiagnoseserviceName, 7), m_112(0)
{
}

extern const char s_temicscpSACName[] __asm__("s_09727e10");
struct temicscpSAC : CHBStubBase {
    temicscpSAC();
    virtual ~temicscpSAC();
    CValueBase m_108;
    int m_112;
};

temicscpSAC::temicscpSAC() : CHBStubBase(s_temicscpSACName, 7), m_112(0)
{
}
