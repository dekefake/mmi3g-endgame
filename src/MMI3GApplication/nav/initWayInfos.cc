/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8SWayInfoC1Ev=0x082cc1a4 */

inline void *operator new[](unsigned, void *p)
{
    return p;
}

struct SWayInfo {
    SWayInfo();

    int m_0[8];
};

extern char s_wayInfos[] __asm__("d_09cd047c");

void initWayInfos() __asm__("FUN_082cc424");

void initWayInfos()
{
    new (s_wayInfos) SWayInfo[40];
}
