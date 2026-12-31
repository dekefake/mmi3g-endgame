void mp3dec_put_sample24(unsigned char *out, int sample)
{
    out[0] = sample;
    out[1] = sample >> 8;
    out[2] = sample >> 16;
}
