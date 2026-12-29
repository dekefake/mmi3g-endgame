/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavMutex {
public:
    int destroy() __asm__("FUN_08e88e68");
};

class CRGMutex : public CNavMutex {
public:
    void doProcess() __asm__("FUN_0829a244");
};

void CRGMutex::doProcess()
{
    destroy();
}
