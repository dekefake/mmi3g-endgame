/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMap2DClientBase;
class CGMap2DState;

class CGMap2DClientBase {
public:
    static int state() __asm__("FUN_09372748");
};

class CGMap2DState {
public:
    int m_0[6];
    int m_24;
};

extern CGMap2DState s_map2DState __asm__("d_09d8d660");

int CGMap2DClientBase::state()
{
    return s_map2DState.m_24;
}
