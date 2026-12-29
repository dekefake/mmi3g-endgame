/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z16navigationRunneri=0x082b817c _ZGVZ16navigationRunneriE6runner=0x09cb8f08 _ZZ16navigationRunneriE6runner=0x09cb8f10 _ZN14CNavTaskRunnerC1Ei=0x082b8124 _ZN14CNavTaskRunnerD1Ev=0x082b80f4 __tcf_0=0x082b8108 atexit=0x0804bfac */

class CNavTaskRunner {
public:
    CNavTaskRunner(int arg);
    ~CNavTaskRunner();

    int m_0;
};

CNavTaskRunner::~CNavTaskRunner()
{
    m_0 = 0;
}

CNavTaskRunner *navigationRunner(int arg)
{
    static CNavTaskRunner runner(arg);
    return &runner;
}
