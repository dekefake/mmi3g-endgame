/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[3]; short off, y; int q[9]; int root; struct view *view; };
struct view { char p[0x24c]; int x, y; };
struct doc { struct top *top; int f4; int f8; unsigned fc; int zoom; char p10[0xb84]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct item { int a; unsigned fl; int f8; int data; int next; int f14; int f18; int f1c; int f20; int f24, f28, f2c, f30; };
struct action { short type, flags; int id; int f8; int fc; int f10; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern char *FUN_08b04cc8();
extern int FUN_08aee820();
extern void handleUnlock() __asm__("FUN_08b03ea8");
extern void actionDropArea() __asm__("FUN_08a83710");
extern void FUN_08a6c5a8();
void actionFree() __asm__("FUN_08a8373c");
void actionsFree() __asm__("FUN_08a837e8");
void itemAppend() __asm__("FUN_08a83be4");

static __inline__ void *poolAt(struct pool *p, int h)
{
	return (char *)*p->pages[h >> 12 & 0xfffff] + (h & 0xfff);
}

#define FIRST(p, h) (*(int *)poolAt(p, (h) + 12))

#define NEXT(p, h) (*(int *)poolAt(p, (h) + 4))

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

#define LOCK(p, h) ((struct item *)(FUN_08b04cc8(p, h, 0) + (p)->off))

#define UNLOCK(p, h) handleUnlock((p)->pages[(h) >> 12 & 0xfffff])

void actionFree(struct pool *p, int h, struct action *a)
{
	if (a->f8) { FUN_08aee820(a->f8, -1); a->f8 = 0; }
	switch (a->type) {
	case 0:
		if (a->fc) FUN_08aee820(a->fc, -1);
		if (a->f10) FUN_08aee820(a->f10, -1);
		break;
	case 2: case 5:
		if (a->fc) FUN_08aee820(a->fc, -1);
		break;
	case 7: case 8:
		actionDropArea(p, h, a);
		break;
	case 9:
		if (a->f10) (*(void (*)())a->f10)(a);
		break;
	}
}

void actionsFree(struct pool *p)
{
	int n, m;
	for (n = FIRST(p, p->root); n; n = NEXT(p, n))
		for (m = FIRST(p, n); m; m = NEXT(p, m)) {
			actionFree(p, m, LOCK(p, m));
			UNLOCK(p, m);
		}
}

void itemAppend(struct pool *p, int h, int n)
{
	struct item *i;
	struct action *a;
	FUN_08a6c5a8(p, h, 0, n);
	i = ITEM(p, h);
	a = (struct action *)ITEM(p, n);
	if (p->fl >> 13 & 1) i->f8 |= 0x20000;
	if (!(i->f8 & 1) && (a->flags & 1)) i->f8 |= 1;
	if (a->flags & 8) p->fl |= 0x8000;
}
