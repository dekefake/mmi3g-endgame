/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDomain;
class SDomainMapEntry;

class CDomainMap {
public:
    SDomainMapEntry &doAt(int index) __asm__("FUN_088debfc");
    CDomain **at(int index) __asm__("FUN_088dec34");
};

class SDomainMapEntry {
public:
    int m_0;
    CDomain *m_4;
};

CDomain **CDomainMap::at(int index)
{
    return &doAt(index).m_4;
}
