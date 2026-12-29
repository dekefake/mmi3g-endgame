/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z21destroyScoutSemaphorev=0x0820159c _ZN13CNavSemaphoreD1Ev=0x081fd0bc */
class CNavSemaphore {
public:
    ~CNavSemaphore();
};

extern CNavSemaphore scoutSemaphore __asm__("d_09af3ec4");

void destroyScoutSemaphore()
{
    scoutSemaphore.~CNavSemaphore();
}
