/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7CSmsJob=0x096efc10 _ZN7CSmsJobD1Ev=0x0896ea00 _ZN7CSmsJobD0Ev=0x0896ea18 _ZdlPv=0x0807e414 */

#pragma interface

class CSmsJob {
public:
    virtual ~CSmsJob();
};

CSmsJob::~CSmsJob()
{
}
