extern int ans_put_bits(void *h, void *b, int *c, int n, int k);

int StarRec_ANS_Encoder_EndEncode(void *h, void *b, int *c)
{
    int rc = 0;

    if (h == 0)
        rc = 1;
    else if (b == 0)
        rc = 1;
    else if (c == 0)
        rc = 1;
    else if (*c != 0)
        rc = 1;
    else if (ans_put_bits(h, b, c, 4, 2) != 0)
        rc = 3;
    return rc;
}
