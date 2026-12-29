/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPriorityMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_0904392c");
    void remove(int index) __asm__("FUN_090439a4");
};

void CPriorityMap::remove(int index)
{
    doRemove(index, index);
}
