/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CRPMTimerManagerDataC1Ev=0x0843f818 _ZN24CLogDevTimerManagerData2C1Ev=0x0843f8a4 */

class CLogDevTimerManagerData2 {
public:
    CLogDevTimerManagerData2();
    void init(int value7) __asm__("FUN_0843f874");
};

class CRPMTimerManagerData {
public:
    CRPMTimerManagerData();
    void init(int value7) __asm__("FUN_0843f7e8");
};

CRPMTimerManagerData::CRPMTimerManagerData()
{
    init(0);
}

CLogDevTimerManagerData2::CLogDevTimerManagerData2()
{
    init(0);
}
