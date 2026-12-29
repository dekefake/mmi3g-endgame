/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN29CSPHCarSuspensionControlProxyC1Eii=0x0916543c _ZTV29CSPHCarSuspensionControlProxy=0x099d4e14 _ZN12Attribute100C1Ev=0x091667e4 _ZN12Attribute192C1Ev=0x091668e8 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091653ec");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct Attribute100 {
    Attribute100();

    int m_0[23];
};

struct Attribute192 {
    Attribute192();

    int m_0[23];
};

class CSPHCarSuspensionControlProxy : public CHBClient {
public:
    CSPHCarSuspensionControlProxy(int a, int b);
    virtual ~CSPHCarSuspensionControlProxy();

private:
    Attribute100 m_100;
    Attribute192 m_192;
    int m_versions[21];
};

CSPHCarSuspensionControlProxy::CSPHCarSuspensionControlProxy(int a, int b)
    : CHBClient(a, b, 36, attributeInfo(), m_versions, 0)
{
}

CSPHCarSuspensionControlProxy *createCSPHCarSuspensionControlProxy(int a, int b) __asm__("FUN_091654ac");

CSPHCarSuspensionControlProxy *createCSPHCarSuspensionControlProxy(int a, int b)
{
    return new CSPHCarSuspensionControlProxy(a, b);
}
