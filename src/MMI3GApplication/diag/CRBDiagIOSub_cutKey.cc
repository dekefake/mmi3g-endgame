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

class CRBDiagUnpacker {
public:
    int unpack(CDiagParameters *values, CDiagParameters **result) __asm__("FUN_093b3148");
    int setIndex(CDiagParameters *values) __asm__("FUN_093b3138");
    int lock() __asm__("FUN_093b3928");
    void addOutput(int output) __asm__("FUN_093b393e");
};

class CRBDiagIOSub {
public:
    int openKeyCount() const __asm__("FUN_093b1d34");
    int cutKey(CRBDiagInput *input, CDiagParameters **values) __asm__("FUN_093b1d6c");
    int getIndex(CDiagParameters *values, CDiagParameters **result) __asm__("FUN_093b3fe4");
    int setIndex(CDiagParameters *values) __asm__("FUN_093b3fcc");
    int lock() __asm__("FUN_093b408c");
    void addOutput(int output) __asm__("FUN_093b4104");

private:
    int m_pad0[10];
    CRBDiagUnpacker *m_rBDiagUnpacker;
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

int CRBDiagIOSub::getIndex(CDiagParameters *values, CDiagParameters **result)
{
    return m_rBDiagUnpacker->unpack(values, result);
}

int CRBDiagIOSub::setIndex(CDiagParameters *values)
{
    return m_rBDiagUnpacker->setIndex(values);
}

int CRBDiagIOSub::lock()
{
    return m_rBDiagUnpacker->lock();
}

void CRBDiagIOSub::addOutput(int output)
{
    m_rBDiagUnpacker->addOutput(output);
}
