/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSWStateMapEntry;

class CSWStateMap {
public:
    SSWStateMapEntry &key(int index) const __asm__("FUN_0866cc5c");
    int &value(int index) __asm__("FUN_086cc7f8");
};

class SSWStateMapEntry {
public:
    int m_0;
    int m_4;
};

int &CSWStateMap::value(int index)
{
    return key(index).m_4;
}
