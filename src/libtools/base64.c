static const signed char b64_dec[256] = {
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 62, -1, -1, -1, 63,
    52, 53, 54, 55, 56, 57, 58, 59, 60, 61, -1, -1, -1, -1, -1, -1,
    -1,  0,  1,  2,  3,  4,  5,  6,  7,  8,  9, 10, 11, 12, 13, 14,
    15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, -1, -1, -1, -1, -1,
    -1, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40,
    41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1
};
static const char b64_tab[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";

int StarRec_Base64Encode(const unsigned char *in, unsigned int n, char *out, unsigned int *outlen)
{
    int rc = 0;
    int done = 0;
    unsigned int pos = 0;
    unsigned int need;
    unsigned int i;
    unsigned char b;
    unsigned int c;

    if (in == 0 || outlen == 0 || n == 0)
        rc = 1;
    else {
        need = (n * 8 + 5) / 6 + 1;
        i = n;
        if (out == 0)
            *outlen = need;
        else if (need > *outlen)
            rc = 1;
        else {
            while (i-- != 0 && done == 0) {
                b = *in++;
                out[pos] = b64_tab[b >> 2];
                pos++;
                b = (b << 4) & 48;
                if (i-- == 0) {
                    out[pos] = b64_tab[b];
                    pos++;
                    done = 1;
                } else {
                    c = *in++;
                    out[pos] = b64_tab[b | (c >> 4)];
                    pos++;
                    b = (c & 15) << 2;
                    if (i-- == 0) {
                        out[pos] = b64_tab[b];
                        pos++;
                        done = 1;
                    } else {
                        c = *in++;
                        b |= c >> 6;
                        out[pos] = b64_tab[b];
                        pos++;
                        out[pos] = b64_tab[c & 63];
                        pos++;
                    }
                }
            }
            out[pos] = 0;
        }
    }
    return rc;
}


int StarRec_Base64Decode(const unsigned char *in, unsigned int n, unsigned char *out, unsigned int *outlen)
{
    int rc = 0;
    unsigned int cnt = 0;
    unsigned int i = 0;
    unsigned int need;
    const unsigned char *p;
    signed char a, b;

    if (in == 0 || outlen == 0 || n == 0)
        rc = 1;
    else {
        need = n * 6 / 8;
        if (out == 0)
            *outlen = need;
        else if (need > *outlen)
            rc = 1;
        else {
            p = in;
            while ((i < n) & (rc == 0)) {
                a = b64_dec[p[i]];
                i++;
                if (a < 0)
                    rc = 3;
                else if (i < n) {
                    b = b64_dec[p[i]];
                    i++;
                    if (b < 0)
                        rc = 3;
                    else {
                        *out++ = (unsigned char)a << 2 | (unsigned char)b >> 4;
                        cnt++;
                        if (i < n) {
                            a = b64_dec[p[i]];
                            i++;
                            if (a < 0)
                                rc = 3;
                            else {
                                *out++ = (unsigned char)b << 4 | (unsigned char)a >> 2;
                                cnt++;
                                if (i < n) {
                                    b = b64_dec[p[i]];
                                    i++;
                                    if (b < 0)
                                        rc = 3;
                                    else {
                                        *out++ = (unsigned char)a << 6 | b;
                                        cnt++;
                                    }
                                }
                            }
                        }
                    }
                }
                *outlen = cnt;
            }
        }
    }
    return rc;
}
