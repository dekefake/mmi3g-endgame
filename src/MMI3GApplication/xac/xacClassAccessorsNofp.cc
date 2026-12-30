/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */

class CHeapObject {
public:
    void noop() __asm__("FUN_080b6afc");
};
void CHeapObject::noop()
{
}
