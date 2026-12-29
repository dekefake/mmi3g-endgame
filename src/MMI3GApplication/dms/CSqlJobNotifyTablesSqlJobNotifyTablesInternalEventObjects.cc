/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV50CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent=0x0948858c _ZN32CSqlJobNotifyTablesInternalEventC2Ev=0x0831f720 _ZN50CSqlJobNotifyTablesSqlJobNotifyTablesInternalEventC1Ev=0x0831f758 */

#pragma interface

class CSqlJobNotifyTablesInternalEvent {
public:
    CSqlJobNotifyTablesInternalEvent();
    virtual ~CSqlJobNotifyTablesInternalEvent();
};

class CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent : public CSqlJobNotifyTablesInternalEvent {
public:
    CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent();
    virtual ~CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent();
};

CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent::CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent()
{
}
