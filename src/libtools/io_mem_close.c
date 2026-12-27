extern int io_buf_free(void *h);
extern void internStarRec_PAL_free(void *p);

int StarRec_IoMemClose(void **h)
{
    int rc = 1;

    if (h != 0) {
        if (*h != 0) {
            rc = io_buf_free(*h);
            internStarRec_PAL_free(*h);
            *h = 0;
        }
    }
    return rc;
}
