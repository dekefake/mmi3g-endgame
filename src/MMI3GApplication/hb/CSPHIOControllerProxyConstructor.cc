/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN21CSPHIOControllerProxyC1Eii=0x091815fc _ZTV21CSPHIOControllerProxy=0x099d6c98 _ZN7CHBListIcEC1Ev=0x0835cd10 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_091814b0");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

template <class T>
class CHBList {
public:
    CHBList();

private:
    int m_0[4];
};

class CSPHIOControllerProxy : public CHBClient {
public:
    CSPHIOControllerProxy(int a, int b);
    virtual ~CSPHIOControllerProxy();

private:
    CHBList<char> m_100;
    int m_versions[1];
    int m_requests[7];
    CHBList<char> m_148;
};

CSPHIOControllerProxy::CSPHIOControllerProxy(int a, int b)
    : CHBClient(a, b, 3, attributeInfo(), m_versions, m_requests)
{
}

CSPHIOControllerProxy *createCSPHIOControllerProxy(int a, int b) __asm__("FUN_09181664");

CSPHIOControllerProxy *createCSPHIOControllerProxy(int a, int b)
{
    return new CSPHIOControllerProxy(a, b);
}
