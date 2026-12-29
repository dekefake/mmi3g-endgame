/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV38CHBSqlJobExecuteWithoutTransactionData=0x09487e80 _ZN9CHBStringD1Ev=0x08077774 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN38CHBSqlJobExecuteWithoutTransactionDataD1Ev=0x0831a7ac _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN9CHBStringC1ERKS_=0x08078b38 _ZN38CHBSqlJobExecuteWithoutTransactionDataC1ERKS_=0x0831af20 */
#include "CHBString.h"

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlJobExecuteWithoutTransactionData : public CHBSqlJobEvent {
public:
    CHBSqlJobExecuteWithoutTransactionData(const CHBSqlJobExecuteWithoutTransactionData &other);
    virtual ~CHBSqlJobExecuteWithoutTransactionData();

private:
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    CHBString m_36;
};

CHBSqlJobExecuteWithoutTransactionData::~CHBSqlJobExecuteWithoutTransactionData()
{
}

CHBSqlJobExecuteWithoutTransactionData::CHBSqlJobExecuteWithoutTransactionData(const CHBSqlJobExecuteWithoutTransactionData &other)
    : CHBSqlJobEvent(other), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32), m_36(other.m_36)
{
}
