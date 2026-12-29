/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDvdTestClient {
public:
    static void releaseProxy(const char *name) __asm__("FUN_09080288");
};

class CSPDiagDVDTestProxy {
public:
    static void releaseProxy(const char *name, int force) __asm__("FUN_09080238");
};

void CDvdTestClient::releaseProxy(const char *name)
{
    CSPDiagDVDTestProxy::releaseProxy(name, 0);
}
