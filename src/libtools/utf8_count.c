int utf8_count(const char *s, int *n);

int utf8_count(const char *s, int *n)
{
    int rc = 0;

    *n = rc;
    while (*s) {
        if (((unsigned char)*s & 0xc0) != 0x80)
            *n = *n + 1;
        s++;
    }
    return rc;
}
