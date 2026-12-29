/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CHBSqlShutdownEvent=0x09487a40 _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN19CHBSqlShutdownEventC1ERKS_=0x0831ba38 _ZTV31CHBSqlJobExecuteTransactionData=0x09487f90 _ZN20CPersistenceIntArrayC1ERKS_=0x0831b288 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN31CHBSqlJobExecuteTransactionDataC1ERKS_=0x0831be18 */
#include "CHBString.h"

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray(const CPersistenceIntArray &other);

    int m_0;
};

class CHBSqlJobExecuteTransactionData : public CHBSqlJobEvent {
public:
    CHBSqlJobExecuteTransactionData(const CHBSqlJobExecuteTransactionData &other);
    virtual ~CHBSqlJobExecuteTransactionData();

    int m_4[4];
    int m_20;
    int m_24;
    CPersistenceIntArray m_28;
    int m_32[3];
    int m_44;
    int m_48;
    CHBString m_52;
};

class CHBSqlShutdownEvent : public CHBSqlJobEvent {
public:
    CHBSqlShutdownEvent(const CHBSqlShutdownEvent &other);
    virtual ~CHBSqlShutdownEvent();
};

CHBSqlShutdownEvent::CHBSqlShutdownEvent(const CHBSqlShutdownEvent &other)
    : CHBSqlJobEvent(other)
{
}

CHBSqlJobExecuteTransactionData::CHBSqlJobExecuteTransactionData(const CHBSqlJobExecuteTransactionData &other)
    : CHBSqlJobEvent(other), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_44(other.m_44), m_48(other.m_48), m_52(other.m_52)
{
}
