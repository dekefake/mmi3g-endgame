/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct TsParser {
    char pad0[44];
    int started;
};

int nv_ts_parser_flush(TsParser *p) __asm__("FUN_081abf60");
int nv_ts_parser_flush(TsParser *p)
{
    p->started = 0;
    return 0;
}
