/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN25CSGDisplayManagementProxyC1Eii=0x085f5bb8 _ZTV25CSGDisplayManagementProxy=0x0959a550 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_085f5b5c");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

class CSGDisplayManagementProxy : public CHBClient {
public:
    CSGDisplayManagementProxy(int a, int b);
    virtual ~CSGDisplayManagementProxy();

private:
    int m_requests[20];
};

CSGDisplayManagementProxy::CSGDisplayManagementProxy(int a, int b)
    : CHBClient(a, b, 31, attributeInfo(), 0, m_requests)
{
}

CSGDisplayManagementProxy *createCSGDisplayManagementProxy(int a, int b) __asm__("FUN_085f5c08");

CSGDisplayManagementProxy *createCSGDisplayManagementProxy(int a, int b)
{
    return new CSGDisplayManagementProxy(a, b);
}
