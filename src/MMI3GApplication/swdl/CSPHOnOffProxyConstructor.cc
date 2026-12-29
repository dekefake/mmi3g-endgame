/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN14CSPHOnOffProxyC1Eii=0x08768ba0 _ZTV14CSPHOnOffProxy=0x095e53bc _ZN7CUptimeC1Ev=0x0876cf9c _ZN7CHBListIcEC1Ev=0x0835cd10 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08768a2c");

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

struct CUptime {
    CUptime();

    int m_0[4];
};

class CSPHOnOffProxy : public CHBClient {
public:
    CSPHOnOffProxy(int a, int b);
    virtual ~CSPHOnOffProxy();

private:
    CUptime m_100;
    CUptime m_116;
    int m_132[1];
    CHBList<char> m_136;
    CHBList<char> m_152;
    int m_168[2];
    int m_versions[7];
};

CSPHOnOffProxy::CSPHOnOffProxy(int a, int b)
    : CHBClient(a, b, 13, attributeInfo(), m_versions, 0)
{
}

CSPHOnOffProxy *createCSPHOnOffProxy(int a, int b) __asm__("FUN_08768c20");

CSPHOnOffProxy *createCSPHOnOffProxy(int a, int b)
{
    return new CSPHOnOffProxy(a, b);
}
