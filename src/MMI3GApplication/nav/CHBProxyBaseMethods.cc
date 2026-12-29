/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBProxyBase {
public:
    void requestVersion(int id, unsigned sequence) __asm__("FUN_08093364");
    void startNotification(unsigned id) __asm__("FUN_08093474");
};

void CHBProxyBase::startNotification(unsigned id)
{
    requestVersion(257, id);
}
