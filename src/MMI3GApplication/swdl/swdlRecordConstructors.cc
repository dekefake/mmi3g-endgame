/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CValueBase=0x09a31388 _ZN17SPHSwdlDeviceInfoC1Ev=0x0871f8d0 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZTV17SPHSwdlDeviceInfo=0x095d89b8 */
#pragma interface

#include "CHBStubBase.h"

struct CValueBase {
    CValueBase() {}
    virtual ~CValueBase();
};
extern const char s_SPHSwdlDeviceInfoName[] __asm__("s_095d8a68");
struct SPHSwdlDeviceInfo : CHBStubBase {
    SPHSwdlDeviceInfo();
    virtual ~SPHSwdlDeviceInfo();
    CValueBase m_108;
    int m_112;
};

SPHSwdlDeviceInfo::SPHSwdlDeviceInfo() : CHBStubBase(s_SPHSwdlDeviceInfoName, 29), m_112(0)
{
}
