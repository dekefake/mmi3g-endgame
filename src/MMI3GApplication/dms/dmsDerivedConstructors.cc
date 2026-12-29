/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8CHBEventC2Ev=0x08075b40 _ZN21CHBSqlJobNotifyTablesC1Ei=0x0831f6f0 _ZTV32CSqlJobNotifyTablesInternalEvent=0x094885a8 _ZN32CSqlJobNotifyTablesInternalEventC1Ei=0x0831f720 */
#pragma interface

class CHBEvent {
public:
    CHBEvent();
    virtual ~CHBEvent();
};

class CHBSqlJobNotifyTables {
public:
    CHBSqlJobNotifyTables(int a0);
    char m_0;
};

class CSqlJobNotifyTablesInternalEvent : public CHBEvent {
public:
    CSqlJobNotifyTablesInternalEvent(int b);
    virtual ~CSqlJobNotifyTablesInternalEvent();
    char m_pad4[16];
    CHBSqlJobNotifyTables m_20;
};

CSqlJobNotifyTablesInternalEvent::CSqlJobNotifyTablesInternalEvent(int b)
    : m_20(b)
{
}
