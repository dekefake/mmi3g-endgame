/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CPNADTelFactory=0x0950e914 _ZN22CBTTelephonyConfigBaseD2Ev=0x0840a618 _ZN15CPNADTelFactoryD1Ev=0x08423160 _ZN15CPNADTelFactoryD0Ev=0x08423190 _ZdlPv=0x0807e414 */

#pragma interface

class CBTTelephonyConfigBase {
public:
    virtual ~CBTTelephonyConfigBase();
};

class CPNADTelFactory : public CBTTelephonyConfigBase {
public:
    virtual ~CPNADTelFactory();
    void release() __asm__("FUN_084230e8");
};

CPNADTelFactory::~CPNADTelFactory()
{
    release();
}
