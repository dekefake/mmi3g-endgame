/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV36CHBSqlJobExecuteMultiTransactionData=0x0948812c _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN20CPersistenceIntArrayC1ERKS_=0x0831b288 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN36CHBSqlJobExecuteMultiTransactionDataC1ERKS_=0x0831cc74 */
#include "CHBString.h"

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray(const CPersistenceIntArray &other);

    int m_0;
};

class CHBSqlJobExecuteMultiTransactionData : public CHBSqlJobEvent {
public:
    CHBSqlJobExecuteMultiTransactionData(const CHBSqlJobExecuteMultiTransactionData &other);
    virtual ~CHBSqlJobExecuteMultiTransactionData();

private:
    int m_20;
    int m_24;
    CPersistenceIntArray m_28;
    int m_32[3];
    int m_44;
    int m_48;
    CHBString m_52;
};

CHBSqlJobExecuteMultiTransactionData::CHBSqlJobExecuteMultiTransactionData(const CHBSqlJobExecuteMultiTransactionData &other)
    : CHBSqlJobEvent(other), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_44(other.m_44), m_48(other.m_48), m_52(other.m_52)
{
}
