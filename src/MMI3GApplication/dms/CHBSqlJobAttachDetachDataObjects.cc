/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CHBSqlJobAttachDetachData=0x094888fc _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN25CHBSqlJobAttachDetachDataD0Ev=0x08321740 _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobAttachDetachData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobAttachDetachData();
};

CHBSqlJobAttachDetachData::~CHBSqlJobAttachDetachData()
{
}
