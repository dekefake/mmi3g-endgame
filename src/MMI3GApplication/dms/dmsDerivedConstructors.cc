/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */
/* asmtree-syms: _ZN8CHBEventC2Ev=0x08075b40 _ZN21CHBSqlJobNotifyTablesC1Ei=0x0831f6f0 _ZTV32CSqlJobNotifyTablesInternalEvent=0x094885a8 _ZN32CSqlJobNotifyTablesInternalEventC1Ei=0x0831f720 */
#pragma interface

#include "CHBEvent.h"

class CHBSqlJobNotifyTables {
public:
    CHBSqlJobNotifyTables(int a0);
    char m_0;
};

class CSqlJobNotifyTablesInternalEvent : public CHBEvent {
public:
    CSqlJobNotifyTablesInternalEvent(int b);
    virtual ~CSqlJobNotifyTablesInternalEvent();
    CHBSqlJobNotifyTables m_20;
};

CSqlJobNotifyTablesInternalEvent::CSqlJobNotifyTablesInternalEvent(int b)
    : m_20(b)
{
}
