/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CCOMByteListC1ERKS_=0x08085a24 */
class CCOMByteList {
public:
    CCOMByteList(const CCOMByteList &other);

    int m_0[4];
};

class CMostEntry {
public:
    CCOMByteList cOMByteList() const __asm__("FUN_09036fd0");

    int m_0[4];
    CCOMByteList m_cOMByteList;
};

CCOMByteList CMostEntry::cOMByteList() const
{
    return m_cOMByteList;
}
