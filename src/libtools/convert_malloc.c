extern void *internStarRec_PAL_malloc(unsigned n);
extern void internStarRec_PAL_free(void *p);

int convert_malloc(const void *in, void **out, int (*size)(const void *, int *),
                   int (*fn)(const void *, void *, int));

int convert_malloc(const void *in, void **out, int (*size)(const void *, int *), int (*fn)(const void *, void *, int))
{
    int n;
    int rc;
    void *p;

    if ((rc = size(in, &n)) != 0)
        return rc;
    if (out == 0)
        return 0x501;
    p = internStarRec_PAL_malloc(n);
    *out = p;
    if (p == 0)
        return 0x510;
    rc = fn(in, p, n);
    if (rc != 0) {
        internStarRec_PAL_free(*out);
        *out = 0;
    }
    return rc;
}
