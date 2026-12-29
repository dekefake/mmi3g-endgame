/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDestroyRequests {
public:
    void doRemoveAt(int value1, int value2) __asm__("FUN_08c818f4");
    void removeAt(int index) __asm__("FUN_08c81d04");
};

void CHBDestroyRequests::removeAt(int index)
{
    doRemoveAt(index, index);
}
