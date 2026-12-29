/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CXacAdvFlagsC1Ev=0x08287284 _ZN13CNavPathEntryC1Ev=0x082bd950 */

class CXacAdvFlags {
public:
    CXacAdvFlags();
};

class CNavPathEntry {
public:
    CNavPathEntry();

private:
    char m_pad0[5];
    CXacAdvFlags m_xacAdvFlags;
};

CNavPathEntry::CNavPathEntry()
{
}
