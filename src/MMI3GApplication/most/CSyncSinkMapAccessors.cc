/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncSinkMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_09037928");
    void remove(int index) __asm__("FUN_090379a0");
};

void CSyncSinkMap::remove(int index)
{
    doRemove(index, index);
}
