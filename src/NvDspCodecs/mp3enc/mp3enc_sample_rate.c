int mp3enc_supported_sample_rate(int rate)
{
    if (rate <= 8000)
        return 8000;
    if (rate <= 11025)
        return 11025;
    if (rate <= 12000)
        return 12000;
    if (rate <= 16000)
        return 16000;
    if (rate <= 22050)
        return 22050;
    if (rate <= 24000)
        return 24000;
    if (rate <= 32000)
        return 32000;
    if (rate <= 44100)
        return 44100;
    return 48000;
}
