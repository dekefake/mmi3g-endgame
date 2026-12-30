/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-strict-aliasing */
#include "gdm.h"

int GDM_IntToString(struct Gdm *g, struct GdmResValue **out, int value)
{
    int len = 0;
    int sign;
    int v, t;
    int i;
    struct GdmResValue *p;

    if (g == 0 || out == 0)
        return 7;
    sign = 1;
    if (value < 0) {
        sign = -1;
        len = 1;
    }
    v = value * sign;
    t = v;
    do {
        t /= 10;
        len++;
    } while (t != 0);
    p = GdmRes_Alloc(g->res, len);
    if (p == 0)
        return 1;
    i = len - 1;
    t = v;
    do {
        p->u.str[i] = (unsigned char)(t % 10) + '0';
        i--;
        t /= 10;
    } while (t != 0);
    if (sign == -1)
        p->u.str[0] = '-';
    *out = p;
    return 0;
}
