enum { MEMORY_COUNT = 7 };
enum { MP3ENC_ERROR_SAMPLE_RATE = (int)0xffff8801 };

int mp3enc_check_sample_rate(int rate)
{
    if (rate == 16000 || rate == 22050 || rate == 24000 || rate == 32000 || rate == 44100 || rate == 48000)
        return 0;
    return MP3ENC_ERROR_SAMPLE_RATE;
}

int mp3enc_alg_num_alloc(void)
{
    return MEMORY_COUNT;
}

void mp3enc_alg_deactivate(void)
{
}

int mp3enc_alg_control(void)
{
    return 0;
}

void mp3enc_alg_activate(void)
{
}
