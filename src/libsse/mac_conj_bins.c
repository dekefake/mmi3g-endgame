extern int cvec_madd_conj_n(void *a, void *b, char *c, int d);

int mac_conj_bins(void *a, void *b, char *c, int d, int e)
{
    return cvec_madd_conj_n(a, b, c + d * 8, e);
}
