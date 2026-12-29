/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN17CGNavDevCtrlLocalC1Ev=0x080fb7e0 */

void *operator new(unsigned size) throw();

class CGNavDevCtrlLocal {
public:
    CGNavDevCtrlLocal();

private:
    int m_0[1710];
};

CGNavDevCtrlLocal *createCGNavDevCtrlLocal() __asm__("FUN_0804e330");

CGNavDevCtrlLocal *createCGNavDevCtrlLocal()
{
    return new CGNavDevCtrlLocal;
}
