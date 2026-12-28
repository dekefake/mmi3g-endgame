/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
int Lsp_Evaluate(int x, const int *poly) __asm__("FUN_08114d70");

int Lsp_Evaluate(int x, const int *poly)
{
    int i, next, cur, prev;
    long long scaled;

    prev = 4097;
    cur = 2 * x + poly[1];
    for (i = 2; i < 7; i++) {
        scaled = ((long long)x * cur + 1024) >> 11;
        next = scaled - prev + poly[i];
        prev = cur;
        cur = next;
    }
    scaled = ((long long)x * next + 2048) >> 12;
    next = scaled - prev + ((poly[7] + 1) >> 1);
    return next;
}

int Lpc_ToLsp(const int *lpc, int *lsp) __asm__("FUN_08114e14");

int Lpc_ToLsp(const int *lpc, int *lsp)
{
    int sum[8];
    int diff[8];
    const int *back;
    int i;
    int low, high, ylow, yhigh, ymid, d;
    int *poly;
    int mid, count;
    int *out;
    int step;

    sum[0] = 4097;
    diff[0] = 4097;
    back = lpc + 14;
    for (i = 1; i <= 7; i++) {
        sum[i] = lpc[i] + *back - sum[i - 1];
        diff[i] = lpc[i] - *back-- + diff[i - 1];
    }
    count = 0;
    poly = sum;
    low = 4097;
    ylow = Lsp_Evaluate(low, poly);
    step = 40;
    out = lsp;
    while (low > -4097 && count <= 13) {
        high = low;
        yhigh = ylow;
        low = high - step;
        ylow = Lsp_Evaluate(low, poly);
        if (ylow == 0 || yhigh == 0 || (ylow < 0 && yhigh > 0) || (ylow > 0 && yhigh < 0)) {
            for (i = 0; i < 4; i++) {
                mid = (low + high + 1) >> 1;
                ymid = Lsp_Evaluate(mid, poly);
                if (ylow == 0 || ymid == 0 || (ylow < 0 && ymid > 0) || (ylow > 0 && ymid < 0)) {
                    yhigh = ymid;
                    high = mid;
                } else {
                    ylow = ymid;
                    low = mid;
                }
            }
            d = yhigh - ylow;
            if (d == 0)
                d = 1;
            low -= ylow * (high - low) / d;
            *out++ = low;
            count++;
            if (poly == sum)
                poly = diff;
            else
                poly = sum;
            ylow = Lsp_Evaluate(low, poly);
        }
    }
    return count;
}
