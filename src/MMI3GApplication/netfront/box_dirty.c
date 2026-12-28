/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct pool { char ***pages; int p1[3]; short off, y; int p14; int head; struct win *win; unsigned fl; int f24; struct doc *doc; int f2c; int f30; int f34; int root; int list; int f40; int p44[6]; int f5c; int f60; };
struct win { int mode; char p[0x5dc]; int width, height; };
struct tree { int pages; int p[13]; int root; struct view *view; };
struct view { char p[0x1cc]; int node; };
struct doc { struct top *top; int f4; int f8; unsigned fc; char p10[0xb88]; char *pages; char pb[0x92c]; struct tree tree; char p2[0x228]; struct frame *frame; };
struct frame { char p[0x38]; int f38; int f3c; };
struct item { int a; unsigned fl; int f8; int data; int next; int f14; int f18; int f1c; int f20; int f24, f28, f2c, f30; int f34, id, f3c, f40, f44, f48, f4c, f50; int p54[4]; int f64; };
struct sub { char p[0x244]; int on; };
struct app { char p[0x129ec]; struct sub sub; };
struct top { struct app *app; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern int FUN_08f8dd54();
void boxClearDirty() __asm__("FUN_08a926a0");
void boxTouch() __asm__("FUN_08a92b64");

static __inline__ void *poolAt(struct pool *p, int h)
{
	return (char *)*p->pages[h >> 12 & 0xfffff] + (h & 0xfff);
}

#define PARENT(p, h) (*(int *)poolAt(p, (h) + 8))

#define ITEM(p, h) ((struct item *)(poolLock(p, h) + (p)->off))

void boxClearDirty(struct pool *p, int h)
{
	struct item *i;
	if (h && p->doc->frame->f3c != 0x80000000) {
		i = ITEM(p, PARENT(p, h));
		if (i->f18 & 0x20) i->f18 &= ~0x20;
	}
}

void boxTouch(struct pool *p, int h)
{
	struct item *i;
	if (h) {
		i = ITEM(p, PARENT(p, h));
		if (!(i->f18 & 16)) { i->f18 |= 16; i->f3c = FUN_08f8dd54(); }
	}
}
