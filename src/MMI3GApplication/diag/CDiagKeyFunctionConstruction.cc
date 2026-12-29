/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CDiagStateFunction=0x095d2b8c _ZN18CDiagStateFunctionC1EPvS0_=0x086f8ef4 _ZTV18CDiagTimedFunction=0x095d2fdc _ZN18CDiagTimedFunctionC1EPvS0_=0x086f90c4 _ZTV16CDiagKeyFunction=0x095d3058 _ZN16CDiagKeyFunctionC1EPvS0_=0x086f9338 */

#pragma interface

class CDiagKeyFunction {
public:
    CDiagKeyFunction(void *value1, void *value2);
    virtual ~CDiagKeyFunction();

    void *m_4;
};

class CDiagStateFunction {
public:
    CDiagStateFunction(void *value1, void *value2);
    virtual ~CDiagStateFunction();

    void *m_4;
    int m_8;
};

class CDiagTimedFunction {
public:
    CDiagTimedFunction(void *value1, void *value2);
    virtual ~CDiagTimedFunction();

    void *m_4;
    int m_8;
    int m_12;
};

CDiagStateFunction::CDiagStateFunction(void *value1, void *value2)
{
    m_4 = value1;
    m_8 = -1;
}

CDiagTimedFunction::CDiagTimedFunction(void *value1, void *value2)
{
    m_4 = value1;
    m_8 = 0;
    m_12 = 0;
}

CDiagKeyFunction::CDiagKeyFunction(void *value1, void *value2)
{
    m_4 = value1;
}
