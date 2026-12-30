/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBVariantListC1Eii=0x08328704 _ZN15CHBVariantTableC1Eii=0x083272d8 _ZN18CHBVariantListDataC1Ev=0x083286bc _ZN19CHBVariantTableDataC1Ev=0x08327244 _ZTV14CHBVariantList=0x094894c0 _ZTV15CHBVariantTable=0x09489414 */
#pragma interface

class CHBVariantList;
class CHBVariantListData;
class CHBVariantTable;
class CHBVariantTableData;

class CHBVariantListData {
public:
    CHBVariantListData();
    void doCreate() __asm__("FUN_0831cec8");
    bool create()
    {
        doCreate();
        return true;
    }

    int m_0;
};

class CHBVariantList {
public:
    CHBVariantList(int type, int create);
    virtual ~CHBVariantList();

    CHBVariantListData m_4;
};

class CHBVariantTableData {
public:
    CHBVariantTableData();
    void doCreate() __asm__("FUN_083272b4");
    bool create()
    {
        doCreate();
        return true;
    }

    int m_0;
};

class CHBVariantTable {
public:
    CHBVariantTable(int type, int create);
    virtual ~CHBVariantTable();

    CHBVariantTableData m_4;
};

CHBVariantTable::CHBVariantTable(int, int create)
{
    if (create)
        m_4.create();
}

CHBVariantList::CHBVariantList(int, int create)
{
    if (create)
        m_4.create();
}
