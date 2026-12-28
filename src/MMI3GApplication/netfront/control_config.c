/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x1cc]; int node; };
struct doc { struct top *top; int f4; int f8; unsigned fc; char p10[0xb88]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct frame { char p[0x38]; int f38; int f3c; };
struct item { int a; unsigned fl; int f8; int data; int next; int f14; int f18; int f1c; int f20; int f24, f28, f2c, f30; int f34, id, f3c, f40, f44, f48, f4c, f50; int p54[4]; int f64; };
struct conf { int a; int f4, f8, fc; char p[0x88]; int f98, f9c; };
struct sub { char p[0x244]; int on; };
struct app { char p[0x129ec]; struct sub sub; };
struct top { struct app *app; };

extern char *poolLock() __asm__("FUN_08b04d18");
void controlSetConfig() __asm__("FUN_08a8955c");

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

void controlSetConfig(struct pool *p, int h, struct conf *c)
{
	struct item *i = ITEM(p, h);
	i->data = c->f4;
	i->f24 = c->f98;
	i->f28 = c->f9c;
	if ((unsigned)(i->a - 12) <= 1) {
		i->f2c = c->f8;
		i->f30 = c->fc;
		if (c->f8) i->next = ITEM(p, c->f8)->next;
	}
}
