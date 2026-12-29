/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHBStringListC1Ei=0x0806c468 _ZN16CDmsViewListenerC2Ev=0x08f95724 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN21CMediaCopyStatusEventC1ERK16CMediaCopyStatus=0x083e30a8 _ZN22CMmeDatabaseConnectionC1Ei=0x083e2660 _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZTV21CMediaCopyStatusEvent=0x094fdb1c _ZTV22CMmeDatabaseConnection=0x094fd850 memcpy=0x08049910 */
#pragma interface

class SData2;
class CMediaCopyStatus;
class CMmeEvent;

class CDmsViewListener {
public:
    CDmsViewListener();
    ~CDmsViewListener();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();

    char m_unused4[4];
};

class CHBTimerListener {
public:
    CHBTimerListener();
    ~CHBTimerListener();
    virtual void vf00();

    char m_unused4[12];
};

class CHBStringList {
public:
    CHBStringList(int);
    ~CHBStringList();

    char m_data0[16];
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *);
    ~CHBTimer();

    char m_data[4];
};

class CMmeDatabaseConnection : public CDmsViewListener, public CHBTimerListener {
public:
    CMmeDatabaseConnection(int value);

    int m_24;
    CHBStringList m_28;
    CHBStringList m_44;
    int m_60;
    int m_64;
    int m_68;
    CHBTimer m_72;
};

class CMediaCopyStatusEvent {
public:
    CMediaCopyStatusEvent(const CMediaCopyStatus &mediaCopyStatus);
    virtual void vf00();

    char m_unused4[4];
    char m_8[48];
};

class CGMmeGlobalEventWorker {
public:
    void post(const CMmeEvent &event) __asm__("FUN_083e359c");

    char m_unused0[136];
    SData2 *m_136;
};

class SData3 {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[28];
    SData3 m_28;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    SData3 *m_4;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

SData *createMmeEventMessage(const CMmeEvent &) __asm__("FUN_083d4420");

CMmeDatabaseConnection::CMmeDatabaseConnection(int value)
    : m_24(value), m_28(3), m_44(3), m_60(-1), m_64(0), m_68(0), m_72(this)
{
}

CMediaCopyStatusEvent::CMediaCopyStatusEvent(const CMediaCopyStatus &mediaCopyStatus)
{
    memcpy(m_8, &mediaCopyStatus, 48);
}

void CGMmeGlobalEventWorker::post(const CMmeEvent &event)
{
    SData *data = createMmeEventMessage(event);
    data->m_4 = &m_136->m_28;
    data->vf0c();
}
