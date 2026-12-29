/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteLaneList {
public:
    int value() __asm__("FUN_082869f6");
};

class CXacLanes : public CRouteLaneList {
public:
    unsigned size() __asm__("FUN_08286a0c");
};

unsigned CXacLanes::size()
{
    return value();
}
