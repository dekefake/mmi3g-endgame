/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CHBDmsTransactionLocal=0x0948831c _ZN18CHBThreadLocalBaseC2Ev=0x08083068 _ZN22CHBDmsTransactionLocalC1Ev=0x0831dd5c _ZTV28CHBSqlJobExecuteExplicitData=0x094882a4 _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN20CPersistenceIntArrayC1ERKS_=0x0831b288 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN28CHBSqlJobExecuteExplicitDataC1ERKS_=0x0831e2e8 */
#include "CHBString.h"

#pragma interface

class CHBThreadLocalBase {
public:
    CHBThreadLocalBase();
    virtual ~CHBThreadLocalBase();
};

class CHBDmsTransactionLocal : public CHBThreadLocalBase {
public:
    CHBDmsTransactionLocal();
    virtual ~CHBDmsTransactionLocal();
};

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

class CHBSqlJobExecuteExplicitData : public CHBSqlJobEvent {
public:
    CHBSqlJobExecuteExplicitData(const CHBSqlJobExecuteExplicitData &other);
    virtual ~CHBSqlJobExecuteExplicitData();

    int m_20;
    int m_24;
    CPersistenceIntArray m_28;
    int m_32[3];
    int m_44;
    int m_48;
    CHBString m_52;
};

CHBDmsTransactionLocal::CHBDmsTransactionLocal()
{
}

CHBSqlJobExecuteExplicitData::CHBSqlJobExecuteExplicitData(const CHBSqlJobExecuteExplicitData &other)
    : CHBSqlJobEvent(other), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_44(other.m_44), m_48(other.m_48), m_52(other.m_52)
{
}
