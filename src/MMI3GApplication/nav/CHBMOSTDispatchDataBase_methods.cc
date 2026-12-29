/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMprcEventC1Ev=0x08de9112 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN28CHBNetBlockDeviceInfoRequestC1Ev=0x08de90bc _ZN30CHBNetBlockInformationResponseC1Ev=0x08deac6c _ZN6SData2C1ERKS_=0x08de2cd8 _ZN6SData4C1ERK5SDataRK6SData2=0x08de2d60 _ZN6SData5C1Ev=0x08de2b46 _ZN6SData6C1Ev=0x08de2e6c */
#pragma interface

class SData;

class SData2 {
public:
    SData2(const SData2 &other);
    ~SData2();

    char m_data[4];
};

class SData4 {
public:
    SData4(const SData &data, const SData2 &object);

    int m_0;
    SData2 m_4;
};

class SData5 {
public:
    SData5();
    ~SData5();

    char m_data[4];
};

class SData6 {
public:
    SData6();

    int m_0;
    SData5 m_4;
};

class CHBSyncRoutingStub {
public:
    int sendAttribute(int) __asm__("FUN_08de76c4");
    int sendAttribute2(int value) __asm__("FUN_08de77c4");

    char m_unused0[108];
    signed char m_108;
};

class CHBNetBlockDeviceInfoRequest {
public:
    CHBNetBlockDeviceInfoRequest();
    ~CHBNetBlockDeviceInfoRequest();

    char m_data0[4];
};

class CHBMprcEvent {
public:
    CHBMprcEvent();
    ~CHBMprcEvent();

    char m_data0[24];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CHBNetBlockInformationResponse {
public:
    CHBNetBlockInformationResponse();

    char m_unused0[8];
    CHBNetBlockDeviceInfoRequest m_8;
    CHBMprcEvent m_12;
    CMostPayload m_36;
};

class SData {
public:
    int m_0;
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    char m_unused4[16];
    signed char m_20;
};

int update(int, int, int) __asm__("FUN_08de2f50");
int query(int value, int value2) __asm__("FUN_08de2f84");
SData3 *update2() __asm__("FUN_08de562c");
void mostEventHandler9(int value) __asm__("FUN_08de565c");

SData4::SData4(const SData &data, const SData2 &object)
    : m_0(data.m_0), m_4(object)
{
}

SData6::SData6()
    : m_0(0)
{
}

int query(int value, int value2)
{
    return update(value, 0, value2);
}

void mostEventHandler9(int value)
{
    SData3 *data = update2();
    data->m_20 = value;
    data->vf0c();
}

int CHBSyncRoutingStub::sendAttribute2(int value)
{
    m_108 = value;
    return sendAttribute(-1073741824);
}

CHBNetBlockInformationResponse::CHBNetBlockInformationResponse()
{
}
