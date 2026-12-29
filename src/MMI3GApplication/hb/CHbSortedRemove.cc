/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHbSortedContainerAlpha {
public:
    int indexOf(int key) __asm__("FUN_092faa54");
    void removeRange(int first, int last) __asm__("FUN_092ff79c");
    void remove(int key) __asm__("FUN_092ff7fc");
};

void CHbSortedContainerAlpha::remove(int key)
{
    int index = indexOf(key);
    if (index >= 0)
        removeRange(index, index);
}
