#ifndef AAC_ADTS_H
#define AAC_ADTS_H

#include "aac_ics.h"

#define ADTS_SYNCWORD 0xfff

enum { AAC_ERROR_ADTS_SYNC = -0x7000 };

typedef struct {
    short syncword;
} AdtsHeader;

int adts_read_syncword(AdtsHeader *header, AacBitBuffer *buffer);
int adts_find_syncword(AdtsHeader *header, AacBitBuffer *buffer);

#endif
