/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CHBSqlJobExportDataData=0x09487df4 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN23CHBSqlJobExportDataDataD0Ev=0x0831a230 _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobExportDataData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobExportDataData();
};

CHBSqlJobExportDataData::~CHBSqlJobExportDataData()
{
}
