/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-defer-pop */
#include "dbmData.h"
#include "dbmTrace.h"

enum { NO_HANDLE = -1, BLOCK_LAYER = 13, BLOCK_FONT_TABLE = 28, BLOCK_FONT_INDEX, BLOCK_FONT_DATA, BLOCK_TMC_TABLE, BLOCK_TMC_ROWS, BLOCK_UNICODE = 39 };

extern const char s_noHeader[] __asm__("s_0989be94");

void initBlock(SMemoryBlock *block, int type) __asm__("FUN_08eae40c");
void initIndexedBlock(SMemoryBlock *block, int type, int index) __asm__("FUN_08eae460");
void initTmcBlock(SMemoryBlock *block, int type, int first, int last) __asm__("FUN_08eae4b4");
void initMemory(SDbmHeader *header) __asm__("FUN_08ec6590");

void initMemory(SDbmHeader *header)
{
    if (!header) {
        dbmTrace(&traceNavError, s_noHeader, -1, 881);
        return;
    }
    header->m_version[0] = 0;
    header->m_name[0] = 0;
    header->m_date[0] = 0;
    header->m_feCount = 0;
    header->m_groupCount = 0;
    SEntrySizes *sizes = &header->m_sizes;
    sizes->m_format = 1;
    sizes->m_sizes[0] = 32;
    sizes->m_sizes[1] = 32;
    sizes->m_sizes[2] = 32;
    sizes->m_sizes[3] = 12;
    sizes->m_sizes[4] = 16;
    sizes->m_sizes[5] = 12;
    sizes->m_sizes[6] = 16;
    sizes->m_sizes[7] = 10;
    sizes->m_sizes[8] = 18;
    SEntrySizes *last = sizes;
    __asm__("" : "+r"(sizes));
    sizes->m_sizes[11] = 0;
    last->m_sizes[9] = 0;
    last->m_sizes[10] = 0;
    initBlock(&header->m_unknown400, 38);
    initIndexedBlock(&header->m_unicodeBlocks[0], BLOCK_UNICODE, 0);
    initIndexedBlock(&header->m_unicodeBlocks[2], BLOCK_UNICODE, 1);
    initIndexedBlock(&header->m_unicodeBlocks[1], BLOCK_UNICODE, 2);
    initIndexedBlock(&header->m_unicodeBlocks[3], BLOCK_UNICODE, 3);
    header->m_unicodeHandle = NO_HANDLE;
    initBlock(&header->m_unknown176, 11);
    initBlock(&header->m_unknown208, 12);
    for (short layer = 1; layer <= LAYER_COUNT; layer++)
        initIndexedBlock(&header->m_layerBlocks[layer - 1], BLOCK_LAYER, layer);
    initBlock(&header->m_unknown368, 14);
    initBlock(&header->m_unknown564, 15);
    initBlock(&header->m_unknown596, 16);
    initBlock(&header->m_unknown628, 17);
    initBlock(&header->m_unknown660, 18);
    initBlock(&header->m_unknown692, 19);
    initBlock(&header->m_unknown724, 20);
    initBlock(&header->m_unknown756, 22);
    initBlock(&header->m_unknown788, 23);
    initBlock(&header->m_unknown820, 24);
    initBlock(&header->m_unknown852, 25);
    for (int i = 0; i < TMC_BLOCK_COUNT; i++)
        initTmcBlock(&header->m_tmcTables[i], BLOCK_TMC_TABLE, -1, -1);
    for (int i = 0; i < TMC_BLOCK_COUNT; i++)
        initTmcBlock(&header->m_tmcRows[i], BLOCK_TMC_ROWS, -1, -1);
    initBlock(&header->m_unknown1140, 26);
    initBlock(&header->m_unknown1172, 27);
    for (short i = 0; i < FONT_COUNT; i++) {
        SFontBlocks *font = &header->m_fonts[i];
        initIndexedBlock(&font->m_table, BLOCK_FONT_TABLE, i);
        initIndexedBlock(&font->m_index, BLOCK_FONT_INDEX, i);
        initIndexedBlock(&font->m_data, BLOCK_FONT_DATA, i);
    }
    for (short i = 0; i < FONT_COUNT; i++) {
        header->m_groupLayers[i].m_layer3 = 0;
        header->m_groupLayers[i].m_layer4 = 0;
    }
    header->m_layer4State = 0;
    header->m_unknown14006 = 0;
    initBlock(&header->m_unknown14012, 36);
    initBlock(&header->m_unknown14044, 37);
    initBlock(&header->m_unknown14076, 55);
}
