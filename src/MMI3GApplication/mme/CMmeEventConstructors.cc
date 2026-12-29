/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGMmeRipReqData=0x094fef78 _ZN15CGMmeRipReqDataC1Eii=0x083e8064 _ZTV9CQdbEvent=0x095002bc _ZN9CQdbEventC1Ei=0x083eb05c _ZTV20CGMmeZoneNotifyEvent=0x09505634 _ZN20CGMmeZoneNotifyEventC1EiRK14SMmeNotifyData=0x083ffba0 _ZN20CGMmeZoneNotifyEventC1ERK14SMmeNotifyData=0x083ffd5c _ZTV19CMmeApiEventsObject=0x09947ab4 _ZN19CMmeApiEventsObjectC1Ev=0x08f9ceac */
#pragma interface

extern char g_mmeApiDefaultName[] __asm__("d_09a31390");

struct SMmeBufferState {
    int m_0;
    int m_exhausted;
};

extern SMmeBufferState *g_mmeBufferState __asm__("d_09daa91c");

void bufferExhausted() __asm__("FUN_093bc97c");

class CMmeEventIdBase {
public:
    CMmeEventIdBase() {}
    CMmeEventIdBase(int id) : m_id(id) {}
    int m_id;
};

class CGMmeRipReqData : public CMmeEventIdBase {
public:
    CGMmeRipReqData(int id, int req);
    virtual ~CGMmeRipReqData();

    int m_req;
};

class CQdbEvent : public CMmeEventIdBase {
public:
    CQdbEvent(int id);
    virtual ~CQdbEvent();
};

struct SMmeNotifyData {
    int m_a;
    int m_b;
};

class CGMmeZoneNotifyEvent {
public:
    CGMmeZoneNotifyEvent(int id, const SMmeNotifyData &data);
    CGMmeZoneNotifyEvent(const SMmeNotifyData &data);
    virtual ~CGMmeZoneNotifyEvent();

    int m_id;
    SMmeNotifyData m_data;
};

class CMmeApiEventsObject {
public:
    CMmeApiEventsObject();
    virtual ~CMmeApiEventsObject();

    char *m_name;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

CGMmeRipReqData::CGMmeRipReqData(int id, int req)
    : CMmeEventIdBase(id)
    , m_req(req)
{
}

CQdbEvent::CQdbEvent(int id)
    : CMmeEventIdBase(id)
{
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(int id, const SMmeNotifyData &data)
    : m_id(id)
    , m_data(data)
{
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const SMmeNotifyData &data)
    : m_id(1009)
    , m_data(data)
{
}

CMmeApiEventsObject::CMmeApiEventsObject()
    : m_name(g_mmeApiDefaultName)
    , m_8(1)
    , m_12(100)
    , m_16(0)
    , m_20(10000)
    , m_24(10000)
    , m_28(500)
    , m_32(0)
    , m_36(0)
    , m_40(0)
    , m_44(0)
    , m_48(0)
    , m_52(1)
{
}

void bufferExhausted()
{
    g_mmeBufferState->m_exhausted = 1;
}
