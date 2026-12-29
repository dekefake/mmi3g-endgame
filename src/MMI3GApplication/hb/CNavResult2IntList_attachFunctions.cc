/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBSyncRoutingClientBaseBroker {
public:
    static CHBSyncRoutingClientBaseBroker *attach(const char *text, int value) __asm__("FUN_08de7b74");
};

void createProxy() __asm__("FUN_08de7edc");
extern const char sHBSyncRouting[] __asm__("s_09858e48");

void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");

CHBSyncRoutingClientBaseBroker *CHBSyncRoutingClientBaseBroker::attach(const char *text, int value)
{
    return (CHBSyncRoutingClientBaseBroker *)hbGetProxyMajor(sHBSyncRouting, text, createProxy, value, 1);
}
