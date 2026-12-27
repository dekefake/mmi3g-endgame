int io_stub1(void *h);
int io_stub2(void *h);
int io_stub3(void *h, void *p);

int io_stub1(void *h)
{
    int rc = 1;
    if (h != 0)
        rc = 7;
    return rc;
}

int io_stub2(void *h)
{
    int rc = 1;
    if (h != 0)
        rc = 7;
    return rc;
}

int io_stub3(void *h, void *p)
{
    int rc = 1;
    if (h != 0) {
        if (p == 0)
            rc = 2;
        else
            rc = 7;
    }
    return rc;
}
