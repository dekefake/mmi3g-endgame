/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSwdlDirectIoMapEntry;

class CSwdlDirectIoMap {
public:
    SSwdlDirectIoMapEntry &doAt(int i) __asm__("FUN_0864d38c");
    int &at(int i) __asm__("FUN_0864d3c4");
};

class SSwdlDirectIoMapEntry {
public:
    int m_0[3];
    int m_12;
};

int &CSwdlDirectIoMap::at(int i)
{
    return doAt(i).m_12;
}
