/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CErrorMemoryApplication;

class CSGVCardClientBaseBroker {
public:
    static CSGVCardClientBaseBroker *attach(const char *text, CErrorMemoryApplication *errorMemoryApplication) __asm__("FUN_08fde04c");
};

class CErrorMemoryCtrlClient {
public:
    static CErrorMemoryCtrlClient *create(const char *text, CErrorMemoryApplication *errorMemoryApplication) __asm__("FUN_0902ef30");
};

void createProxy() __asm__("FUN_08fde248");
void createProxy2() __asm__("FUN_0902f108");
extern const char sSGErrorMemoryCtrlClient[] __asm__("d_0997cdf8");
extern const char sSGVCard[] __asm__("s_099700e8");

void *hbGetProxyMajor(const char *, const char *, void (*)(), CErrorMemoryApplication *, int) __asm__("FUN_08094160");

CSGVCardClientBaseBroker *CSGVCardClientBaseBroker::attach(const char *text, CErrorMemoryApplication *errorMemoryApplication)
{
    return (CSGVCardClientBaseBroker *)hbGetProxyMajor(sSGVCard, text, createProxy, errorMemoryApplication, 1);
}

CErrorMemoryCtrlClient *CErrorMemoryCtrlClient::create(const char *text, CErrorMemoryApplication *errorMemoryApplication)
{
    return (CErrorMemoryCtrlClient *)hbGetProxyMajor(sSGErrorMemoryCtrlClient, text, createProxy2, errorMemoryApplication, 0);
}
