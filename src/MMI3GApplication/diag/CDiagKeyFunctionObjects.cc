/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CDiagKeyFunction=0x095d3058 _ZN13CDiagFunctionD2Ev=0x086f5ef8 _ZN16CDiagKeyFunctionD0Ev=0x086f9374 _ZdlPv=0x0807e414 */

#pragma interface

class CDiagFunction {
public:
    virtual ~CDiagFunction();
};

class CDiagKeyFunction : public CDiagFunction {
public:
    virtual ~CDiagKeyFunction();

private:
    int m_4;
};

CDiagKeyFunction::~CDiagKeyFunction()
{
    m_4 = 0;
}
