/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CMostAddressSetC1Ev=0x080631c8 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN19CEventRecord1Field3C1Ev=0x080895ac _ZN21CHBMOSTServiceAddressC1Ev=0x08063a9c _ZN22CServiceBrokerStubDataC1Ev=0x08089664 _ZN23CServiceBrokerStubData3C1Ev=0x08063730 _ZN23CServiceBrokerStubData4C1Ev=0x08062c68 _ZN27CHBMOSTServiceBrokerRequestC1Ev=0x08062574 _ZN28CHBMOSTServiceBrokerResponseC1ER15CHBOutputStream=0x08061eb4 _ZN28CHBMOSTServiceBrokerResponseC1Ev=0x08061b90 _ZN6SData3C1ERK6SData2RK9CHBString=0x08064380 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBOutputStream;
class SData2;

class CHBThreadAddress {
public:
    int assign(const CHBThreadAddress &) __asm__("FUN_080726a8");

    char m_data[4];
};

class CSaValue {
public:
    CSaValue &operator=(const CSaValue &other) __asm__("FUN_080613b4");

    int m_0;
    int m_4;
    CHBThreadAddress m_8;
};

class CMostAddressSet {
public:
    CMostAddressSet();
    ~CMostAddressSet();

    char m_data0[32];
};

class CServiceBrokerStubData {
public:
    CServiceBrokerStubData();
    ~CServiceBrokerStubData();

    char m_data0[16];
};

class CEventRecord1Field3 {
public:
    CEventRecord1Field3();
    ~CEventRecord1Field3();

    char m_data0[92];
};

class CServiceBrokerStubData3 {
public:
    CServiceBrokerStubData3();
    ~CServiceBrokerStubData3();

    char m_data0[24];
};

class CServiceBrokerStubData4 {
public:
    CServiceBrokerStubData4();
    ~CServiceBrokerStubData4();

    char m_data0[24];
};

class CHBMOSTServiceBrokerResponse {
public:
    CHBMOSTServiceBrokerResponse();
    CHBMOSTServiceBrokerResponse(CHBOutputStream &stream);

    CMostAddressSet m_0;
    CServiceBrokerStubData m_32;
    CEventRecord1Field3 m_48;
    CEventRecord1Field3 m_140;
    CMostAddressSet m_232;
    CMostAddressSet m_264;
    CServiceBrokerStubData3 m_296;
    CServiceBrokerStubData4 m_320;
    CMostAddressSet m_344;
    CMostAddressSet m_376;
    CMostAddressSet m_408;
};

class CHBMOSTServiceAddress {
public:
    CHBMOSTServiceAddress();
    ~CHBMOSTServiceAddress();

    char m_data0[28];
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    char m_data[4];
};

class CHBMOSTServiceBrokerRequest {
public:
    CHBMOSTServiceBrokerRequest();

    CMostAddressSet m_0;
    char m_unused32[4];
    CMostAddressSet m_36;
    char m_unused68[4];
    CHBMOSTServiceAddress m_72;
    CGTmcEventCodeList m_100;
};

class SData3 {
public:
    SData3(const SData2 &object, const CHBString &text);

    short m_0;
    char m_unused2[2];
    CHBString m_4;
};

class SData2 {
public:
    short m_0;
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int);
};

extern const char s_cHBMMIStorageCpp[] __asm__("s_093d2b1c");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
int hbAssertFailed2() __asm__("FUN_0805ec54");
void handleMostConfigManager(int value, SData *data) __asm__("FUN_080659a0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CMostAddressSet &value) __asm__("FUN_08061e00");

int hbAssertFailed2()
{
    hbAssertFailed(434, s_cHBMMIStorageCpp);
    return -1;
}

CSaValue &CSaValue::operator=(const CSaValue &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8.assign(other.m_8);
    return *this;
}

CHBMOSTServiceBrokerResponse::CHBMOSTServiceBrokerResponse()
{
}

CHBMOSTServiceBrokerResponse::CHBMOSTServiceBrokerResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CHBMOSTServiceBrokerRequest::CHBMOSTServiceBrokerRequest()
{
}

SData3::SData3(const SData2 &object, const CHBString &text)
    : m_0(object.m_0), m_4(text)
{
}

void handleMostConfigManager(int value, SData *data)
{
    data->vf08(value);
}
