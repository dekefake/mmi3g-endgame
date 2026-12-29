#ifndef AAC_ADTS_H
#define AAC_ADTS_H

#include "aac_alg.h"

#define ADTS_SYNCWORD 0xfff

enum { AAC_ERROR_ADTS_SYNC = -0x7000, AAC_ERROR_PROGRAM_CONFIG = -0x6800 };

typedef struct {
    short syncword;
    char id;
    char layer;
    char protection_absent;
    char object_type;
    char sampling_rate_index;
    char private_bit;
    char channel_configuration;
    char original;
    char home;
    char unknown_11[5];
    char copyright_id_bit;
    char copyright_id_start;
    short frame_length;
    short buffer_fullness;
    char raw_data_blocks;
    int crc;
} AdtsHeader;

typedef struct {
    char copyright_id_present;
    char copyright_id[10];
    char original;
    char home;
    char variable_rate;
    int bit_rate;
    char last_program;
    int buffer_fullness;
    int program_present;
    AacProgramConfig program;
} AdifHeader;

int aac_read_program_config(AacProgramConfig *program, AacBitBuffer *buffer);
int aac_read_audio_specific_config(AacState *state, int size, int *used, const AacSectionTables *tables, AacBitBuffer *buffer);
int adif_read_header(AdifHeader *header, AacBitBuffer *buffer);
int adts_read_syncword(AdtsHeader *header, AacBitBuffer *buffer);
int adts_find_syncword(AdtsHeader *header, AacBitBuffer *buffer);
int adts_read_header(AdtsHeader *header, AacBitBuffer *buffer);
int aac_skip_program_config(AacBitBuffer *buffer);

#endif
