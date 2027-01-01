#ifndef AAC_FILTERBANK_H
#define AAC_FILTERBANK_H

#include "aac_channel.h"
#include "aac_core.h"

void aac_overlap_short_to_long(const int *spectrum, const short *overlap, short *out, const short *window, const short *previous,
                               short shift, short stride);
void aac_overlap_long_to_eight_short(const int *spectrum, short *overlap, short *out, const short *window, const short *first_window,
                                     const short *previous, short shift, short stride);
void aac_overlap_long_to_stop(const int *spectrum, const short *overlap, short *out, const short *window, const short *previous,
                              short shift, short stride);
void aac_long_filterbank(AacChannelHistory *history, int *spectrum, short unused_shift, const AacIcsInfo *ics, short *out, short stride,
                         int *work, const AacTables *tables, int unused_option);
void aac_short_filterbank(AacChannelHistory *history, int *spectrum, short unused_shift, const AacIcsInfo *ics, short *out, short stride,
                          int *work, const AacTables *tables, int unused_option);

#endif
