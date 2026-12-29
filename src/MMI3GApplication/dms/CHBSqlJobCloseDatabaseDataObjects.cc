/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBSqlJobCloseDatabaseData=0x09488670 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN26CHBSqlJobCloseDatabaseDataD0Ev=0x0832026c _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobCloseDatabaseData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobCloseDatabaseData();
};

CHBSqlJobCloseDatabaseData::~CHBSqlJobCloseDatabaseData()
{
}
