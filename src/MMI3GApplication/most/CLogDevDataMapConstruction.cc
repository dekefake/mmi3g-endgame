/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CLogDevDataMapC1Ev=0x0903d144 */

class CLogDevDataMap {
public:
    CLogDevDataMap();
    void init(int value7) __asm__("FUN_0903d114");
};

CLogDevDataMap::CLogDevDataMap()
{
    init(0);
}
