/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CDmsWhere2C1ERK9CDmsWhere=0x08328f70 */
class CDmsWhere;
class CDmsRecordF;

class CDmsWhere2 {
public:
    CDmsWhere2(const CDmsWhere &dmsWhere);
    void retain() __asm__("FUN_08328a90");

    signed char m_0;
    char m_unused1[3];
    int m_4;
};

class CDmsWhere {
public:
    CDmsRecordF *addr4_2() const __asm__("FUN_08328f4c");
};

class CDmsRecordF {
public:
    int opF() __asm__("FUN_08328f5e");
};

CDmsWhere2::CDmsWhere2(const CDmsWhere &dmsWhere)
    : m_0(13)
{
    m_4 = dmsWhere.addr4_2()->opF();
    retain();
}
