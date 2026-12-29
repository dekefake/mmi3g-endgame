/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGMapLayerWindowMapC1Ei=0x08d5c0cc */

class CGMapLayerWindowMap {
public:
    CGMapLayerWindowMap(int value);
    void init(int value7, int value) __asm__("FUN_08d5c098");
};

CGMapLayerWindowMap::CGMapLayerWindowMap(int value)
{
    init(0, value);
}
