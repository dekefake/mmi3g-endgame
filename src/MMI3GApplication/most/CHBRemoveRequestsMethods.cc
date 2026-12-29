/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBRemoveRequests {
public:
    void doRemoveAt(int value1, int value2) __asm__("FUN_08c5a218");
    void removeAt(int index) __asm__("FUN_08c5a534");
};

void CHBRemoveRequests::removeAt(int index)
{
    doRemoveAt(index, index);
}
