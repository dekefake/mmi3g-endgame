extern int utf8_map(const char *a, char *b, int c, int mode, int d, int e);

int UTF8_Lower(const char *a, char *b, int c, int d)
{
    return utf8_map(a, b, c, 1, d, 0);
}

int UTF8_Upper(const char *a, char *b, int c, int d)
{
    return utf8_map(a, b, c, 0, d, 0);
}

int UTF8_Lower_Bytes(const char *a, char *b, int d)
{
    return utf8_map(a, b, 0, 1, -1, d);
}

int UTF8_Upper_Bytes(const char *a, char *b, int d)
{
    return utf8_map(a, b, 0, 0, -1, d);
}
