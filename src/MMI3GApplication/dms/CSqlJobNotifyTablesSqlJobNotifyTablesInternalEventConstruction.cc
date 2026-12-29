/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV50CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent=0x0948858c _ZN32CSqlJobNotifyTablesInternalEventD2Ev=0x0831f6c0 _ZN50CSqlJobNotifyTablesSqlJobNotifyTablesInternalEventD1Ev=0x0831f8e8 _ZN50CSqlJobNotifyTablesSqlJobNotifyTablesInternalEventD0Ev=0x0831f908 _ZdlPv=0x0807e414 */

#pragma interface

class CSqlJobNotifyTablesInternalEvent {
public:
    virtual ~CSqlJobNotifyTablesInternalEvent();
};

class CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent : public CSqlJobNotifyTablesInternalEvent {
public:
    virtual ~CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent();
};

CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent::~CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent()
{
}
