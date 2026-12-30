/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CDVDTestResultNotificationC1ERK14CDVDTestResult=0x085e1aac memcpy=0x08049910 */
class CDVDTestResult;

class CDVDTestResultNotification {
public:
    CDVDTestResultNotification(const CDVDTestResult &dvdTestResult);
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CDVDTestResultNotification::CDVDTestResultNotification(const CDVDTestResult &dvdTestResult)
{
    memcpy(this, &dvdTestResult, 20);
}
