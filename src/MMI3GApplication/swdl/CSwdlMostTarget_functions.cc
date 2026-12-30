/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMemoryRanges {
public:
    void clear() __asm__("FUN_086f6ab4");
};

extern CMemoryRanges g_memoryRanges __asm__("d_09cf5c50");

int memoryRequest7(int self, int request, int answer) __asm__("FUN_086f6ae4");

int memoryRequest7(int self, int request, int answer)
{
    g_memoryRanges.clear();
    return 0;
}
