/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CRPMTimerManagerData2C1Ev=0x0904afe0 */

class CRPMTimerManagerData2 {
public:
    CRPMTimerManagerData2();
    void init(int value7) __asm__("FUN_0904afb0");
};

CRPMTimerManagerData2::CRPMTimerManagerData2()
{
    init(0);
}
