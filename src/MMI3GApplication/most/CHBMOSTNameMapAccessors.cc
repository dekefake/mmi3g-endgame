/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMOSTNameMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08064d9c");
    void remove(int index) __asm__("FUN_08064e14");
};

void CHBMOSTNameMap::remove(int index)
{
    doRemove(index, index);
}
