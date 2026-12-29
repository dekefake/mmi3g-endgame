/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSceneryImageManagerData3C1Ev=0x09368234 */

class CSceneryImageManagerData3 {
public:
    CSceneryImageManagerData3();
    void init(int value7) __asm__("FUN_09368210");
};

CSceneryImageManagerData3::CSceneryImageManagerData3()
{
    init(0);
}
