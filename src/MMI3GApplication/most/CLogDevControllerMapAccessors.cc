/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLogDevControllerMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_09038f8c");
    void remove(int index) __asm__("FUN_09039004");
};

void CLogDevControllerMap::remove(int index)
{
    doRemove(index, index);
}
