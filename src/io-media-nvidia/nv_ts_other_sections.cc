/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct TsParser;
struct TsSection;

int nv_ts_nit_other(TsParser *p, TsSection *s) __asm__("FUN_081af000");
int nv_ts_nit_other(TsParser *p, TsSection *s)
{
    return 0;
}

int nv_ts_sdt_other(TsParser *p, TsSection *s) __asm__("FUN_081af020");
int nv_ts_sdt_other(TsParser *p, TsSection *s)
{
    return 0;
}

int nv_ts_bat(TsParser *p, TsSection *s) __asm__("FUN_081af040");
int nv_ts_bat(TsParser *p, TsSection *s)
{
    return 0;
}
