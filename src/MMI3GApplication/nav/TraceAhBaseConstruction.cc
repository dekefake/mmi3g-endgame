/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11TraceAhBase=0x0957a2dc _ZN11TraceAhBaseD2Ev=0x085aa274 */

#pragma interface

class TraceAhBase {
public:
    virtual ~TraceAhBase();
};

TraceAhBase::~TraceAhBase()
{
}
