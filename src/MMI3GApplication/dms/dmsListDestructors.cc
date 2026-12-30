/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN8CVMValueD1Ev=0x08307218 _ZN7CHBListI8CVMValueED1Ev=0x08307954 _ZN18CHBDmsSourceChangeD1Ev=0x08330060 _ZN7CHBListI18CHBDmsSourceChangeED1Ev=0x08307a04 _ZN12SDmsElement2D1Ev=0x08309b18 _ZN7CHBListI12SDmsElement2ED1Ev=0x08309bc4 _ZN12SDmsElement3D1Ev=0x08309b4c _ZN7CHBListI12SDmsElement3ED1Ev=0x08309c1c _ZN14CHBDmsJobEntryD1Ev=0x08309ac4 _ZN7CHBListI14CHBDmsJobEntryED1Ev=0x08309c74 _ZN17CHBSqlSchemaEntryD1Ev=0x083193a8 _ZN7CHBListI17CHBSqlSchemaEntryED1Ev=0x083193d4 _ZN13CHBVariantRowD1Ev=0x083275a2 _ZN7CHBListI13CHBVariantRowED1Ev=0x0832761c _ZN15CHBDmsConditionD1Ev=0x0832cdb4 _ZN7CHBListI15CHBDmsConditionED1Ev=0x08331168 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CVMValue {
    ~CVMValue();

    int m_data[5];
};

template CHBList<CVMValue>::~CHBList();

struct CHBDmsSourceChange {
    ~CHBDmsSourceChange();

    int m_data[2];
};

template CHBList<CHBDmsSourceChange>::~CHBList();

struct SDmsElement2 {
    ~SDmsElement2();

    int m_data[5];
};

template CHBList<SDmsElement2>::~CHBList();

struct SDmsElement3 {
    ~SDmsElement3();

    int m_data[3];
};

template CHBList<SDmsElement3>::~CHBList();

struct CHBDmsJobEntry {
    ~CHBDmsJobEntry();

    int m_data[3];
};

template CHBList<CHBDmsJobEntry>::~CHBList();

struct CHBSqlSchemaEntry {
    ~CHBSqlSchemaEntry();

    int m_data[3];
};

template CHBList<CHBSqlSchemaEntry>::~CHBList();

struct CHBVariantRow {
    ~CHBVariantRow();

    int m_data[1];
};

template CHBList<CHBVariantRow>::~CHBList();

struct CHBDmsCondition {
    ~CHBDmsCondition();

    int m_data[2];
};

template CHBList<CHBDmsCondition>::~CHBList();
