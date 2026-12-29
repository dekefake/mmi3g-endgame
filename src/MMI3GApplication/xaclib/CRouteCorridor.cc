/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

class CXacLanes {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(int, int);
    unsigned size() __asm__("FUN_08286a0c");
};

void sortLanes(CXacLanes *xacLanes) __asm__("FUN_08286c38");

void sortLanes(CXacLanes *xacLanes)
{
    for (unsigned i = 0; i < ((unsigned)xacLanes->size() >> 1); i++)
        xacLanes->v2(i, xacLanes->size() - i - 1);
}
