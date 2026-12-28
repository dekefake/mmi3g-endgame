/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct dproto_param {
    int type;
    int f4;
    int f8;
    const char *value;
    int len;
    struct dproto_param *next;
};

int strncmp(const char *a, const char *b, unsigned int n) __asm__("strncmp");

int dproto_GetEncoding(struct dproto_param *p) __asm__("FUN_080aef84");

int dproto_GetEncoding(struct dproto_param *p)
{
    const char *v;
    int n;

    if (p == 0)
        return 0;
    for (p = p->next; p != 0; p = p->next) {
        if (p->type == 1) {
            n = p->len;
            v = p->value;
            if (strncmp(v, "7BIT", n) == 0)
                return 1;
            if (strncmp(v, "8BIT", n) == 0)
                return 2;
            if (strncmp(v, "QUOTED-PRINTABLE", n) == 0)
                return 3;
            if (strncmp(v, "BASE64", n) == 0)
                return 4;
            return 5;
        }
    }
    return 0;
}
