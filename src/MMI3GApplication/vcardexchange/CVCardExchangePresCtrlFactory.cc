/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN22CVCardExchangePresCtrlC1Ev=0x088a5598 */

void *operator new(unsigned size) throw();

class CVCardExchangePresCtrl {
public:
    CVCardExchangePresCtrl();

private:
    int m_0[363];
};

CVCardExchangePresCtrl *createCVCardExchangePresCtrl() __asm__("FUN_08050394");

CVCardExchangePresCtrl *createCVCardExchangePresCtrl()
{
    return new CVCardExchangePresCtrl;
}
