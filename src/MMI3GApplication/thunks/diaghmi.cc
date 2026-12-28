/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn108_N18CDiagHMIMethodImpl5slot2Ev=0x088c85a4 */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CDiagHMIMethodImplBase108 {
    virtual void slot2();
};

struct CDiagHMIMethodImpl : Primary<108>, CDiagHMIMethodImplBase108 {
    void slot2() __asm__("FUN_088c85b0");
};

void CDiagHMIMethodImpl::slot2()
{
}
