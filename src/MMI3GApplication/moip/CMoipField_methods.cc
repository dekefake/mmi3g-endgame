/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMoipMessageC1Ev=0x0808cd14 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN6SData2C1Ev=0x08df5798 */
#pragma interface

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

class SData2 {
public:
    SData2();

    int m_0;
    char m_unused4[12];
    CMoipMessage m_16;
    CMostPayload m_60;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual int vf28();
    virtual int vf2c();
};

SData *getNavSubSystemConfiguration() __asm__("FUN_08181e0c");
int serviceInstance() __asm__("FUN_08182018");
int logDevFactory() __asm__("FUN_08182038");
int logDevRegistry() __asm__("FUN_08182058");

int serviceInstance()
{
    SData *data = getNavSubSystemConfiguration();
    return data->vf0c();
}

int logDevFactory()
{
    SData *data = getNavSubSystemConfiguration();
    return data->vf28();
}

int logDevRegistry()
{
    SData *data = getNavSubSystemConfiguration();
    return data->vf2c();
}

SData2::SData2()
    : m_0(0)
{
}
