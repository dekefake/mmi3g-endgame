/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CVideoLayoutC1Ev=0x08f76090 */

class CVideoLayout {
public:
    CVideoLayout();
};

void *hbMemset(CVideoLayout *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CVideoLayout::CVideoLayout()
{
    hbMemset(this, 1, 40);
}
