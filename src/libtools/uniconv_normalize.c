typedef struct NormBuf {
    int size;
    int *codes;
    int cap;
    char *text;
} NormBuf;

extern int uc_grow(NormBuf *b);
extern int UniConv_Normalization_First(const char *s, int *codes, int cap, int *n, int flags);
extern int UniConv_PseudoToUTF8(int *codes, int n, char *text, int size);

int UniConv_Normalization(NormBuf *b, const char *s, char **out, int flags)
{
    int n = 77;
    int rc = 0;

    if (b == 0 || s == 0 || out == 0)
        return 0x501;
    if (b->codes == 0)
        rc = uc_grow(b);
    while (rc == 0) {
        n = b->size;
        rc = UniConv_Normalization_First(s, b->codes, b->cap, &n, flags);
        if (rc != 0x581)
            break;
        rc = uc_grow(b);
    }
    while (rc == 0) {
        rc = UniConv_PseudoToUTF8(b->codes, n, b->text, b->size);
        if (rc != 0x581)
            break;
        rc = uc_grow(b);
    }
    if (rc == 0)
        *out = b->text;
    return rc;
}
