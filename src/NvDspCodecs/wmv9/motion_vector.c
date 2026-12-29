#include "wmv9_core.h"

#define CLIP_MARGIN 0xfff0fff0
#define MV_INTEGER 0x3fff3fff
#define MV_FRACTION 0x30003

extern const int vc1_chroma_mv_round_field_2[16];

int median3(int a, int b, int c)
{
    return _max2(_min2(_max2(a, b), c), _min2(b, a));
}

int clip_mv_packed(int mv, int block, int limit)
{
    int position = block << 4;

    return ((_sub2(_min2(limit, _max2(_add2(_shr2(mv, 2), position), CLIP_MARGIN)), position) & MV_INTEGER) << 2)
        + (mv & MV_FRACTION);
}

int chroma_mv_interlaced(int fast, int x, int y)
{
    int chroma_x, chroma_y;

    chroma_x = (x + ((x & 3) == 3)) >> 1;
    chroma_y = vc1_chroma_mv_round_field_2[y & 15] + ((y >> 4) << 3);
    if (fast) {
        if (chroma_x & 1) {
            if (chroma_x > 0)
                chroma_x--;
            else
                chroma_x++;
        }
        if (chroma_y & 1) {
            if (chroma_y > 0)
                chroma_y--;
            else
                chroma_y++;
        }
    }
    return _pack2(chroma_y, chroma_x);
}

void chroma_mv(Wmv9Decoder *decoder, int *restrict x, int *y)
{
    int chroma_x = *x;
    int chroma_y = *y;

    chroma_x = (chroma_x + ((chroma_x & 3) == 3)) >> 1;
    chroma_y = (chroma_y + ((chroma_y & 3) == 3)) >> 1;
    if (decoder->fast_chroma) {
        if (chroma_x & 1) {
            if (chroma_x > 0)
                chroma_x--;
            else
                chroma_x++;
        }
        if (chroma_y & 1) {
            if (chroma_y > 0)
                chroma_y--;
            else
                chroma_y++;
        }
    }
    *x = chroma_x;
    *y = chroma_y;
}
