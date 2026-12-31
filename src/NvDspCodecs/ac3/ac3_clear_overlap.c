void ac3_clear_overlap(int overlap[6][128])
{
    int channel, i;

    for (channel = 0; channel < 6; channel++)
        for (i = 0; i < 128; i++)
            overlap[channel][i] = 0;
}
