int utf8_put(unsigned int c, char **p, int *avail);

int utf8_put(unsigned int c, char **p, int *avail)
{
    int shift = 0;
    unsigned int lead = 0;
    int rc = 0;
    unsigned int mask = 0xff;
    int start;

    if (c <= 0x7f) {
        lead = 0;
        shift = 0;
    } else if (c <= 0x7ff) {
        lead = 0xc0;
        shift = 6;
    } else if (c <= 0xffff) {
        lead = 0xe0;
        shift = 12;
    } else if (c <= 0x1fffff) {
        lead = 0xf0;
        shift = 18;
    } else
        rc = 0x594;

    start = *avail;
    if (rc == 0) {
        for (; shift >= 0; shift -= 6) {
            int n = *avail - 1;

            *avail = n;
            if (n == -1) {
                rc = 0x581;
                *p = *p - start;
                break;
            }
            if (p != 0) {
                *(*p)++ = lead | (mask & (c >> shift));
            }
            lead = 0x80;
            mask = 0x3f;
        }
    }
    return rc;
}
