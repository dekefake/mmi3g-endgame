/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CLogDevFunctionsBaseBaseD2Ev=0x08c6e798 _ZN20CLogDevFunctionsBaseD2Ev=0x08c6e930 _ZN18CHBLogDevFunctionsC1Ev=0x08c6e9a0 */

class CHBLogDevFunctions {
public:
    CHBLogDevFunctions();
    void init(int value7) __asm__("FUN_08c6e970");
};

class CLogDevFunctionsBaseBase {
public:
    ~CLogDevFunctionsBaseBase();

    int m_0;
};

class CLogDevFunctionsBase : public CLogDevFunctionsBaseBase {
public:
    ~CLogDevFunctionsBase();
};

CLogDevFunctionsBase::~CLogDevFunctionsBase()
{
}

CHBLogDevFunctions::CHBLogDevFunctions()
{
    init(0);
}
