/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN29CSPHInfotainmentRecorderProxyC1Eii=0x0917e9cc _ZTV29CSPHInfotainmentRecorderProxy=0x099d67b8 _ZN9CDmsOrderC1Ev=0x0810f770 _ZN7CHBListItEC1Ev=0x0806244c */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_0917e888");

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

struct CDmsOrder {
    CDmsOrder();

    int m_0[4];
};

class CSPHInfotainmentRecorderProxy : public CHBClient {
public:
    CSPHInfotainmentRecorderProxy(int a, int b);
    virtual ~CSPHInfotainmentRecorderProxy();

private:
    CDmsOrder m_100;
    CHBList<unsigned short> m_116;
    int m_versions[2];
};

CSPHInfotainmentRecorderProxy::CSPHInfotainmentRecorderProxy(int a, int b)
    : CHBClient(a, b, 19, attributeInfo(), m_versions, 0)
{
}

CSPHInfotainmentRecorderProxy *createCSPHInfotainmentRecorderProxy(int a, int b) __asm__("FUN_0917ea38");

CSPHInfotainmentRecorderProxy *createCSPHInfotainmentRecorderProxy(int a, int b)
{
    return new CSPHInfotainmentRecorderProxy(a, b);
}
