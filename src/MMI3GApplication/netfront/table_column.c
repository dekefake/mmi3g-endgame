/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct ee { int z; int e[4]; };
struct wv { char p[64]; struct ee s; };
struct vv { char p[0xb98]; struct wv *w; };
struct x40 { int pad[10]; struct vv *tab; };

int tableColumnWidth() __asm__("FUN_08a8a89c");

int tableColumnWidth(struct x40 *p, int i)
{
	struct ee *s = &p->tab->w->s;
	return s->e[i];
}
