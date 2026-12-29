/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int CSet_UTF8_Decode(const char **p, unsigned int *cp);

int StarRec_UTF8_strlen(const char *s)
{
    int n = 0;
    unsigned int cp;

    if (s == 0)
        return 0;
    while (*s != 0) {
        if (CSet_UTF8_Decode(&s, &cp) != 0)
            return 0;
        n++;
    }
    return n;
}
