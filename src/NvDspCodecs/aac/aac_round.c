void aac_round_samples(short *out, const int *in, int shift, int count)
{
    int i;
    int value;

    for (i = 0; i < count; i++) {
        value = _sadd(_sshvl(in[i], shift), 0x8000);
        out[i] = value >> 16;
    }
}
