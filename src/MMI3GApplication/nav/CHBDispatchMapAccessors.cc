/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDispatchMap {
public:
    void remove(int value1, int value2) __asm__("FUN_08de36b4");
    void removeAt(int index) __asm__("FUN_08de372c");
};

void CHBDispatchMap::removeAt(int index)
{
    remove(index, index);
}
