/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcRouteReadLock;
class SAccessLock;

class SAccessLock {
public:
};

class CTmcRouteReadLock {
public:
    int giveWriteAccess() __asm__("FUN_08262120");
};

int giveWriteAccess(SAccessLock *) __asm__("FUN_08e89524");
extern SAccessLock tmcRouteLock __asm__("d_09c90f8c");

int CTmcRouteReadLock::giveWriteAccess()
{
    return ::giveWriteAccess(&tmcRouteLock) >= 0;
}
