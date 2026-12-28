/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sml_buf {
    char pad00[8];
    unsigned short len;
    unsigned short pos;
    unsigned short size;
    char pad0e[2];
    unsigned char *data;
};

struct sml_b64 {
    unsigned char b[4];
    unsigned char cnt;
};

int sml_b64Encode(struct sml_buf *out, struct sml_buf *in, struct sml_b64 *sv, int last) __asm__("FUN_080d76dc");

unsigned char b64tab[68] __asm__("d_083a08ac") = {
    65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 97, 98, 99,
        100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121,
        122, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 43, 47, 61
};

int sml_b64Encode(struct sml_buf *out, struct sml_buf *in, struct sml_b64 *sv, int last)
{
    unsigned char tmp[4];
    unsigned char i;

    if (in == 0)
        goto encode;
    while (in->len > in->pos) {
        int d = in->len - in->pos;
        unsigned short n;
        if (d > (unsigned short)(3 - sv->cnt))
            d = (unsigned short)(3 - sv->cnt);
        n = (unsigned short)d;
        for (i = sv->cnt; n != 0; n--, i++) {
            sv->b[i] = in->data[in->pos++];
            sv->cnt++;
        }
    encode:
        if (out->len + 4 > out->size || (sv->cnt <= 2 && !last))
            return 0;
        tmp[0] = sv->b[0] >> 2;
        tmp[1] = (sv->b[0] & 3) << 4;
        if (sv->cnt > 1) {
            tmp[1] += sv->b[1] >> 4;
            tmp[2] = (sv->b[1] & 15) << 2;
        } else {
            tmp[2] = 64;
        }
        if (sv->cnt > 2) {
            tmp[2] += sv->b[2] >> 6;
            tmp[3] = sv->b[2] & 63;
        } else {
            tmp[3] = 64;
        }
        for (i = 0; i < 4; i++)
            out->data[out->len++] = b64tab[tmp[i]];
        sv->cnt = 0;
        if (in == 0)
            break;
    }
    return 1;
}
