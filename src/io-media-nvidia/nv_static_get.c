/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-common */
/* asmtree-syms: atexit=0x08045b1c */
struct nv_static_obj {
    int x[1];
    char reserved[120];
};

char nv_static_guard[8];
struct nv_static_obj nv_static_obj;

int atexit(void (*fn)(void));
void nv_static_obj_ctor(struct nv_static_obj *o) __asm__("FUN_080a3680");
void nv_static_obj_tcf(void) __asm__("FUN_080a5400");

struct nv_static_obj *nv_static_get(void) __asm__("FUN_080a3400");

struct nv_static_obj *nv_static_get(void)
{
    if (__builtin_expect(nv_static_guard[0] == 0, 0)) {
        nv_static_obj_ctor(&nv_static_obj);
        nv_static_guard[0] = 1;
        atexit(nv_static_obj_tcf);
    }
    return &nv_static_obj;
}
