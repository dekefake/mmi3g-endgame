/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagFunctions {
public:
    void doRemove(int value1, int value2) __asm__("FUN_086f3130");
    void remove(int index) __asm__("FUN_086f31a8");
};

void CDiagFunctions::remove(int index)
{
    doRemove(index, index);
}
