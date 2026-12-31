#ifndef AAC_ICS_H
#define AAC_ICS_H

#include "aac_bit_buffer.h"
#include "aac_transform.h"

enum { AAC_ONLY_LONG, AAC_LONG_START, AAC_EIGHT_SHORT, AAC_LONG_STOP };

#define AAC_WINDOWS 8
#define AAC_CHANNELS 2
#define AAC_SAMPLING_RATES 16

typedef struct {
    short valid;
    short reserved;
    short window_shape;
    short window_sequence;
    short max_sfb;
    short scale_factor_grouping;
    short sfb_count;
    short sampling_rate_index;
    short channel_configuration;
    short window_groups;
    short group_length[AAC_WINDOWS];
} AacIcsInfo;

typedef struct {
    int sampling_rate;
    short long_sfb_count;
    short short_sfb_count;
} AacRateInfo;

typedef struct {
    unsigned int code;
    int index;
} AacScalefactorCode;

typedef struct {
    unsigned short dimension;
    unsigned short value_bits;
    unsigned short signed_lav;
    unsigned short codebook;
} AacCodebookInfo;

typedef struct {
    short long_offsets_96[42];
    short short_offsets_96[13];
    short long_offsets_64[48];
    short short_offsets_64[13];
    short long_offsets_48[50];
    short short_offsets_48[15];
    short long_offsets_32[52];
    short long_offsets_24[48];
    short short_offsets_24[16];
    short long_offsets_16[44];
    short short_offsets_16[16];
    short long_offsets_8[41];
    short short_offsets_8[16];
    AacRateInfo rates[AAC_SAMPLING_RATES];
    char codebook_1[81];
    char codebook_2[82];
    char codebook_3[82];
    char codebook_4[82];
    char codebook_5[82];
    char codebook_6[82];
    char codebook_7[65];
    char codebook_8[65];
    char codebook_9[170];
    char codebook_10[170];
    char codebook_11[289][2];
    unsigned int scalefactor_code_counts[21];
    AacScalefactorCode scalefactor_codes[121];
    AacCodebookInfo codebooks[13];
} AacSectionTables;

typedef struct {
    unsigned short codebook_first_index[12][17];
    unsigned short codebook_last_code[12][17];
    unsigned short codebook_prefix[12][17][2];
    unsigned int scalefactor_prefix[21];
    unsigned int pow43_q17[513];
    short pow2_quarter_q14[4];
    char tns_max_bands[12][2][2];
    int tns_coef_3bit_q31[8];
    int tns_coef_4bit_q31[16];
    unsigned short pow2_quarter_floor_q14[4];
    unsigned short pow2_minus_half_q14[5];
} AacDecodeTables;

typedef struct {
    const AacDecodeTables *decode;
    const AacSectionTables *section;
    const AacFilterbankTables *filterbank;
    const short *long_offsets[AAC_SAMPLING_RATES];
    const short *short_offsets[AAC_SAMPLING_RATES];
    const char *codebooks[13];
} AacTables;

int aac_get_bits(AacBitBuffer *buffer, int count);
int aac_align_bits(AacBitBuffer *buffer);
void aac_byte_align(AacBitBuffer *buffer, int *start);
void aac_skip_data_stream(AacBitBuffer *buffer, int *start);

int aac_is_long_block(const AacIcsInfo *ics);
void aac_ics_init(AacIcsInfo *ics, const void *stream);
int aac_ics_read(AacBitBuffer *buffer, AacIcsInfo *ics, const AacTables *tables);
int aac_windows_per_frame(const AacIcsInfo *ics);
int aac_window_shape(const AacIcsInfo *ics);
int aac_window_groups(const AacIcsInfo *ics);
const short *aac_group_lengths(const AacIcsInfo *ics);
int aac_group_length(const AacIcsInfo *ics, short group);
int aac_max_sfb(const AacIcsInfo *ics);
int aac_sfb_count(const AacIcsInfo *ics);
const short *aac_sfb_offsets(const AacIcsInfo *ics, const AacTables *tables);
int aac_tns_max_bands(const AacIcsInfo *ics, const AacTables *tables);

#endif
