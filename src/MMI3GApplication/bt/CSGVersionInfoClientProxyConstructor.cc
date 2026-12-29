/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN25CSGVersionInfoClientProxyC1Eii=0x08fba10c _ZTV25CSGVersionInfoClientProxy=0x0995263c _ZN13CPayloadBase8C1Ev=0x084a6594 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08fb9fdc");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CPayloadBase8 {
    CPayloadBase8();

    int m_0[6];
};

class CSGVersionInfoClientProxy : public CHBClient {
public:
    CSGVersionInfoClientProxy(int a, int b);
    virtual ~CSGVersionInfoClientProxy();

private:
    int m_requests[1];
    CPayloadBase8 m_104;
};

CSGVersionInfoClientProxy::CSGVersionInfoClientProxy(int a, int b)
    : CHBClient(a, b, 2, attributeInfo(), 0, m_requests)
{
}

CSGVersionInfoClientProxy *createCSGVersionInfoClientProxy(int a, int b) __asm__("FUN_08fba168");

CSGVersionInfoClientProxy *createCSGVersionInfoClientProxy(int a, int b)
{
    return new CSGVersionInfoClientProxy(a, b);
}
