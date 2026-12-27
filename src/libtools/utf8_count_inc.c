extern int utf8_count(const char *s, int *n);

int utf8_count_inc(const char *s, int *n);

int utf8_count_inc(const char *s, int *n)
{
    int rc = utf8_count(s, n);

    if (rc == 0)
        *n = *n + 1;
    return rc;
}
