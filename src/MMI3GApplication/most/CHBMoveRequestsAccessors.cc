/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMoveRequests {
public:
    void doRemoveAt(int value1, int value2) __asm__("FUN_08c7fcdc");
    void removeAt(int index) __asm__("FUN_08c8018c");
};

void CHBMoveRequests::removeAt(int index)
{
    doRemoveAt(index, index);
}
