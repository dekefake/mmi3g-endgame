/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlFlagMapEntry;

class CSwdlFlagMap {
public:
    CSwdlFlagMapEntry &at(int i) const __asm__("FUN_08114250");

    int m_0;
};

class CPackageMap : public CSwdlFlagMap {
public:
    int *at(int index) __asm__("FUN_0865d038");
};

class CSwdlFlagMapEntry {
public:
    int m_0;
    int m_4;
};

int *CPackageMap::at(int index)
{
    return &CSwdlFlagMap::at(index).m_4;
}
