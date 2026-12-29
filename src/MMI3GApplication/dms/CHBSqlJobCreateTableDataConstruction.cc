/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CHBSqlJobCreateTableData=0x094885c4 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN24CHBSqlJobCreateTableDataD1Ev=0x0831faa0 _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN24CHBSqlJobCreateTableDataC1ERKS_=0x0831fcbc */

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlJobCreateTableData : public CHBSqlJobEvent {
public:
    CHBSqlJobCreateTableData(const CHBSqlJobCreateTableData &other);
    virtual ~CHBSqlJobCreateTableData();

private:
    int m_20;
};

CHBSqlJobCreateTableData::~CHBSqlJobCreateTableData()
{
}

CHBSqlJobCreateTableData::CHBSqlJobCreateTableData(const CHBSqlJobCreateTableData &other)
    : CHBSqlJobEvent(other)
{
    m_20 = other.m_20;
}
