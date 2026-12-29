/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListC1ERKS_=0x0806c508 */
class CHBStringList {
public:
    CHBStringList(const CHBStringList &other);

    int m_0[4];
};

class CDmsEntry {
public:
    CHBStringList stringList() const __asm__("FUN_08308fe4");

    int m_0[1];
    CHBStringList m_stringList;
};

CHBStringList CDmsEntry::stringList() const
{
    return m_stringList;
}
