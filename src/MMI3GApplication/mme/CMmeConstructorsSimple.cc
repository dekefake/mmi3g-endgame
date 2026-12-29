/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CGNavDevDISKSMC2ERK9CHBStringi=0x08d9fb88 _ZN20CGNavDevDISKSM_CDDVDC1Ei=0x08d9f444 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZTV20CGNavDevDISKSM_CDDVD=0x0984bef0 .LC0=0x0984bf48 */
#include "CHBString.h"

#pragma interface

class CGNavDevDISKSM;
class CGNavDevDISKSM_CDDVD;

class CGNavDevDISKSM {
public:
    CGNavDevDISKSM(const CHBString &name, int device);
    virtual ~CGNavDevDISKSM();

    int m_4[4];
};

class CGNavDevDISKSM_CDDVD : public CGNavDevDISKSM {
public:
    CGNavDevDISKSM_CDDVD(int device);
    virtual ~CGNavDevDISKSM_CDDVD();

    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CGNavDevDISKSM_CDDVD::CGNavDevDISKSM_CDDVD(int device)
    : CGNavDevDISKSM("CGNavDevDISKSM_CDDVD", device), m_20(0), m_24(0), m_28(0), m_32(0)
{
}
