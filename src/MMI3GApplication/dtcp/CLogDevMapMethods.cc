/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLogDevMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_084395c4");
    void remove(int i) __asm__("FUN_0843963c");
};

void CLogDevMap::remove(int i)
{
    doRemove(i, i);
}
