/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[3]; short off, y; int q[9]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { struct top *top; int f4; int f8; unsigned fc; int zoom; char p10[0xb84]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct item { int a; unsigned fl; int f8; int data; int next; int f14; int f18; int f1c; int f20; int f24, f28, f2c, f30; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern int FUN_08ba0414();
void mapScale() __asm__("FUN_08a82bc8");
void mapToImage() __asm__("FUN_08a82c84");

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

void mapScale(struct pool *p, int h, int *w, int *ht, int *zw, int *zh)
{
	struct pool *t = (struct pool *)&p->doc->tree;
	struct item *i = ITEM(t, h), *j, *k, *l;
	int x;
	if (*(int *)i->a == 1 && i->fl) {
		j = ITEM(t, i->fl);
		if (*(int *)j->a == 22 && j->f1c) {
			k = ITEM(t, j->f1c);
			if (*(int *)k->a == 25) {
				x = k->f2c;
				*zw = k->f20;
				*zh = k->f24;
				if (x) {
					l = ITEM(p, x);
					if (l->f14 > 0) *w = l->f14;
					if (l->f18 > 0) *ht = l->f18;
				}
			}
		}
	}
}

void mapToImage(struct pool *p, int h, int *x, int *y)
{
	int zw, zh, w, ht, a, b, c, d;
	ht = -1; w = -1;
	mapScale(p, h, &w, &ht, &zw, &zh);
	if (w > 0) { b = zw; a = w; } else { a = 1; b = 1; }
	if (ht > 0) { d = zh; c = ht; } else { c = 1; d = 1; }
	if (b != a) *x = FUN_08ba0414(*x, a, b);
	if (d != c) *y = FUN_08ba0414(*y, c, d);
	if (p->doc->zoom != 256) {
		*x = FUN_08ba0414(*x, 256, p->doc->zoom);
		*y = FUN_08ba0414(*y, 256, p->doc->zoom);
	}
}
