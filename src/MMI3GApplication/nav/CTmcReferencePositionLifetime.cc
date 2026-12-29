/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CTmcReferencePositionC1Eii=0x08ca8360 */

class CTmcReferencePosition;

class CTmcReferencePosition {
public:
    CTmcReferencePosition(int, int);
};

void setPosition(CTmcReferencePosition *, int, int, int, int) __asm__("FUN_08ca8340");

CTmcReferencePosition::CTmcReferencePosition(int value, int value2)
{
    setPosition(this, value, value2, 0, 0);
}
