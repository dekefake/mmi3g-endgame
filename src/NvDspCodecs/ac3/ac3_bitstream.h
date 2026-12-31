#ifndef AC3_BITSTREAM_H
#define AC3_BITSTREAM_H

#include "ac3_xdm.h"

void ac3_get_bits(short *value, int count, Ac3Bitstream *stream);
void ac3_get_high_bits(short *value, int count, Ac3Bitstream *stream, const unsigned short *masks);
int ac3_skip_bits(short count, Ac3Bitstream *stream);
int ac3_parse_bsi(Ac3Bitstream *stream, Ac3Bsi *bsi, Ac3SyncInfo *sync, Ac3ExtendedBsi *xbsi, Ac3BlockState *block,
                  const Ac3Tables *tables);
void ac3_read_bsi(Ac3State *state);

#endif
