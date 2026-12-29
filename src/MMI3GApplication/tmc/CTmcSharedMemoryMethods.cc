/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcSharedMemory {
public:
    int readChangeCount(unsigned offset, unsigned short &count) const __asm__("FUN_080fb6a2");
};

int CTmcSharedMemory::readChangeCount(unsigned offset, unsigned short &count) const
{
    count = 0;
    return 1;
}
