/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBCreateArrayWindowRequests {
public:
    void doRemoveAt(int value1, int value2) __asm__("FUN_08c82c74");
    void removeAt(int index) __asm__("FUN_08c831f4");
};

void CHBCreateArrayWindowRequests::removeAt(int index)
{
    doRemoveAt(index, index);
}
