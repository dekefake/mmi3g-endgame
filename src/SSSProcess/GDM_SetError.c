/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "gdm.h"

void GDM_SetError(struct Gdm *g, const char *s) __asm__("FUN_0804f5e4");

void GDM_SetError(struct Gdm *g, const char *s)
{
    if (g == 0 || dynstring_reset(g->err) != 0)
        return;
    if (s == 0)
        dynstring_append(g->err, "***");
    else
        dynstring_append(g->err, "%s", s);
}
