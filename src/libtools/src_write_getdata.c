extern int src_pull_padded(void *h, void *a, int b, int *out);

void StarRec_SRC_Write_getData(void *h, void *a, int b, int *out)
{
    int n = 0;

    src_pull_padded(h, a, b, &n);
    *out = n;
}
