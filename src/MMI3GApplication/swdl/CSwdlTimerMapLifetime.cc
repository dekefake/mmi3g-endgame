/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CSwdlTimerMapC1Ev=0x0865e2c8 */

class CSwdlTimerMap {
public:
    CSwdlTimerMap();
    void init(int value7) __asm__("FUN_0865e298");
};

CSwdlTimerMap::CSwdlTimerMap()
{
    init(0);
}
