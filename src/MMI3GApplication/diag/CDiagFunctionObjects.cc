/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CDiagFunction=0x095d2588 _ZN13CDiagFunctionD1Ev=0x086f5f10 _ZN13CDiagFunctionD0Ev=0x086f5f28 _ZdlPv=0x0807e414 */

#pragma interface

class CDiagFunction {
public:
    virtual ~CDiagFunction();
};

CDiagFunction::~CDiagFunction()
{
}
