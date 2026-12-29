/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 */

class CNavLocation {
public:
    CNavLocation();
    void reset() __asm__("FUN_083417a8");
    void clear() __asm__("FUN_08343ec4");
};

CNavLocation::CNavLocation()
{
    reset();
    clear();
}
