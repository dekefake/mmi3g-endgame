/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x1cc]; int node; };
struct page { char p[0x17c]; int w, h, max; };
struct doc { struct top *top; int f4; int f8; unsigned fc; char p10[0xb88]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct docp { char p[0x14c0]; struct page page; };
struct frame { char p[0x38]; int f38; int f3c; };
struct sub { char p[0x244]; int on; };
struct app { char p[0x129ec]; struct sub sub; };
struct top { struct app *app; };

void pageSize() __asm__("FUN_08a8d6b0");

void pageSize(struct pool *p, int *w, int *h)
{
	struct page *g = &((struct docp *)p->doc)->page;
	*w = p->win->width;
	if (*w < 0) *w = g->w;
	else if (*w == 0) *w = -1;
	if ((p->doc->f8 & 4) && p->win->mode == 0 && (*w == -1 || *w > g->max)) *w = g->max;
	*h = p->win->height;
	if (*h < 0) *h = g->h;
	else if (*h == 0) *h = -1;
}
