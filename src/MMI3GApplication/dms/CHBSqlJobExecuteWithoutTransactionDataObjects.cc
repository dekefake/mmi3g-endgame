/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV38CHBSqlJobExecuteWithoutTransactionData=0x09487e80 _ZN9CHBStringD1Ev=0x08077774 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN38CHBSqlJobExecuteWithoutTransactionDataD0Ev=0x0831a7dc _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();

    int m_4[8];
};

class CHBSqlJobExecuteWithoutTransactionData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobExecuteWithoutTransactionData();

private:
    CHBString m_36;
};

CHBSqlJobExecuteWithoutTransactionData::~CHBSqlJobExecuteWithoutTransactionData()
{
}
