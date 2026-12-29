#include "ac3_bitstream.h"

Ac3Message ac3_parse_header(Ac3Message message, Ac3State *state)
{
    const Ac3Tables *tables = state->tables;
    Ac3Frame *frame = message.data;
    Ac3BlockState *block = &state->block;
    Ac3Message result;
    Ac3ExtendedBsi *xbsi = &state->xbsi;
    const short *frame_sizes = tables->table.frame_size;
    Ac3SyncInfo *sync = &state->sync;
    const short *table_82 = tables->table.unknown_82;
    short i, frame_size, fscod, frmsizecod, bsid, status;
    short *data;
    Ac3Header *header = &state->header;
    Ac3Bitstream *stream = &state->bitstream;
    Ac3Bsi *bsi = &state->bsi;

    stream->next = (const short *)frame->data;
    stream->bit = frame->unknown_8;
    stream->unknown_c = frame->unknown_a;
    stream->unknown_e = table_82[frame->unknown_c >> 14 & 3];
    xbsi->ltrtcmixlev = 4;
    xbsi->ltrtsurmixlev = 4;
    xbsi->lorocmixlev = 4;
    xbsi->lorosurmixlev = 4;
    bsi->cmixlev = 0;
    bsi->surmixlev = 0;
    bsi->dsurmod = 0;
    bsi->langcod = 0;
    bsi->mixlevel = 0;
    bsi->roomtyp = 0;
    bsi->dialnorm2 = 0;
    bsi->langcod2 = 0;
    bsi->audprodi2e = 0;
    bsi->mixlevel2 = 0;
    bsi->roomtyp2 = 0;
    state->xbsi.xbsi1e = 0;
    bsi->timecod1 = 0;
    bsi->timecod2 = 0;
    xbsi->dmixmod = 0;
    xbsi->xbsi2e = 0;
    xbsi->dsurexmod = 0;
    xbsi->dheadphonmod = 0;
    xbsi->adconvtyp = 0;
    xbsi->xbsi2 = 0;
    xbsi->encinfo = 0;
    xbsi->xbsi1_valid = 0;
    xbsi->dsurexmod_valid = 0;
    xbsi->dheadphonmod_valid = 0;
    data = (short *)frame->data;
    if (*data == 0x770b) {
        state->byte_swapped = 1;
        for (i = 0; i < 10; i++) {
            *data = _extu(*data, 24, 16) | _extu(*data, 16, 24);
            data++;
        }
    }
    stream->word = *stream->next;
    ac3_parse_bsi(stream, bsi, sync, xbsi, block, state->tables);

    fscod = sync->fscod;
    frame_size = frame_sizes[fscod * 38 + state->sync.frmsizecod];
    header->size = 10;
    frmsizecod = state->sync.frmsizecod;
    header->format = (((fscod * 64 + frmsizecod) * 16 + block->unknown_24) * 2 + bsi->lfeon) * 8 + bsi->acmod;
    header->frame_size = frame_size;
    header->five_eighths_frame_size = (frame_size >> 1) + (frame_size >> 3) - 1;
    header->mode =
        (((((bsi->bsid * 8 + bsi->bsmod) * 4 + bsi->cmixlev) * 4 + bsi->surmixlev) * 4 + bsi->dsurmod) * 2 + bsi->copyrightb) * 2 + bsi->origbs;
    header->dialnorm = (bsi->dialnorm2 << 8) + bsi->dialnorm;
    header->langcod = (bsi->langcod2 << 8) + bsi->langcod;
    header->production =
        ((((bsi->audprodi2e * 4 + bsi->roomtyp2) * 32 + bsi->mixlevel2) * 2 + bsi->audprodie) * 4 + bsi->roomtyp) * 32 + bsi->mixlevel;
    bsid = bsi->bsid;
    if (bsid == 6) {
        header->extension1 =
            ((((xbsi->xbsi1e * 4 + xbsi->dmixmod) * 8 + xbsi->ltrtcmixlev) * 8 + xbsi->ltrtsurmixlev) * 8 + xbsi->lorocmixlev) * 8 + xbsi->lorosurmixlev;
        header->extension2 =
            ((((xbsi->xbsi2e * 4 + xbsi->dsurexmod) * 4 + xbsi->dheadphonmod) * 2 + xbsi->adconvtyp) * 256 + xbsi->xbsi2) * 2 + xbsi->encinfo;
    } else {
        header->extension1 = (bsi->timecod1e << 14) + bsi->timecod1;
        header->extension2 = (bsi->timecod2e << 14) + bsi->timecod2;
    }
    if (sync->syncword != 0x0b77)
        status = -1;
    else if (bsid > 8)
        status = -4;
    else if (fscod == 3)
        status = -2;
    else if (frmsizecod >= 38)
        status = -3;
    else
        status = 0;
    result.status = status;
    result.type = 1793;
    result.data = header;
    return result;
}
