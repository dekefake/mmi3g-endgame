/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV7INdlJob=0x09426104 _ZN7INdlJobC2Ev=0x0823716c */

#pragma interface

class INdlJob {
public:
    INdlJob();
    virtual ~INdlJob();
};

INdlJob::INdlJob()
{
}
