/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CTraceAhBase=0x0957a2dc _ZN12CTraceAhBaseC2Ev=0x085aa25c */

#pragma interface

class CTraceAhBase {
public:
    CTraceAhBase();
    virtual ~CTraceAhBase();
};

CTraceAhBase::CTraceAhBase()
{
}
