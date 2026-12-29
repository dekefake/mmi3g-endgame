#include "wmapro_decoder.h"

#define ALIGN_HEAP(decoder) ((decoder)->heap = (char *)((u32)((decoder)->heap + 4) & ~3))

extern void *fn_809e5020(void *destination, int value, u32 size);

void fn_8001a000(void)
{
}

void fn_8001a1e0(void)
{
}

void fn_8001a768(void)
{
}

int wmapro_alloc_rotations(WmaProDecoder *decoder)
{
    int result = 0;
    int i, j;
    int count = decoder->channel_count;
    int size = (count + 1) * sizeof(int **);

    decoder->unknown_724 = (int ***)decoder->heap;
    decoder->heap += size;
    if (decoder->unknown_724 == 0) {
        result = WMAPRO_OUT_OF_MEMORY;
    } else {
        fn_809e5020(decoder->unknown_724, 0, size);
        decoder->unknown_724[0] = 0;

        for (i = 1; i <= count; i++) {
            decoder->unknown_724[i] = (int **)decoder->heap;
            decoder->heap += i * sizeof(int *);
            if (decoder->unknown_724[i] == 0)
                return WMAPRO_OUT_OF_MEMORY;
            fn_809e5020(decoder->unknown_724[i], 0, i * sizeof(int *));

            if (i > 6) {
                for (j = 0; j < i; j++) {
                    decoder->unknown_724[i][j] = (int *)decoder->heap;
                    decoder->heap += i * sizeof(int);
                    ALIGN_HEAP(decoder);
                    if (decoder->unknown_724[i][j] == 0)
                        return WMAPRO_OUT_OF_MEMORY;
                    fn_809e5020(decoder->unknown_724[i][j], 0, i * sizeof(int));
                }
            }
        }
    }

    return result;
}

int fn_8001a9c0(WmaProDecoder *decoder, WmaProChannel *channels)
{
    s16 i;

    decoder->unknown_600 = 1;
    decoder->unknown_668 = 0;

    for (i = 0; i < decoder->active_count; i++) {
        WmaProChannel *channel = &channels[decoder->active_channels[i]];

        fn_809e5020(channel->unknown_576, 0, sizeof channel->unknown_576);
        fn_809e5020(channel->unknown_388, 0, sizeof channel->unknown_388);
        channel->unknown_356 = 0;
    }

    return 0;
}

void wmapro_channel_position(u32 mask, u32 channel, s16 *position)
{
    s16 found = -1;
    int bits = 32;
    u32 bit = 1;

    *position = found;
    if ((mask & channel) == 0)
        return;

    do {
        if (mask & bit)
            found++;
        if (channel & bit)
            break;
        bit <<= 1;
        bits--;
    } while (bits);

    *position = found;
}

void fn_8001abc4(void)
{
}

void fn_8001abc8(void)
{
}

int wmapro_alloc_band_maps(WmaProDecoder *decoder)
{
    int result = 0;
    int i, j;

    if (decoder->version > 2) {
        decoder->unknown_332 = (int ***)decoder->heap;
        decoder->heap += decoder->unknown_232 * sizeof(int **);
        if (decoder->unknown_332 == 0) {
            result = WMAPRO_OUT_OF_MEMORY;
        } else {
            fn_809e5020(decoder->unknown_332, 0, decoder->unknown_232 * sizeof(int **));

            for (i = 0; i < decoder->unknown_232; i++) {
                decoder->unknown_332[i] = (int **)decoder->heap;
                decoder->heap += decoder->unknown_232 * sizeof(int *);
                if (decoder->unknown_332[i] == 0)
                    return WMAPRO_OUT_OF_MEMORY;
                fn_809e5020(decoder->unknown_332[i], 0, decoder->unknown_232 * sizeof(int *));

                for (j = 0; j < decoder->unknown_232; j++) {
                    decoder->unknown_332[i][j] = (int *)decoder->heap;
                    decoder->heap += 28;
                    ALIGN_HEAP(decoder);
                    if (decoder->unknown_332[i][j] == 0)
                        return WMAPRO_OUT_OF_MEMORY;
                    fn_809e5020(decoder->unknown_332[i][j], 0, 28);
                }
            }
        }
    }

    return result;
}

int wmapro_alloc_channel_layouts(WmaProDecoder *decoder, WmaProChannelLayout **layouts, int count)
{
    int result = 0;
    int i;

    ALIGN_HEAP(decoder);
    *layouts = (WmaProChannelLayout *)decoder->heap;
    decoder->heap += count * sizeof(WmaProChannelLayout);
    if (*layouts == 0) {
        result = WMAPRO_OUT_OF_MEMORY;
    } else {
        fn_809e5020(*layouts, 0, count * sizeof(WmaProChannelLayout));

        for (i = 0; i < count; i++) {
            WmaProChannelLayout *layout = &(*layouts)[i];

            ALIGN_HEAP(decoder);
            layout->unknown_4 = (int *)decoder->heap;
            decoder->heap += count * sizeof(int);
            if (layout->unknown_4 == 0)
                return WMAPRO_OUT_OF_MEMORY;

            if (count > 1) {
                ALIGN_HEAP(decoder);
                layout->unknown_136 = decoder->heap;
                decoder->heap += count * (count - 1) / 2;
                if (layout->unknown_136 == 0)
                    return WMAPRO_OUT_OF_MEMORY;
            }

            ALIGN_HEAP(decoder);
            layout->unknown_140 = decoder->heap;
            decoder->heap += count;
            if (layout->unknown_140 == 0)
                return WMAPRO_OUT_OF_MEMORY;
        }
    }

    return result;
}
