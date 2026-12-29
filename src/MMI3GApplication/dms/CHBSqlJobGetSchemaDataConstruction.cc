/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN17CHBSqlSchemaEntryD1Ev=0x083193a8 _ZTV22CHBSqlJobGetSchemaData=0x09487ccc _ZN12CHBSqlSchemaD1Ev=0x0831942c _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN22CHBSqlJobGetSchemaDataD1Ev=0x083196fc _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN12CHBSqlSchemaC1ERKS_=0x083195e4 _ZN22CHBSqlJobGetSchemaDataC1ERKS_=0x0831993c */
#include "CHBString.h"

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlSchema {
public:
    CHBSqlSchema(const CHBSqlSchema &other);
    ~CHBSqlSchema();

    int m_0;
};

class CHBSqlJobGetSchemaData : public CHBSqlJobEvent {
public:
    CHBSqlJobGetSchemaData(const CHBSqlJobGetSchemaData &other);
    virtual ~CHBSqlJobGetSchemaData();

    CHBSqlSchema m_20;
};

class CHBSqlSchemaEntry {
public:
    ~CHBSqlSchemaEntry();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBSqlSchemaEntry::~CHBSqlSchemaEntry()
{
}

CHBSqlJobGetSchemaData::~CHBSqlJobGetSchemaData()
{
}

CHBSqlJobGetSchemaData::CHBSqlJobGetSchemaData(const CHBSqlJobGetSchemaData &other)
    : CHBSqlJobEvent(other), m_20(other.m_20)
{
}
