/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcRouteWriteLock;
class TmcLock;

class TmcLock {
public:
};

class CTmcRouteWriteLock {
public:
    int createLock() __asm__("FUN_082620d8");
};

int createLock(TmcLock *) __asm__("FUN_08e89238");
extern TmcLock tmcRouteLock __asm__("d_09c90f8c");

int CTmcRouteWriteLock::createLock()
{
    return (unsigned)~::createLock(&tmcRouteLock) >> 31;
}
