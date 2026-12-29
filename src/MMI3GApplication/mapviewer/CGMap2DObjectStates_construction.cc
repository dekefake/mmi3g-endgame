/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CGMap2DObjectStatesC1Ev=0x08d32668 */

class CGMap2DObjectStates {
public:
    CGMap2DObjectStates();
    void clear() __asm__("FUN_08d31058");
};

void resize(CGMap2DObjectStates *) __asm__("FUN_08d32644");

CGMap2DObjectStates::CGMap2DObjectStates()
{
    clear();
    resize(this);
}
