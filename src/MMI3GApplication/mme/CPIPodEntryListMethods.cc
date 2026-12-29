/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPIPodEntryList {
public:
    void remove(int value1, int value2) __asm__("FUN_087bf364");
    void removeAt(int i) __asm__("FUN_087bf3dc");
};

void CPIPodEntryList::removeAt(int i)
{
    remove(i, i);
}
