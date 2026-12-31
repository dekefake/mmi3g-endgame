#ifndef MP3ENC_TABLES_H
#define MP3ENC_TABLES_H

enum { SFB_LONG_COUNT = 22, SFB_SHORT_COUNT = 13, GRANULE_LINES = 576 };

typedef struct {
    unsigned char slen1[16];
    unsigned char slen2[16];
    unsigned int pow2_three_quarters_q6[32];
    unsigned short pow34_q15[2049];
    unsigned short pow2_sixteenths_q15[31];
    unsigned char pretab[22];
    unsigned short sfb_partition[6][3][4];
    struct {
        int l[23];
        int s[14];
    } sfb_offsets[9];
    unsigned int scfsi_band[5];
    unsigned short slen1_limit[16];
    unsigned short slen2_limit[16];
    unsigned short scale_bits_short[16];
    unsigned short scale_bits_mixed[16];
    unsigned short scale_bits_long[16];
    unsigned short max_slen_lsf[6][4];
    unsigned short bit_length[16];
} Mp3EncQuantizerTables;

typedef struct {
    int region_split[23][2];
    int table_for_max[15];
    unsigned short codes[2244];
    unsigned int length16_24[256];
    unsigned int length2_3[9];
    unsigned int length5_6[16];
} Mp3EncHuffmanTables;

typedef struct {
    short linbits;
    int linmax;
    const unsigned short *codes;
    const signed char *lengths;
} Mp3EncHuffmanTable;

typedef struct {
    const Mp3EncQuantizerTables *quantizer;
    const void *filterbank;
    const Mp3EncHuffmanTables *huffman;
    const void *rate;
    Mp3EncHuffmanTable huffman_table[34];
} Mp3EncTables;

#endif
