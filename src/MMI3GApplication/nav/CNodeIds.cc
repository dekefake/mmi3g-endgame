/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNodeIds {
public:
    unsigned size() const __asm__("FUN_0820eb2c");
};

unsigned CNodeIds::size() const
{
    return 4;
}
