#include "mpeg4dec.h"

int mpeg4_skip_vol_start_code(Mpeg4Bits *bits, int *env)
{
    if ((mpeg4_show_bits(bits, 32) & ~15) == 0x120) {
        mpeg4_skip_bits(bits, 32, env);
        mpeg4_get_bits(bits, env, 9);
        return 0;
    }
    return MPEG4_NO_VOL_START_CODE;
}

int fn_80762f94(Mpeg4Bits *bits, unsigned *width, unsigned *height, int *env)
{
    return 0;
}

int mpeg4_parse_visual_object(Mpeg4Bits *bits, int *env)
{
    unsigned char type;
    int result;

    if (mpeg4_show_bits(bits, 32) == 0x1b5) {
        mpeg4_skip_bits(bits, 32, env);
        if (mpeg4_get_bit(bits, env))
            mpeg4_get_bits(bits, env, 7);
        type = mpeg4_get_bits(bits, env, 4);
        if (type == 1)
            mpeg4_parse_video_signal_type(bits, env);
        mpeg4_skip_stuffing(bits, env);
        mpeg4_show_bits(bits, 32);
        result = 0;
        if (type == 1 && (mpeg4_show_bits(bits, 32) & ~31) != 0x100)
            return MPEG4_NO_VIDEO_OBJECT;
        if (mpeg4_show_bits(bits, 24) != 1)
            mpeg4_skip_stuffing(bits, env);
    } else {
        result = MPEG4_NO_VISUAL_OBJECT;
    }
    return result;
}

int mpeg4_parse_visual_sequence(Mpeg4Bits *bits, int *env)
{
    if (mpeg4_show_bits(bits, 32) == 0x1b0) {
        mpeg4_skip_bits(bits, 32, env);
        mpeg4_get_bits(bits, env, 8);
        while (mpeg4_show_bits(bits, 32) == 0x1b2)
            mpeg4_skip_user_data(bits, env);
        return mpeg4_parse_visual_object(bits, env);
    }
    return MPEG4_NO_SEQUENCE;
}

int mpeg4_parse_size(Mpeg4Bits *bits, unsigned * restrict width, unsigned * restrict height, int *env)
{
    int result = 0;
    int size_result;
    unsigned short mb_width;
    unsigned short mb_height;

    if (mpeg4_show_bits(bits, 32) == 0x1b0) {
        result = mpeg4_parse_visual_sequence(bits, env);
        if (result)
            return result;
    }
    if ((mpeg4_show_bits(bits, 32) & ~31) == 0x100) {
        mpeg4_skip_bits(bits, 32, env);
        size_result = mpeg4_skip_vol_start_code(bits, env);
        if (size_result)
            return size_result;
    } else if (mpeg4_show_bits(bits, 22) != 32) {
        return result;
    }
    size_result = fn_80762f94(bits, width, height, env);
    mb_width = (*width + 15) >> 4;
    mb_height = (*height + 15) >> 4;
    *height = mb_height * 16;
    *width = mb_width * 16;
    return size_result;
}
