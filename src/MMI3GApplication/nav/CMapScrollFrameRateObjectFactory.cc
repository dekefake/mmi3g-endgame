/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN25CMapScrollFrameRateObjectC1Ev=0x0856e7f0 */

void *operator new(unsigned size) throw();

class CMapScrollFrameRateObject {
public:
    CMapScrollFrameRateObject();

private:
    int m_0[1742];
};

CMapScrollFrameRateObject *createCMapScrollFrameRateObject() __asm__("FUN_0804e648");

CMapScrollFrameRateObject *createCMapScrollFrameRateObject()
{
    return new CMapScrollFrameRateObject;
}
