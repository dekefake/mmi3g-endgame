/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN27CHBNetBlockInformationProxyC1Eii=0x08dea398 _ZTV27CHBNetBlockInformationProxy=0x098590d4 _ZN28CHBNetBlockDeviceInfoRequestC1Ev=0x08de90bc _ZN12CHBMprcEventC1Ev=0x08de9112 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08dea340");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBNetBlockDeviceInfoRequest {
    CHBNetBlockDeviceInfoRequest();

    int m_0;
};

struct CHBMprcEvent {
    CHBMprcEvent();

    int m_0[3];
};

struct CHBMemoryStream {
    CHBMemoryStream();

    int m_0[6];
};

class CHBNetBlockInformationProxy : public CHBClient {
public:
    CHBNetBlockInformationProxy(int a, int b);
    virtual ~CHBNetBlockInformationProxy();

private:
    int m_100[2];
    CHBNetBlockDeviceInfoRequest m_108;
    CHBMprcEvent m_112;
    int m_versions[5];
    int m_requests[8];
    CHBMemoryStream m_176;
};

CHBNetBlockInformationProxy::CHBNetBlockInformationProxy(int a, int b)
    : CHBClient(a, b, 9, attributeInfo(), m_versions, m_requests)
{
}

CHBNetBlockInformationProxy *createCHBNetBlockInformationProxy(int a, int b) __asm__("FUN_08dea418");

CHBNetBlockInformationProxy *createCHBNetBlockInformationProxy(int a, int b)
{
    return new CHBNetBlockInformationProxy(a, b);
}
