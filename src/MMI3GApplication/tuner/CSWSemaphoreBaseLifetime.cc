/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSWSemaphoreBase=0x0998f1b4 _ZN16CSWSemaphoreBaseD1Ev=0x09088bb4 _ZN16CSWSemaphoreBaseD0Ev=0x09088bcc _ZdlPv=0x0807e414 */

#pragma interface

class CSWSemaphoreBase {
public:
    virtual ~CSWSemaphoreBase();
};

CSWSemaphoreBase::~CSWSemaphoreBase()
{
}
