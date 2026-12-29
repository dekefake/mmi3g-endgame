/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN32CSqlJobNotifyTablesInternalEventC2ERK19CSqlNotifyEventData=0x0831f720 _ZN50CSqlJobNotifyTablesSqlJobNotifyTablesInternalEventC1ERK19CSqlNotifyEventData=0x0831f758 _ZTV50CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent=0x0948858c */

#pragma interface

void *operator new(unsigned size) throw();

struct CSqlNotifyEventData;

class CSqlJobNotifyTablesInternalEvent {
public:
    CSqlJobNotifyTablesInternalEvent(const CSqlNotifyEventData &data);
    virtual ~CSqlJobNotifyTablesInternalEvent();
    virtual void eventSlot2();
    virtual void send();

private:
    int m_4[11];
};

class CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent : public CSqlJobNotifyTablesInternalEvent {
public:
    CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(const CSqlNotifyEventData &data);
    virtual ~CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent();
};

CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent::CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(const CSqlNotifyEventData &data) : CSqlJobNotifyTablesInternalEvent(data)
{
}

CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent *createCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(const CSqlNotifyEventData &data) __asm__("FUN_0831f77c");

CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent *createCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(const CSqlNotifyEventData &data)
{
    return new CSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(data);
}

void sendCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(const CSqlNotifyEventData &data) __asm__("FUN_0831f7b4");

void sendCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(const CSqlNotifyEventData &data)
{
    createCSqlJobNotifyTablesSqlJobNotifyTablesInternalEvent(data)->send();
}
