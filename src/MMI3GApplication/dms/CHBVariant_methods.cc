/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBVariantList;
class CDmsRecordE;
class CDmsWhere;
class CDmsRecordF;
class CDmsRecordG;

class CHBVariant {
public:
    void release() __asm__("FUN_08328b84");
    int retain() __asm__("FUN_08328a90");
    void setList(const CHBVariantList &list) __asm__("FUN_083297a8");
    void setMap(const CDmsWhere &map) __asm__("FUN_083297f0");
    void setTable(const CDmsWhere &table) __asm__("FUN_08329838");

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

class CDmsWhere {
public:
    CDmsRecordF *addr4_2() const __asm__("FUN_08328f4c");
    CDmsRecordG *addr4_3() const __asm__("FUN_08328fac");
};

class CDmsRecordF {
public:
    int opF() __asm__("FUN_08328f5e");
};

class CDmsRecordG {
public:
    int opG() __asm__("FUN_08328fbe");
};

void CHBVariant::setList(const CHBVariantList &list)
{
    release();
    m_0 = 12;
    m_4 = list.row()->opE();
    retain();
}

void CHBVariant::setMap(const CDmsWhere &map)
{
    release();
    m_0 = 13;
    m_4 = map.addr4_2()->opF();
    retain();
}

void CHBVariant::setTable(const CDmsWhere &table)
{
    release();
    m_0 = 14;
    m_4 = table.addr4_3()->opG();
    retain();
}
