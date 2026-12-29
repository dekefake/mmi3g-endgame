/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CDiagRangeFunction=0x095d28fc _ZN18CDiagRangeFunctionC1EPvS0_=0x086f8a3c */

#pragma interface

class CDiagRangeFunction {
public:
    CDiagRangeFunction(void *value1, void *value2);
    virtual ~CDiagRangeFunction();

private:
    void *m_4;
};

CDiagRangeFunction::CDiagRangeFunction(void *value1, void *value2)
{
    m_4 = value1;
}
