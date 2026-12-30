#define F(p, o) (*(int *)((char *)(p) + (o)))

static __inline__ int vgiInRange(int v, int lo, int hi)
{
    return (unsigned)(v - lo) <= (unsigned)(hi - lo);
}

int vgiMapPoint(char *c, int x, int y)
{
    int sh = F(c, 92) - F(c, 0x180);
    int ok;
    int k;
    int py = y;

    ok = 0;
    if (vgiInRange(x, F(c + 0x17c, 8), F(c + 0x17c, 16)) && vgiInRange(py, F(c + 0x17c, 12), F(c + 0x17c, 20)))
        ok = 1;
    if (!ok)
        return 0;
    F(c + 0x1fc, 12) = (x << sh) >> (k = F(c + 64, 52));
    F(c + 0x1fc, 16) = (py << sh) >> k;
    return 1;
}
