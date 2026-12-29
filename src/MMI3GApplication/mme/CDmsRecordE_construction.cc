/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CHBVariantC1ERK14CHBVariantList=0x08328f10 */
class CHBVariantList;
class CDmsRecordE;

class CHBVariant {
public:
    CHBVariant(const CHBVariantList &hbVariantList);
    void retain() __asm__("FUN_08328a90");

    signed char m_0;
    char m_unused1[3];
    int m_4;
};

class CHBVariantList {
public:
    CDmsRecordE *row() const __asm__("FUN_08328eec");
};

class CDmsRecordE {
public:
    int opE() __asm__("FUN_08328efe");
};

CHBVariant::CHBVariant(const CHBVariantList &hbVariantList)
    : m_0(12)
{
    m_4 = hbVariantList.row()->opE();
    retain();
}
