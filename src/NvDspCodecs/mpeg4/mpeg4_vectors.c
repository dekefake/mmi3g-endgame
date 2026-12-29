#include "mpeg4dec.h"

void *memset(void *destination, int value, unsigned size);
void mpeg4_copy_rows(char *source, int source_gap, char *destination, int destination_gap, int count, int rows);

void mpeg4_reset_vector_row(Mpeg4Vector *vector, Mpeg4Decoder *decoder)
{
    int width = decoder->mb_width;

    vector->x = 0;
    vector->y = 0;
    vector++;
    vector->x = 0;
    vector->y = 0;
    vector += width * 2;
    vector->x = 0;
    vector->y = 0;
    vector--;
    vector->x = 0;
    vector->y = 0;
}

void mpeg4_clear_frame_info(Mpeg4Decoder *decoder)
{
    memset(decoder->mv_table, 0, decoder->mb_height * decoder->mb_width * 16);
    memset(decoder->mb_flags, 1, decoder->mb_height * decoder->mb_width);
}

void mpeg4_reset_vectors(Mpeg4Decoder *decoder)
{
    int i;

    for (i = 0; i < 8; i++)
        decoder->vectors[i].x = decoder->vectors[i].y = 0;
    for (i = 0; i < 2; i++) {
        decoder->vector_7c[i].x = decoder->vector_7c[i].y = 0;
        decoder->vector_b2c[i].x = decoder->vector_b2c[i].y = 0;
    }
}

void mpeg4_restore_vector_row(Mpeg4Decoder *decoder)
{
    mpeg4_copy_rows((char *)decoder->store_92, 0, (char *)decoder->mv_table + decoder->mb_width * decoder->mb_y * 16, 0,
                    decoder->mb_width * 2, 1);
}

void mpeg4_copy_rows(char *source, int source_gap, char *destination, int destination_gap, int count, int rows)
{
    int size = count * 8;
    int left;

    while (rows != 0) {
        if (size) {
            left = size >> 3;
            do {
                _memd8(destination) = _memd8(source);
                source += 8;
                destination += 8;
            } while (--left);
        }
        source += source_gap;
        destination += destination_gap;
        rows--;
    }
}
