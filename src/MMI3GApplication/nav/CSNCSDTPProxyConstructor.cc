/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN13CSNCSDTPProxyC1Eii=0x08e4be70 _ZTV13CSNCSDTPProxy=0x0986c890 _ZN12Attribute104C1Ev=0x08e4af70 _ZN9CSdtpDataC1Ev=0x08e4afb0 _ZN11CHBByteListC1Ev=0x08085636 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08e4bd00");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute104 {
    Attribute104();

    int m_0[2];
};

struct CSdtpData {
    CSdtpData();

    int m_0[7];
};

struct CHBByteList {
    CHBByteList();

    int m_0[5];
};

class CSNCSDTPProxy : public CHBClient {
public:
    CSNCSDTPProxy(int a, int b);
    virtual ~CSNCSDTPProxy();

private:
    int m_100[1];
    Attribute104 m_104;
    CSdtpData m_112;
    int m_versions[3];
    int m_requests[5];
    CHBByteList m_172;
};

CSNCSDTPProxy::CSNCSDTPProxy(int a, int b)
    : CHBClient(a, b, 13, attributeInfo(), m_versions, m_requests)
{
}

CSNCSDTPProxy *createCSNCSDTPProxy(int a, int b) __asm__("FUN_08e4bef0");

CSNCSDTPProxy *createCSNCSDTPProxy(int a, int b)
{
    return new CSNCSDTPProxy(a, b);
}
