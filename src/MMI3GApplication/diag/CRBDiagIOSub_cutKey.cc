/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
class CDiagParameters {
public:
    int clip(int first, int last) __asm__("FUN_08fd6bb0");
};

class CRBDiagInput {
public:
    virtual ~CRBDiagInput();
    virtual CDiagParameters *cloneValues();
};

class CRBDiagIOSub {
public:
    int openKeyCount() const __asm__("FUN_093b1d34");
    int cutKey(CRBDiagInput *input, CDiagParameters **values) __asm__("FUN_093b1d6c");
};

int CRBDiagIOSub::cutKey(CRBDiagInput *input, CDiagParameters **values)
{
    if (!input)
        return 0;
    CDiagParameters *parameters = input->cloneValues();
    *values = parameters;
    if (!parameters)
        return 0;
    int count = openKeyCount();
    if (!count)
        return 1;
    return parameters->clip(count, -1);
}
