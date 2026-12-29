/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SMemoryBlock;

class SDistribution {
public:
    int m_pad[5];
    SMemoryBlock *m_memoryBlock;
};

int distributeRecord2(SDistribution *, SMemoryBlock *, const int &, SMemoryBlock *, int) __asm__("FUN_08eb87f4");
int distributeRecord(SDistribution *distribution, SMemoryBlock *memoryBlock, const int &value) __asm__("FUN_08eb9088");

int distributeRecord(SDistribution *distribution, SMemoryBlock *memoryBlock, const int &value)
{
    return distributeRecord2(distribution, memoryBlock, value, distribution->m_memoryBlock, 64);
}
