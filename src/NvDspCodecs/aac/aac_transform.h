#ifndef AAC_TRANSFORM_H
#define AAC_TRANSFORM_H

typedef struct {
    short long_twiddle[256][4];
    short short_twiddle[32][4];
    unsigned int long_digit_reversal[64];
    unsigned int short_digit_reversal[64];
    short fft512_twiddle_512[128][3][2];
    short fft512_twiddle_128[32][3][2];
    short fft512_twiddle_32[8][3][2];
    short fft512_twiddle_8[2][3][2];
    short fft64_twiddle_64[16][3][2];
    short fft64_twiddle_16[4][3][2];
    short sine_window_long[1024];
    short kbd_window_long[1024];
    short sine_window_short[128];
    short kbd_window_short[128];
} AacFilterbankTables;

void aac_fft(const short *twiddles, int count, int *in, int *out);
void aac_pre_twiddle(const int *in, const int *end, int *out, const short *twiddle, int count, int shift);
void aac_twiddle_input(int *out, const int *in, int count, const short *twiddle, int shift);
void aac_shift(const int *in, int shift, int count, int *out);
int aac_headroom(const int *in, int *out, int count);
void aac_post_twiddle(int *out, const int *in, const short *twiddle, int count);
void aac_transform_short(int *spectrum, int *work, short *shift, const short *twiddle, const AacFilterbankTables *tables,
                         int headroom);
void aac_transform_long(int *spectrum, int *work, short *shift, const short *twiddle, const AacFilterbankTables *tables);

#endif
