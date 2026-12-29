/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDABEnsemble {
public:
    void doClear() __asm__("FUN_09075e78");
    void clear() __asm__("FUN_090760bc");
};

void CDABEnsemble::clear()
{
    doClear();
}
