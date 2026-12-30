/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
#include "dbmMemory.h"

struct SDistribution;

struct SDbmChunkBlocks {
    char m_pad0[176];
    SMemoryBlock m_xacdbHeader;
    SMemoryBlock m_xacStructure;
    SMemoryBlock m_xacStructureL1;
    SMemoryBlock m_xacStructureL2;
    SMemoryBlock m_xacStructureL3;
    SMemoryBlock m_xacStructureL4;
    SMemoryBlock m_majorRoad;
    char m_pad400[32];
    SMemoryBlock m_unicodeInfo;
    SMemoryBlock m_unicodeSort;
    SMemoryBlock m_unicodeCase;
    SMemoryBlock m_unicodeCombi;
    char m_pad560[4];
    SMemoryBlock m_zfToken;
    SMemoryBlock m_zfLtmap;
    SMemoryBlock m_attributes;
    SMemoryBlock m_feGroups;
    SMemoryBlock m_l3Groups;
    SMemoryBlock m_neighbors;
    SMemoryBlock m_strings;
    SMemoryBlock m_basicNames;
    SMemoryBlock m_languages;
    SMemoryBlock m_countries;
    char m_pad884[256];
    SMemoryBlock m_feMixInfo;
    SMemoryBlock m_l4LoadTable;
    char m_pad1204[12840];
    SMemoryBlock m_ccAndIi;
};

extern SDbmChunkBlocks *dbmChunkBlocks __asm__("d_09a5beb0");
void separateHead(SMemoryBlock *block, SMemoryBlock *head, int offset, int size) __asm__("FUN_08eaed40");
int storeBlock(SMemoryBlock *block, SMemoryBlock *source, int size) __asm__("FUN_08eb87c4");

int distributeZfToken(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb90a8");
int distributeZfLtmap(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb90cc");
int distributeAttributes(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb90f0");
int distributeFeGroups(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9114");
int distributeL3Groups(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9138");
int distributeNeighbors(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb915c");
int distributeStrings(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9180");
int distributeBasicNames(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb91a4");
int distributeLanguages(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb91c8");
int distributeCountries(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb91ec");
int distributeFeMixInfo(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9864");
int distributeL4LoadTable(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9888");
int distributeCcAndIi(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb990c");
int distributeUnicodeInfo(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9998");
int distributeUnicodeCase(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb99bc");
int distributeUnicodeSort(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb99e0");
int distributeUnicodeCombi(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9a04");
int distributeMajorRoad(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9a28");
int distributeXacdbHeader(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9a4c");
int distributeXacStructure(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9a70");
int distributeXacStructureL1(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9a94");
int distributeXacStructureL2(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9ab8");
int distributeXacStructureL3(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9adc");
int distributeXacStructureL4(SDistribution *distribution, SMemoryBlock *source, int *size) __asm__("FUN_08eb9b00");

int storeBlock(SMemoryBlock *block, SMemoryBlock *source, int size)
{
    separateHead(source, block, 0, size);
    resetData(block);
    return 1;
}

int distributeZfToken(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_zfToken, source, *size);
}

int distributeZfLtmap(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_zfLtmap, source, *size);
}

int distributeAttributes(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_attributes, source, *size);
}

int distributeFeGroups(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_feGroups, source, *size);
}

int distributeL3Groups(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_l3Groups, source, *size);
}

int distributeNeighbors(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_neighbors, source, *size);
}

int distributeStrings(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_strings, source, *size);
}

int distributeBasicNames(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_basicNames, source, *size);
}

int distributeLanguages(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_languages, source, *size);
}

int distributeCountries(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_countries, source, *size);
}

int distributeFeMixInfo(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_feMixInfo, source, *size);
}

int distributeL4LoadTable(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_l4LoadTable, source, *size);
}

int distributeCcAndIi(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_ccAndIi, source, *size);
}

int distributeUnicodeInfo(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_unicodeInfo, source, *size);
}

int distributeUnicodeCase(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_unicodeCase, source, *size);
}

int distributeUnicodeSort(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_unicodeSort, source, *size);
}

int distributeUnicodeCombi(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_unicodeCombi, source, *size);
}

int distributeMajorRoad(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_majorRoad, source, *size);
}

int distributeXacdbHeader(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_xacdbHeader, source, *size);
}

int distributeXacStructure(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_xacStructure, source, *size);
}

int distributeXacStructureL1(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_xacStructureL1, source, *size);
}

int distributeXacStructureL2(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_xacStructureL2, source, *size);
}

int distributeXacStructureL3(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_xacStructureL3, source, *size);
}

int distributeXacStructureL4(SDistribution *distribution, SMemoryBlock *source, int *size)
{
    return storeBlock(&dbmChunkBlocks->m_xacStructureL4, source, *size);
}
