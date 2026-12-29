/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBLogFuncPropDynamicArrayOfRecord {
public:
    int indexOfTag(unsigned short tag) __asm__("FUN_08c5de5c");
    int indexOf(unsigned short tag) __asm__("FUN_08c5e154");
};

int CHBLogFuncPropDynamicArrayOfRecord::indexOf(unsigned short tag)
{
    return indexOfTag(tag);
}
