/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBVariantC1ERK9CDmsWhere=0x08328fd0 */
class CDmsWhere;
class CDmsRecordG;

class CHBVariant {
public:
    CHBVariant(const CDmsWhere &dmsWhere);
    void retain() __asm__("FUN_08328a90");

    signed char m_0;
    char m_unused1[3];
    int m_4;
};

class CDmsWhere {
public:
    CDmsRecordG *addr4_3() const __asm__("FUN_08328fac");
};

class CDmsRecordG {
public:
    int opG() __asm__("FUN_08328fbe");
};

CHBVariant::CHBVariant(const CDmsWhere &dmsWhere)
    : m_0(14)
{
    m_4 = dmsWhere.addr4_3()->opG();
    retain();
}
