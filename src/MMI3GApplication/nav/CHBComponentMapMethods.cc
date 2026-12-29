/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBComponentMapEntry;

class CHBComponentMap {
public:
    CHBComponentMapEntry &doAt(int index) __asm__("FUN_08052cac");
    CHBComponentMapEntry &at(int index) __asm__("FUN_08052ce4");
};

CHBComponentMapEntry &CHBComponentMap::at(int index)
{
    return doAt(index);
}
