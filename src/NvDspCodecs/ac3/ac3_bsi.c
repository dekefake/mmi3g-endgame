#include "ac3_bitstream.h"

int ac3_parse_bsi(Ac3Bitstream *stream, Ac3Bsi *bsi, Ac3SyncInfo *sync, Ac3ExtendedBsi *xbsi, Ac3BlockState *block,
                  const Ac3Tables *tables)
{
    const unsigned short *masks = tables->table.high_bit_masks;
    short acmod;

    ac3_get_bits(&sync->syncword, 16, stream);
    ac3_get_bits(&sync->crc1, 16, stream);
    ac3_get_bits(&sync->fscod, 2, stream);
    ac3_get_bits(&sync->frmsizecod, 6, stream);
    ac3_get_bits(&bsi->bsid, 5, stream);
    block->unknown_24 = 0;
    ac3_get_bits(&bsi->bsmod, 3, stream);
    ac3_get_bits(&bsi->acmod, 3, stream);
    acmod = bsi->acmod;
    if (acmod & (acmod != 1))
        ac3_get_bits(&bsi->cmixlev, 2, stream);
    if (acmod & 4)
        ac3_get_bits(&bsi->surmixlev, 2, stream);
    if (acmod == 2)
        ac3_get_bits(&bsi->dsurmod, 2, stream);
    ac3_get_bits(&bsi->lfeon, 1, stream);
    if (acmod >= 2 && bsi->bsmod == 7)
        block->karaoke = 1;
    else
        block->karaoke = 0;
    ac3_get_bits(&bsi->dialnorm, 5, stream);
    ac3_get_bits(&bsi->compre, 1, stream);
    if (bsi->compre)
        ac3_get_high_bits(&bsi->compr, 8, stream, masks);
    ac3_get_bits(&bsi->langcode, 1, stream);
    if (bsi->langcode)
        ac3_get_bits(&bsi->langcod, 8, stream);
    ac3_get_bits(&bsi->audprodie, 1, stream);
    if (bsi->audprodie) {
        ac3_get_bits(&bsi->mixlevel, 5, stream);
        ac3_get_bits(&bsi->roomtyp, 2, stream);
    }
    if (acmod == 0) {
        ac3_get_bits(&bsi->dialnorm2, 5, stream);
        ac3_get_bits(&bsi->compr2e, 1, stream);
        if (bsi->compr2e)
            ac3_get_high_bits(&bsi->compr2, 8, stream, masks);
        ac3_get_bits(&bsi->langcod2e, 1, stream);
        if (bsi->langcod2e)
            ac3_get_bits(&bsi->langcod2, 8, stream);
        ac3_get_bits(&bsi->audprodi2e, 1, stream);
        if (bsi->audprodi2e) {
            ac3_get_bits(&bsi->mixlevel2, 5, stream);
            ac3_get_bits(&bsi->roomtyp2, 2, stream);
        }
    }
    ac3_get_bits(&bsi->copyrightb, 1, stream);
    ac3_get_bits(&bsi->origbs, 1, stream);
    if (bsi->bsid == 6) {
        ac3_get_bits(&xbsi->xbsi1e, 1, stream);
        if (xbsi->xbsi1e) {
            if (acmod >= 3) {
                ac3_get_bits(&xbsi->dmixmod, 2, stream);
                ac3_get_bits(&xbsi->ltrtcmixlev, 3, stream);
                ac3_get_bits(&xbsi->ltrtsurmixlev, 3, stream);
                ac3_get_bits(&xbsi->lorocmixlev, 3, stream);
                ac3_get_bits(&xbsi->lorosurmixlev, 3, stream);
                if (xbsi->ltrtsurmixlev < 3)
                    xbsi->ltrtsurmixlev = 3;
                if (xbsi->lorosurmixlev < 3)
                    xbsi->lorosurmixlev = 3;
                xbsi->xbsi1_valid = 1;
            } else {
                ac3_skip_bits(14, stream);
            }
        }
        ac3_get_bits(&xbsi->xbsi2e, 1, stream);
        if (xbsi->xbsi2e) {
            if (acmod >= 6) {
                ac3_get_bits(&xbsi->dsurexmod, 2, stream);
                xbsi->dsurexmod_valid = 1;
            } else {
                ac3_skip_bits(2, stream);
            }
            if (acmod == 2) {
                ac3_get_bits(&xbsi->dheadphonmod, 2, stream);
                xbsi->dheadphonmod_valid = 1;
            } else {
                ac3_skip_bits(2, stream);
            }
            ac3_get_bits(&xbsi->adconvtyp, 1, stream);
            ac3_get_bits(&xbsi->xbsi2, 8, stream);
            ac3_get_bits(&xbsi->encinfo, 1, stream);
        }
    } else {
        ac3_get_bits(&bsi->timecod1e, 1, stream);
        if (bsi->timecod1e)
            ac3_get_bits(&bsi->timecod1, 14, stream);
        ac3_get_bits(&bsi->timecod2e, 1, stream);
        if (bsi->timecod2e)
            ac3_get_bits(&bsi->timecod2, 14, stream);
    }
    ac3_get_bits(&bsi->addbsie, 1, stream);
    if (bsi->addbsie) {
        ac3_get_bits(&bsi->addbsil, 6, stream);
        if (ac3_skip_bits((bsi->addbsil + 1) * 8, stream))
            return -14;
    }
    return 0;
}

void ac3_read_bsi(Ac3State *state)
{
    Ac3BlockState *block = &state->block;
    Ac3Bsi *bsi = &state->bsi;
    Ac3ExtendedBsi *xbsi = &state->xbsi;
    Ac3OutputMode *output = &state->output;
    Ac3Bitstream *stream = &state->bitstream;
    Ac3DeltaState *delta = &state->unknown_300;
    Ac3Counters *counters = &state->unknown_490;
    double *cleared = (double *)delta->unknown_8;
    const Ac3Config *config = (const Ac3Config *)state->config;
    const short *input;
    short bsid = bsi->bsid;
    short nchans;
    int i;

    if (block->number == 0) {
        input = config->input;
        stream->start = input;
        stream->next = input;
        stream->bit = config->input_bit;
        stream->word = *input;
        ac3_parse_bsi(stream, bsi, &state->sync, xbsi, block, state->tables);
        state->gain.unknown_16 = 0;
        state->gain.unknown_1a = 0;
        delta->unknown_2 = 7;
        delta->unknown_6 = 0;
        for (i = 0; i < 4; i++)
            cleared[i] = 0;
        delta->unknown_28 = 0;
        counters->unknown_0 = 0;
        counters->unknown_32 = 0;
        counters->unknown_34 = 0;
        counters->unknown_38 = 0;
        bsi->nfchans = state->tables->table.fullband_channels[bsi->acmod];
        nchans = bsi->nfchans + bsi->lfeon;
        bsi->nchans = nchans;
        if (bsid > 8)
            state->error = -15;
        else if (nchans > 6 || bsi->nfchans >= 6)
            state->error = 3;
    }
    if (output->downmix == 2) {
        if (output->preferred_downmix == 0) {
            if (xbsi->xbsi1_valid) {
                if (xbsi->dmixmod == 1)
                    output->downmix = 0;
                else if (xbsi->dmixmod == 2)
                    output->downmix = 2;
                else
                    output->downmix = 0;
            } else {
                output->downmix = 0;
            }
        } else if (output->preferred_downmix == 2) {
            output->downmix = 2;
        } else {
            output->downmix = 0;
        }
    }
}
