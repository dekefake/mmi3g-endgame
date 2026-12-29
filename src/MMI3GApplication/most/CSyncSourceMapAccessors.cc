/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncSourceEntry;

class CSyncSourceMap {
public:
    const CSyncSourceEntry &keyAt(int index) const __asm__("FUN_081c42ec");
    const CSyncSourceEntry &at(int index) const __asm__("FUN_081c8e8c");
    void doRemove(int value1, int value2) __asm__("FUN_090349b8");
    void remove(int index) __asm__("FUN_09034a30");
};

const CSyncSourceEntry &CSyncSourceMap::at(int index) const
{
    return keyAt(index);
}

void CSyncSourceMap::remove(int index)
{
    doRemove(index, index);
}
