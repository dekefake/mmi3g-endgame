/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SGsmSymbolMapEntry;

class CGsmSymbol {
public:
    int m_0;
};

class CGsmSymbolMap {
public:
    SGsmSymbolMapEntry &doValueAt(int index) const __asm__("FUN_08f7ad7c");
    const CGsmSymbol &valueAt(int index) const __asm__("FUN_08f7adb4");
};

class SGsmSymbolMapEntry {
public:
    int m_0;
    CGsmSymbol m_4;
};

const CGsmSymbol &CGsmSymbolMap::valueAt(int index) const
{
    return doValueAt(index).m_4;
}
