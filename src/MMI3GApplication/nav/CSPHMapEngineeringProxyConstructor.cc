/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CSPHMapEngineeringProxyC1Eii=0x09060984 _ZTV23CSPHMapEngineeringProxy=0x0998b3f0 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_09060934");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSPHMapEngineeringProxy : public CHBClient {
public:
    CSPHMapEngineeringProxy(int a, int b);
    virtual ~CSPHMapEngineeringProxy();

private:
    int m_100[4];
    int m_versions[6];
};

CSPHMapEngineeringProxy::CSPHMapEngineeringProxy(int a, int b)
    : CHBClient(a, b, 12, attributeInfo(), m_versions, 0)
{
}

CSPHMapEngineeringProxy *createCSPHMapEngineeringProxy(int a, int b) __asm__("FUN_090609d4");

CSPHMapEngineeringProxy *createCSPHMapEngineeringProxy(int a, int b)
{
    return new CSPHMapEngineeringProxy(a, b);
}
