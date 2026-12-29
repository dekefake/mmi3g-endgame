/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CHBSqlJobExecuteBatchData=0x09488494 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN25CHBSqlJobExecuteBatchDataD0Ev=0x0831f03c _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobExecuteBatchData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobExecuteBatchData();
};

CHBSqlJobExecuteBatchData::~CHBSqlJobExecuteBatchData()
{
}
