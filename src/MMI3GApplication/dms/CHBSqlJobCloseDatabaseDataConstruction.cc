/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBSqlJobCloseDatabaseData=0x09488670 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN26CHBSqlJobCloseDatabaseDataD1Ev=0x0832024c _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN26CHBSqlJobCloseDatabaseDataC1ERKS_=0x08320404 */

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobCloseDatabaseData : public CHBSqlJobEvent {
public:
    CHBSqlJobCloseDatabaseData(const CHBSqlJobCloseDatabaseData &other);
    virtual ~CHBSqlJobCloseDatabaseData();
};

CHBSqlJobCloseDatabaseData::~CHBSqlJobCloseDatabaseData()
{
}

CHBSqlJobCloseDatabaseData::CHBSqlJobCloseDatabaseData(const CHBSqlJobCloseDatabaseData &other)
    : CHBSqlJobEvent(other)
{
}
