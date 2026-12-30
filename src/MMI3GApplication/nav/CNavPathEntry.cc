/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CXacAdvFlagsC1Ev=0x08287284 _ZN13CNavPathEntryC1Ev=0x082bd950 */

class CXacAdvFlags {
public:
    CXacAdvFlags();
    void set(int flag) __asm__("FUN_08287118");
};

class CNavPathEntry {
public:
    CNavPathEntry();
    void set0(int value) __asm__("FUN_082e9d80");
    void set4(signed char value) __asm__("FUN_082e9d90");
    void set(int flag) __asm__("FUN_082e9da4");

private:
    int m_0;
    signed char m_4;
    CXacAdvFlags m_xacAdvFlags;
};

CNavPathEntry::CNavPathEntry()
{
}

void CNavPathEntry::set0(int value)
{
    m_0 = value;
}

void CNavPathEntry::set4(signed char value)
{
    m_4 = value;
}

void CNavPathEntry::set(int flag)
{
    m_xacAdvFlags.set(flag);
}
