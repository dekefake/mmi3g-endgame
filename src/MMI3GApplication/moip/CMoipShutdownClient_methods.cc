/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMoipMessageC1Ev=0x0808cd14 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN14CMoipTransportD1Ev=0x08df3508 _ZN16CShutdownRequestC1ERK14CShutdownState=0x08df57e4 */
#pragma interface

class SData2;
class CShutdownState;

class CMoipTransport {
public:
    ~CMoipTransport();

    SData2 *m_0;
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
};

class CMoipMessage {
public:
    CMoipMessage();
    ~CMoipMessage();

    char m_data0[44];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CShutdownRequest {
public:
    CShutdownRequest(const CShutdownState &shutdownState);
    void opB(const CShutdownState *) __asm__("FUN_08df57c8");

    char m_unused0[16];
    CMoipMessage m_16;
    CMostPayload m_60;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08();

    char m_unused4[44];
    int m_48;
};

extern int g_value __asm__("d_09d102e0");

int getNavigationSystemserviceGnlogVersion() __asm__("FUN_08df1fc0");
int getNavigationSystemserviceGnlogVersion2() __asm__("FUN_08df1fa0");
int query(SData *data) __asm__("FUN_08df5d08");

int getNavigationSystemserviceGnlogVersion2()
{
    int result = getNavigationSystemserviceGnlogVersion();
    g_value = result;
    return result;
}

CMoipTransport::~CMoipTransport()
{
    m_0->vf10(0);
}

CShutdownRequest::CShutdownRequest(const CShutdownState &shutdownState)
{
    opB(&shutdownState);
}

int query(SData *data)
{
    data->vf08();
    return data->m_48;
}
