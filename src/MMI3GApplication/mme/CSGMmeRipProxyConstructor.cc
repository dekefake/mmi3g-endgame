/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN14CSGMmeRipProxyC1Eii=0x0845c3f4 _ZTV14CSGMmeRipProxy=0x0951c898 _ZN12Attribute152C1Ev=0x0845c39c _ZN12Attribute192C1Ev=0x0845c3b4 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0845c340");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute152 {
    Attribute152();

    int m_0[10];
};

struct Attribute192 {
    Attribute192();

    int m_0[2];
};

class CSGMmeRipProxy : public CHBClient {
public:
    CSGMmeRipProxy(int a, int b);
    virtual ~CSGMmeRipProxy();

private:
    int m_100[13];
    Attribute152 m_152;
    Attribute192 m_192;
    int m_versions[6];
    int m_requests[24];
};

CSGMmeRipProxy::CSGMmeRipProxy(int a, int b)
    : CHBClient(a, b, 30, attributeInfo(), m_versions, m_requests)
{
}

CSGMmeRipProxy *createCSGMmeRipProxy(int a, int b) __asm__("FUN_0845c46c");

CSGMmeRipProxy *createCSGMmeRipProxy(int a, int b)
{
    return new CSGMmeRipProxy(a, b);
}
