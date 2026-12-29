/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CLogDevHandlersBaseD2Ev=0x08c6e6cc _ZN17CHBLogDevHandlersD1Ev=0x08c6e6f4 _ZN17CHBLogDevHandlersC1Eii=0x08c6e770 _ZN20CLogDevFunctionsBaseD2Ev=0x08c6e930 _ZN18CHBLogDevFunctionsD1Ev=0x08c6e948 */

class CLogDevFunctionsBase {
public:
    ~CLogDevFunctionsBase();

    int m_0;
};

class CHBLogDevFunctions : public CLogDevFunctionsBase {
public:
    ~CHBLogDevFunctions();
};

class CLogDevHandlersBase {
public:
    ~CLogDevHandlersBase();

    int m_0[4];
};

class CHBLogDevHandlers : public CLogDevHandlersBase {
public:
    CHBLogDevHandlers(int value1, int value2);
    ~CHBLogDevHandlers();
    void init(int value2) __asm__("FUN_08c6e740");

    int m_16;
};

CHBLogDevHandlers::~CHBLogDevHandlers()
{
}

CHBLogDevHandlers::CHBLogDevHandlers(int value1, int value2)
{
    init(value2);
    m_16 = value1;
}

CHBLogDevFunctions::~CHBLogDevFunctions()
{
}
