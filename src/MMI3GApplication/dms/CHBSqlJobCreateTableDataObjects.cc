/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV32CSqlJobNotifyTablesInternalEvent=0x094885a8 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN32CSqlJobNotifyTablesInternalEventD1Ev=0x0831f818 _ZN32CSqlJobNotifyTablesInternalEventD0Ev=0x0831f848 _ZdlPv=0x0807e414 _ZN32CSqlJobNotifyTablesInternalEventD2Ev=0x0831f6c0 _ZTV24CHBSqlJobCreateTableData=0x094885c4 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN24CHBSqlJobCreateTableDataD0Ev=0x0831fac0 */

#pragma interface

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[5];
};

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobCreateTableData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobCreateTableData();
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSqlJobNotifyTablesInternalEvent : public CHBInternalEvent {
public:
    virtual ~CSqlJobNotifyTablesInternalEvent();

    CHBSqlStringList m_24;
};

CSqlJobNotifyTablesInternalEvent::~CSqlJobNotifyTablesInternalEvent()
{
}

CHBSqlJobCreateTableData::~CHBSqlJobCreateTableData()
{
}
