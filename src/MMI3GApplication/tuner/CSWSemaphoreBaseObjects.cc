/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CSWSemaphoreBase=0x0998f1b4 _ZN16CSWSemaphoreBaseC2Ev=0x09088b84 */

#pragma interface

class CSWSemaphoreBase {
public:
    CSWSemaphoreBase();
    virtual ~CSWSemaphoreBase();
};

CSWSemaphoreBase::CSWSemaphoreBase()
{
}
