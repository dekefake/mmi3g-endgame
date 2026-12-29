/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CDSIAttributeC1ERKS_=0x081212aa _ZN15CFufPatternItemC1ERKS_=0x08e6671c */
class CDSIAttribute {
public:
    CDSIAttribute(const CDSIAttribute &other);

    int m_0[4];
};

class CFufEntry {
public:
    CDSIAttribute dSIAttribute() const __asm__("FUN_08e61ee8");

    int m_0[4];
    CDSIAttribute m_dSIAttribute;
};

class CFufPatternItem {
public:
    CFufPatternItem(const CFufPatternItem &other);

    int m_0[4];
};

class CFufEntry2 {
public:
    CFufPatternItem fufPatternItem() const __asm__("FUN_08e6675c");

    int m_0[13];
    CFufPatternItem m_fufPatternItem;
};

CDSIAttribute CFufEntry::dSIAttribute() const
{
    return m_dSIAttribute;
}

CFufPatternItem CFufEntry2::fufPatternItem() const
{
    return m_fufPatternItem;
}
