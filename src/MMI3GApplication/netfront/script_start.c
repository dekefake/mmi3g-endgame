/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x1cc]; int node; };
struct doc { struct top *top; int f4; int f8; unsigned fc; char p10[0xb88]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct frame { char p[0x38]; int f38; int f3c; };
struct sub { char p[0x244]; int on; };
struct app { char p[0x129ec]; struct sub sub; };
struct top { struct app *app; };

extern int FUN_08a47064();
int scriptStart() __asm__("FUN_08a94aa8");
int scriptState() __asm__("FUN_08a95508");

int scriptStart(struct pool *p)
{
	struct doc *d = p->doc;
	struct sub *s = &d->top->app->sub;
	int f;
	if (!s->on || (d->fc >> 11 & 1)) return -8;
	if (!(d->fc >> 17 & 1)) return 0;
	f = p->f24;
	if (f & 4) return -8;
	if (f & 2) return 0;
	if (!(f & 1)) {
		p->f24 = f | 1;
		if (!FUN_08a47064(d->top->app, d)) { p->f24 |= 4; return -6; }
	}
	return -2;
}

int scriptState(struct pool *p)
{
	struct doc *d = p->doc;
	struct sub *s = &d->top->app->sub;
	if (s->on && !(d->fc >> 11 & 1)) {
		if (!(d->fc >> 17 & 1)) return 0;
		if (p->f24 & 4) return -8;
		if (p->f24 & 2) return 0;
	}
	return -8;
}
