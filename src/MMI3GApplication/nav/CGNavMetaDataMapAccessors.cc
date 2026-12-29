/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGNavMetaDataMap {
public:
    void remove(int value1, int value2) __asm__("FUN_0815aba8");
    void removeAt(int index) __asm__("FUN_0815ac20");
};

void CGNavMetaDataMap::removeAt(int index)
{
    remove(index, index);
}
