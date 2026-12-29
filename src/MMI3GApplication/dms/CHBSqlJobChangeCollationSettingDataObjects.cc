/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CHBSqlJobChangeCollationSettingData=0x09487a68 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN35CHBSqlJobChangeCollationSettingDataD0Ev=0x08317e10 _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobChangeCollationSettingData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobChangeCollationSettingData();
};

CHBSqlJobChangeCollationSettingData::~CHBSqlJobChangeCollationSettingData()
{
}
