/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
typedef unsigned u32;
typedef unsigned char u8;

struct Mp4Desc {
    u32 tag;
    char p4[44];
    u32 inline_profiles;
};

struct Mp4Iods {
    char p0[80];
    u32 x80;
    struct Mp4Desc *desc;
};

struct Mp4MovieAtom {
    char p0[144];
    struct Mp4Iods *iods;
};

struct Mp4Movie {
    u32 p0[3];
    struct Mp4MovieAtom *moov;
};

int mp4_movie_get_inline(struct Mp4Movie *m, u8 *out) __asm__("FUN_0812fb00");
int mp4_movie_get_inline(struct Mp4Movie *m, u8 *out)
{
    struct Mp4Iods *iods;
    int err = 0;
    if (m == 0) {
        err = -2;
        goto bail;
    }
    iods = m->moov->iods;
    if (out == 0) {
        err = -2;
        goto bail;
    }
    if (iods->x80 && iods->desc) {
        if (iods->desc->tag == 17)
            return 2;
        *out = iods->desc->inline_profiles != 0;
    } else {
        err = -8;
    }
bail:
    return err;
}

int mp4_movie_set_inline(struct Mp4Movie *m, u8 on) __asm__("FUN_0812fb80");
int mp4_movie_set_inline(struct Mp4Movie *m, u8 on)
{
    struct Mp4Iods *iods;
    int err = 0;
    if (m == 0) {
        err = -2;
        goto bail;
    }
    iods = m->moov->iods;
    if (iods->x80 && iods->desc) {
        if (iods->desc->tag == 17 || iods->desc->tag == 1)
            return 2;
        iods->desc->inline_profiles = on != 0;
    } else {
        err = -8;
    }
bail:
    return err;
}
