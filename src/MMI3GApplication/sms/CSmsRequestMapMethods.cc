/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSmsRequestMap {
public:
    void doRemove(int value1, int value2) __asm__("FUN_08965990");
    void remove(int i) __asm__("FUN_08965a08");
};

void CSmsRequestMap::remove(int i)
{
    doRemove(i, i);
}
