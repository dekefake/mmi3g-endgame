/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWReleaseEntry;

class CSWReleaseMap {
public:
    const CSWReleaseEntry &doAt(int index) const __asm__("FUN_0868a868");
    const CSWReleaseEntry &at(int index) const __asm__("FUN_0868a8b4");
    void remove(int value1, int value2) __asm__("FUN_0868b82c");
    void removeAt(int index) __asm__("FUN_0868b8a4");
};

class CSWVersionMap {
public:
    void doRemoveAt(int value1, int value2) __asm__("FUN_0868b228");
    void removeAt(int index) __asm__("FUN_0868b2a0");
};

const CSWReleaseEntry &CSWReleaseMap::at(int index) const
{
    return doAt(index);
}

void CSWVersionMap::removeAt(int index)
{
    doRemoveAt(index, index);
}

void CSWReleaseMap::removeAt(int index)
{
    remove(index, index);
}
