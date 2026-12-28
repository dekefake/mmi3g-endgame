/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct nv_err_name {
    const char *id;
    const char *text;
};

extern const nv_err_name nv_err_names[82] __asm__("nv_err_names");

const char *nv_err_id(unsigned err) __asm__("FUN_080bbb80");
const char *nv_err_id(unsigned err)
{
    unsigned e = err & 0x7fffffff;
    if (e > 81)
        e = 81;
    return nv_err_names[e].id;
}

const char *nv_err_text(unsigned err) __asm__("FUN_080bbbc0");
const char *nv_err_text(unsigned err)
{
    unsigned e = err & 0x7fffffff;
    if (e > 81)
        e = 81;
    return nv_err_names[e].text;
}
