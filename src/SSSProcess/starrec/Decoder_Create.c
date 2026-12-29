/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

struct Decoder *Decoder_Create(struct DecoderInfo *info)
{
    struct Decoder *decoder;
    int i;

    decoder = internStarRec_PAL_calloc(1, sizeof(struct Decoder));
    if (decoder != 0) {
        decoder->cache = internStarRec_PAL_calloc(16, sizeof(struct PairScore));
        decoder->idCache = internStarRec_PAL_calloc(16, sizeof(struct PairScore));
        if (decoder->cache == 0 || decoder->idCache == 0) {
            Decoder_Free(&decoder);
        } else {
            decoder->limit = info->id + 0x188f;
            StarRec_PAL_memcpy(decoder->baseScores, info->scores, sizeof(decoder->baseScores));
            decoder->ntopics = info->ntopics;
            decoder->names = info->names;
            decoder->topics = info->topics;
            decoder->nwords = info->nwords;
            decoder->words = info->words;
            decoder->offsets = info->offsets;
            decoder->f264 = info->f128;
            decoder->ranges = info->ranges;
            decoder->f272 = info->f136;
            decoder->ids = info->ids;
            decoder->extra = info->extra;
            decoder->f284 = info->f148;
            decoder->symbols = info->symbols;
            decoder->firstWord = info->firstWord;
            decoder->f308 = info->f160;
            decoder->tones = info->tones;
            decoder->silent = internStarRec_PAL_calloc(decoder->nwords, 1);
            if (decoder->silent == 0) {
                Decoder_Free(&decoder);
            } else {
                StarRec_PAL_memset(decoder->silent, 0, decoder->nwords);
                for (i = 0; i < decoder->nwords; i++) {
                    if (decoder->words[i].id < -1) {
                        decoder->silent[i] = 1;
                        decoder->words[i].id = ~decoder->words[i].id;
                    }
                }
            }
        }
    }
    return decoder;
}
